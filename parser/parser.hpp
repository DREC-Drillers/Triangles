#pragma once

#include <filesystem>

#include "initPolysData.hpp"

namespace lexer {
class TokenStream;
}

namespace triangles {

InitPolysData parse(const std::filesystem::path& path);
InitPolysData parse(lexer::TokenStream& tokens);

} // namespace triangles
