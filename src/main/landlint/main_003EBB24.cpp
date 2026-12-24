//! 0x003EBB24 sub_main_003EBB24
#include "types.h"
#include "Unk_ScaledVec2f.h"
static __forceinline Vec2f Make(f32 x, f32 y) { Vec2f r; r.x = x; r.y = y; return r; }
extern "C" void sub_main_003EBB24(Unk_ScaledVec2f *self, f32 v) {
    self->m_4 = Make(v, self->m_0 * v);
}
