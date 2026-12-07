#pragma once

#include <vector>

#include "spatial/geometry/geomConst.hpp"

import geometry;

namespace triangles {

using PolygonPoints = std::vector<geometry::point_t<geometry::defaultDim>>;
using InitPolysData = std::vector<PolygonPoints>;

} // namespace triangles
