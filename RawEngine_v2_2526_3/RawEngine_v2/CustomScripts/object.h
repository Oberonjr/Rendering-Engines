//
// Created by matei on 13/11/2026.
//
#pragma once
#ifndef RAWENGINE_OBJECT_H
#define RAWENGINE_OBJECT_H
#include <glm/fwd.hpp>
#include <glm/vec3.hpp>
#include <glm/ext/matrix_transform.hpp>

class object
{
    public:
    glm::mat4 transform = glm::mat4(1.0f);
    glm::vec3 position() const;
    glm::vec3 rotation() const;
    glm::vec3 scale() const;
    void translate(glm::vec3 translation);
    void rotate(glm::vec3 axis, float radians);
    void scale(glm::vec3 scale);
    glm::mat4 getTransform() const;
};


#endif //RAWENGINE_OBJECT_H
