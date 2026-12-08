//
// Created by matei on 23/10/2026.
//
#include "camera.h"

#include <glm/ext/matrix_transform.hpp>


glm::vec3 camera::GetCameraDirection() {
    return cameraDirection;
}

glm::vec3 camera::GetCameraUp() {
    return cameraUp;
}
glm::vec3 camera::GetCameraRight() {
    return cameraRight;
}

glm::vec3 camera::GetCameraPosition() {
    return cameraPos;
}

glm::vec3 camera::GetCameraTarget() {
    return cameraTarget;
}
glm::mat4 camera::GetViewMatrix() {
    return viewMatrix;
}

void camera::setCameraPosition(glm::vec3 position) {
    cameraPos = position;
}

void camera::setCameraTarget(glm::vec3 target) {
    cameraTarget = target;
}
void camera::setCameraDirection(glm::vec3 direction) {
    cameraDirection = direction;
}
void camera::setCameraUp(glm::vec3 _up) {
    cameraUp = _up;
}
void camera::setCameraRight(glm::vec3 right) {
    cameraRight = right;
}

void camera::moveCamera(glm::vec3 direction) {

    viewMatrix = glm::translate(viewMatrix, direction);
    cameraPos += direction;
}
