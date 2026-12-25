#ifndef INCLUDE_SUB_MAIN_0032A3C8_H
#define INCLUDE_SUB_MAIN_0032A3C8_H

#include "types.h"
#include "main/Vec2.h"

namespace nw {
namespace lyt {
struct Drawer;
}
}

// draws a textured quad
extern "C" void sub_main_0032A3C8(nw::lyt::Drawer *drawer, const nw::lyt::Vec2 &pos, const nw::lyt::Vec2 &size, u32 texCoordNum, const void *texCoords, const u8 *colors);

#endif
