//
// Created by matei on 23/10/2026.
//
#pragma once
#ifndef RAWENGINE_CAMERA_H
#define RAWENGINE_CAMERA_H
#include <glm/fwd.hpp>
#include <glm/geometric.hpp>
#include <glm/vec3.hpp>
#include <glm/ext/matrix_transform.hpp>

#include "BasicDefinitions.h"
#include "object.h"


class camera
{
    private:
        glm::vec3 cameraPos = glm::vec3(0.0f, 0.0f, 0.0f);
        glm::vec3 cameraTarget = glm::vec3(0.0f, 0.0f, 1.0f);
        glm::vec3 cameraDirection = glm::normalize(cameraPos - cameraTarget);
        glm::vec3 cameraRight = glm::normalize(glm::cross(up, cameraDirection));
        glm::vec3 cameraUp = glm::cross(cameraDirection, cameraRight);
        glm::mat4 viewMatrix = glm::lookAt(cameraPos, cameraDirection, cameraUp);
    public:
        glm::vec3 GetCameraPosition();
        glm::vec3 GetCameraTarget();
        glm::vec3 GetCameraDirection();
        glm::vec3 GetCameraUp();
        glm::vec3 GetCameraRight();
        glm::mat4 GetViewMatrix();
        void setCameraPosition(glm::vec3 position);
        void setCameraTarget(glm::vec3 target);
        void setCameraDirection(glm::vec3 direction);
        void setCameraUp(glm::vec3 up);
        void setCameraRight(glm::vec3 right);
        void moveCamera(glm::vec3 direction);
        camera(glm::vec3 position, glm::vec3 target): cameraPos(position), cameraTarget(target)
        {

        }

};
#endif //RAWENGINE_CAMERA_H
