//
// Created by matei on 08/12/2026.
//
#pragma once

#ifndef RAWENGINE_SHADERDATA_H
#define RAWENGINE_SHADERDATA_H
#include <glm/fwd.hpp>
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <glm/glm.hpp>

#include "camera.h"
#include "imgui_impl_opengl3_loader.h"

namespace core
{
    class shaderData
    {
    public:
        shaderData(GLuint shaderProgram);
        ~shaderData();
        GLuint shaderProgram;
        GLint cameraPosition;
        GLint modelMatrixUniform;
        GLint viewMatrixUniform;
        GLint projectionMatrixUniform;
        void GetUniforms();
        void ApplyMatrixUniforms(glm::mat4 modelMatrix, glm::mat4 viewMatrix, glm::mat4 projectionMatrix) const;
        void UpdateCameraPosition(camera cam);
    };
}



#endif //RAWENGINE_SHADERDATA_H
