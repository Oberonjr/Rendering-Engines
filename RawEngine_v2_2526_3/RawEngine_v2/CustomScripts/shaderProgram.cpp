//
// Created by matei on 08/12/2026.
//

#include "shaderProgram.h"
#include <cstdio>

namespace core
{
    shaderProgram::shaderProgram(GLuint vertexShader, GLuint fragmentShader)
    {
        int success;
        char infoLog[512];
        const unsigned int shaderProgramType = glCreateProgram();
        glAttachShader(shaderProgramType, vertexShader);
        glAttachShader(shaderProgramType, fragmentShader);
        glLinkProgram(shaderProgramType);
        glGetProgramiv(shaderProgramType, GL_LINK_STATUS, &success);
        if (!success) {
            glGetProgramInfoLog(shaderProgramType, 512, NULL, infoLog);
            printf("Error! Making Shader Program: %s\n", infoLog);
        }
        this->shaderProgramType = shaderProgramType;
    };
}

