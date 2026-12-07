#pragma once

// clang-format off: keep project headers before standard headers.
#include "polygonProcessor/polyWorldCalculator/intersections/intersectionData.hpp"
#include "scene/sceneObject.hpp"
#include "settings.hpp"

#include <vector>
// clang-format on

namespace triangles::renderDataPreparer {

std::vector<visualizer::SceneObject> prepare(const IntersectionData& intersections,
                                             const RenderStyle& style = {});

} // namespace triangles::renderDataPreparer
