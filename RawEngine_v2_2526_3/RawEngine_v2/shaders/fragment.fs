#version 400 core
out vec4 FragColor;

struct pointLight {
    vec3 position;
    vec4 lightColor;
};

struct mvpType
{
    mat4 modelMatrix;
    mat4 viewMatrix;
    mat4 projectionMatrix;
};

uniform vec4 ambientLight;
uniform vec3 pointLightPosition;
uniform vec4 pointLightColor;
float specularStrength = 0.75;

//Attenuation Formulae
float constantAttenuation = 1.0;
float linearAttenuation = 0.09;
float quadraticAttenuation = 0.032;

uniform mvpType MVP;

in vec3 fPos;
in vec3 fNor;
in vec2 uv;
in vec3 viewDir;

void main()
{
    vec3 objectColor = vec3(1.0,0.2,0.2);
    vec3 ambientColor = ambientLight.xyz;
    vec3 lightDirection = normalize(pointLightPosition - fPos);
    float diffuse = max(dot(lightDirection, normalize(fNor)),0);
    vec3 ambientTerm = ambientColor * objectColor;
    vec3 diffuseTerm = diffuse * pointLightColor.xyz * objectColor;
    vec3 reflectDir = reflect(-lightDirection, fNor);
    float spec = pow(max(dot(normalize(viewDir), reflectDir), 0.0), 32);
    vec3 specularTerm = specularStrength * spec * pointLightColor.xyz;
    float lightDistance = length(pointLightPosition - fPos);
    float attenuation = 1.0 / (constantAttenuation + linearAttenuation * lightDistance + quadraticAttenuation * pow(lightDistance, 2.0));
    vec3 result = (diffuseTerm + ambientTerm + specularTerm) * attenuation;
   FragColor = vec4(result, 1);
}