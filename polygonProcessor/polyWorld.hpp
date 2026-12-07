#pragma once

#include <memory>
#include <vector>

#include "initPolysData.hpp"
#include "spatial/geometry/geomConst.hpp"

import geometry;

namespace triangles {

class PolyWorld final {
    using Storage =
        std::vector<std::unique_ptr<geometry::polygon_t<geometry::defaultDim>>>;
    Storage polys_;

public:
    explicit PolyWorld(const InitPolysData& initData) {
        polys_.reserve(initData.size());

        for (const auto& vertices : initData) {
            if (vertices.size() == 3) {
                polys_.push_back(
                    std::make_unique<geometry::triangle_t<geometry::defaultDim>>(
                        vertices[0], vertices[1], vertices[2]));
            } else {
                polys_.push_back(
                    std::make_unique<geometry::polygon_t<geometry::defaultDim>>(
                        vertices));
            }
        }
    }

    ~PolyWorld() = default;

    PolyWorld(const PolyWorld&) = delete;
    PolyWorld& operator=(const PolyWorld&) = delete;

    PolyWorld(PolyWorld&&) = default;
    PolyWorld& operator=(PolyWorld&&) = default;

    const Storage& polys() const& { return polys_; }
    const Storage& polys() const&& = delete;
};

} // namespace triangles
