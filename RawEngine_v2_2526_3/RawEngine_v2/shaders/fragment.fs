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

uniform mvpType MVP;

in vec3 fPos;
in vec3 fNor;
in vec2 uv;

void main()
{
    vec3 objectColor = vec3(1.0,0.2,0.2);
    vec3 ambientColor = ambientLight.xyz;
    vec3 lightDirection = normalize(pointLightPosition - fPos);
    float diffuse = max(dot(lightDirection, normalize(fNor)),0);
    vec3 ambientTerm = ambientColor * objectColor;
    vec3 diffuseTerm = diffuse * pointLightColor.xyz * objectColor;
    vec3 result = diffuseTerm + ambientTerm;
   FragColor = vec4(result, 1);
}