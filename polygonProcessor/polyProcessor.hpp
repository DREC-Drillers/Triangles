#pragma once

#include "polyWorld.hpp"
#include "polyWorldCalculator/intersections/intersectionData.hpp"
#include "polyWorldCalculator/polyWorldCalculator.hpp"

namespace triangles {

class PolyProcessor final {
private:
    const PolyWorld& world_;

public:
    explicit PolyProcessor(const PolyWorld& world) : world_(world) {}
    PolyProcessor(PolyWorld&&) = delete;
    PolyProcessor(const PolyWorld&&) = delete;

    ~PolyProcessor() = default;
    PolyProcessor(const PolyProcessor&) = default;
    PolyProcessor(PolyProcessor&&) = default;
    PolyProcessor& operator=(const PolyProcessor&) = delete;
    PolyProcessor& operator=(PolyProcessor&&) = delete;

    const PolyWorld& world() const { return world_; }

    IntersectionData calculateIntersections() const {
        return triangles::calculateIntersections(world_);
    }
};

} // namespace triangles
