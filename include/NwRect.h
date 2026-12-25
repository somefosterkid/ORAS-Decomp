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

    Rect() : left(0.0f), top(0.0f), right(0.0f), bottom(0.0f) {}
    Rect(f32 aLeft, f32 aTop, f32 aRight, f32 aBottom) : left(aLeft), top(aTop), right(aRight), bottom(aBottom) {}

    f32 GetWidth() const { return right - left; }

    // g6t978: left <= right and top <= bottom (0x0054D024 / 0x0054D2D4 inline it)
    void Normalize() {
        const f32 l = left;
        const f32 t = top;
        const f32 r = right;
        const f32 b = bottom;
        left = (r - l >= 0.0f) ? l : r;
        right = (r - l >= 0.0f) ? r : l;
        top = (b - t >= 0.0f) ? t : b;
        bottom = (b - t >= 0.0f) ? b : t;
    }
};

// a Rect that a getter returns through a hidden pointer (as Vec3Ret in Vec3.h: a user-declared copy constructor)
struct RectRet : public Rect {
    RectRet(const RectRet &o) : Rect(o) {}
};

}  // namespace ut
}  // namespace nw

#endif
