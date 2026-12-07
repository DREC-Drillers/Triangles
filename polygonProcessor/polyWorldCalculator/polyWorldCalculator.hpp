#pragma once

#include "polygonProcessor/polyWorld.hpp"
#include "polygonProcessor/polyWorldCalculator/intersections/intersectionData.hpp"

namespace triangles {

IntersectionData calculateIntersections(const PolyWorld& world);
IntersectionData calculateIntersections(const PolyWorld&& world) = delete;

} // namespace triangles
