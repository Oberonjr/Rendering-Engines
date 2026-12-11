#version 400
layout (location = 0) in vec3 aPos;
layout (location = 1) in vec3 aNor;
layout (location = 2) in vec2 aUv;

//uniform mat4 mvpMatrix;
out vec3 fPos;
out vec3 fNor;
out vec2 uv;
out vec3 viewDir;

struct mvpType
{
    mat4 modelMatrix;
    mat4 viewMatrix;
    mat4 projectionMatrix;
};

uniform mvpType MVP;
uniform vec3 cameraPos;


void main() {
  fPos = (MVP.modelMatrix * vec4(aPos, 1.0)).xyz;
  fNor = normalize((MVP.modelMatrix * vec4(aNor, 0.0)).xyz);
  uv = aUv;
  viewDir = normalize(cameraPos - fPos);
  gl_Position = MVP.projectionMatrix * MVP.viewMatrix * MVP.modelMatrix * vec4(aPos, 1.0);
}