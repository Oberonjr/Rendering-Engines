#version 400 core
out vec4 FragColor;
in vec3 fNor;
in vec2 uv;
uniform sampler2D text;
uniform vec4 ambientLight;
uniform vec3 cameraPos;
void main()
{
    vec4 diffuse = texture(text, uv);
    vec3 color = vec3(diffuse.r, diffuse.g, diffuse.b) * ambientLight.xyz * ambientLight.w;
    FragColor = vec4(color, 1);
}