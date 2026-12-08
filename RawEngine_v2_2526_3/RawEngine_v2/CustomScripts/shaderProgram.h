//
// Created by matei on 08/12/2026.
//
#pragma once

#ifndef RAWENGINE_SHADERPROGRAM_H
#define RAWENGINE_SHADERPROGRAM_H
#include "imgui_impl_opengl3_loader.h"

namespace core
{
    class shaderProgram
    {
    public:
        unsigned int shaderProgramType{};
        shaderProgram(GLuint vertexShader, GLuint fragmentShader);
    };
}

#endif //RAWENGINE_SHADERPROGRAM_H
