//! DllKawaigariArrange:0x0000264C sub_DllKawaigariArrange_0000264C
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"

typedef Unk_DllKawaigariArrange_struct_00000648 Self;

extern "C" void sub_DllKawaigariArrange_000001B0(void *cursor, u16 *x, u16 *y);
extern "C" s32 sub_DllKawaigariArrange_00000218(void *p);
extern "C" void sub_DllKawaigariArrange_00000220(void *p, s32 on);
extern "C" void sub_DllKawaigariArrange_00000228(s32 a, s32 b, s32 c, s32 d);
extern "C" bool sub_DllKawaigariArrange_000002B8(Unk_DllKawaigariArrange_struct_00000648_34_C_4 *layout, s32 a, s32 pane);
extern "C" s32 sub_DllKawaigariArrange_00002C80(Self *self);

static __forceinline bool IsCursorMoved(Self *self) {
    u16 x;
    u16 y;
    Self *s = self;
    sub_DllKawaigariArrange_000001B0(self->m_14, &x, &y);
    return s->m_1c != x || s->m_1e != y;
}

static __forceinline s32 Fade(Self *self, s32 next, s32 on) {
    self->m_2c = next;
    sub_DllKawaigariArrange_00000228(2, 0, 8, 0);
    self->m_30 = on;
    return 2;
}

extern "C" s32 sub_DllKawaigariArrange_0000264C(Self *self) {
    if (!sub_DllKawaigariArrange_000002B8(self->m_34->m_c->m_4, 0, 0x13)) {
        return 0x12;
    }
    if (sub_DllKawaigariArrange_00000218(self->m_18) && IsCursorMoved(self)) {
        return sub_DllKawaigariArrange_00002C80(self);
    }
    if (IsCursorMoved(self)) {
        sub_DllKawaigariArrange_00000220(self->m_18, 1);
    }
    return Fade(self, 0x15, 1);
}
