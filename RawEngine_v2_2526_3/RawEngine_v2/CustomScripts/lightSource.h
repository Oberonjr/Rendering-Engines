//
// Created by matei on 13/11/2026.
//
#pragma once
#ifndef RAWENGINE_LIGHTSOURCE_H
#define RAWENGINE_LIGHTSOURCE_H
#include "object.h"


class lightSource : public object
{
    public:
    glm::vec4 LightColor = glm::vec4(1.0f, 1.0f, 1.0f, 1.0f);
};


#endif //RAWENGINE_LIGHTSOURCE_H
