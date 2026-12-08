//
// Created by matei on 13/11/2026.
//
#define GLM_ENABLE_EXPERIMENTAL
#include "object.h"
#include <glm/gtx/matrix_decompose.hpp>
#include <glm/gtc/quaternion.hpp>

glm::vec3 object::position() const{
    return glm::vec(transform[3]);
}

glm::vec3 object::rotation() const {
    glm::quat q = glm::quat_cast(transform);
    return glm::eulerAngles(q);
}

glm::vec3 object::scale() const {
    glm::vec3 scale;
    glm::quat q;
    glm::vec3 pos;
    glm::vec3 skw;
    glm::vec4 prsp;
    glm::decompose(this->transform, scale,q, pos, skw, prsp);
    return scale;
}

void object::translate(glm::vec3 translation) {
    transform = glm::translate(transform, translation);
}

void object::rotate(glm::vec3 axis, float radians) {
    transform = glm::rotate(transform, radians, axis);
}

void object::scale(glm::vec3 scale) {
    transform = glm::scale(transform, scale);
}

glm::mat4 object::getTransform() const {
    return this->transform;
}


