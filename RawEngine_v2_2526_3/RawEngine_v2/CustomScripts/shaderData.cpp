//
// Created by matei on 08/12/2026.
//

#include "shaderData.h"
#include <string>
#include <glm/gtc/type_ptr.hpp>

core::shaderData::shaderData(GLuint shaderProgram)
{
    this->shaderProgram = shaderProgram;
}

core::shaderData::~shaderData() = default;

void core::shaderData::GetUniforms()
{
    modelMatrixUniform = glGetUniformLocation(shaderProgram, "MVP.modelMatrix");
    viewMatrixUniform = glGetUniformLocation(shaderProgram, "MVP.viewMatrix");
    projectionMatrixUniform = glGetUniformLocation(shaderProgram, "MVP.projectionMatrix");
    cameraPosition = glGetUniformLocation(shaderProgram, "cameraPos");
}

void core::shaderData::ApplyMatrixUniforms(glm::mat4 modelMatrix, glm::mat4 viewMatrix, glm::mat4 projectionMatrix) const
{
    glUseProgram(shaderProgram);
    glUniformMatrix4fv(modelMatrixUniform, 1, GL_FALSE, glm::value_ptr(modelMatrix));
    glUniformMatrix4fv(viewMatrixUniform, 1, GL_FALSE, glm::value_ptr(viewMatrix));
    glUniformMatrix4fv(projectionMatrixUniform, 1, GL_FALSE, glm::value_ptr(projectionMatrix));
}

void core::shaderData::UpdateCameraPosition(camera cam)
{
    glUniform3f(cameraPosition, cam.GetCameraPosition().x,cam.GetCameraPosition().y,cam.GetCameraPosition().z);
}
