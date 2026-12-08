#pragma once

#include <vector>
#include <glm/ext/matrix_float4x4.hpp>
#include <object.h>
#include "mesh.h"

namespace core {
    class Model : public object {
    private:
        std::vector<core::Mesh> meshes;
    public:
        Model(std::vector<core::Mesh> meshes) : meshes(meshes) {}
        void render();
    };
}