#ifndef NWRECT_H
#define NWRECT_H
// g6t971: a float rectangle (left, top, right, bottom), the layout nw::ut::Rect has; filled by the layout getters
#include "types.h"

namespace nw {
namespace ut {

struct Rect {
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
};

}  // namespace ut
}  // namespace nw

#endif
