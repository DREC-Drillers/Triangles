#pragma once

#include "polygonProcessor/polyWorldCalculator/intersections/intersectionData.hpp"
#include "scene/sceneObject.hpp"
#include "settings.hpp"

#include <vector>

namespace triangles::render_data_preparer {

std::vector<visualizer::SceneObject> prepare(const IntersectionData& intersections,
                                             const RenderStyle& style = {});

} // namespace triangles::render_data_preparer
