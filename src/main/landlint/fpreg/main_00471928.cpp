//@flags: fpreg
#include "types.h"
#include "main/Unk_batch_g6t4553.h"
static __forceinline Vec2f Mk(f32 x, f32 y) { Vec2f v; v.x = x; v.y = y; return v; }
static __forceinline Vec2f Get(int k) {
    switch (k) {
    case 0: return Mk(1.0f, 0.0f);
    case 1: return Mk(0.9f, 0.1f);
    case 2: return Mk(0.7f, 0.3f);
    case 3: return Mk(0.7f, 0.3f);
    }
    return Mk(1.0f, 0.0f);
}
//! 0x00471928 sub_main_00471928
extern "C" void sub_main_00471928(Unk_main_00471928 *obj, s32 kind)
{
    Vec2f v = Get(kind);
    if (!(obj->m_2D8.x == v.x && obj->m_2D8.y == v.y)) {
        obj->m_2D8.x = v.x;
        obj->m_2D8.y = v.y;
        obj->m_2E0 = 1;
    }
}
