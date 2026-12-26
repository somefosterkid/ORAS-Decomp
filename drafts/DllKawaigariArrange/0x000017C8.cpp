//@flags: fpreg
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_this_000017C8.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_10.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
extern "C" void sub_DllKawaigariArrange_000002C0(u32 a, u32 b);
extern "C" void sub_DllKawaigariArrange_000002C8(u32 a, u8 *b, u32 c);
extern "C" void sub_DllKawaigariArrange_000002E0(void *p);
extern "C" void *sub_DllKawaigariArrange_000002E8(void *p);
extern "C" void sub_DllKawaigariArrange_000002F0(u8 *p);
extern "C" void sub_DllKawaigariArrange_00002F80(Unk_DllKawaigariArrange_this_000017C8 *self);
extern "C" void sub_DllKawaigariArrange_0000471C(Unk_DllKawaigariArrange_struct_00000648_34_C *a, u32 b, u8 *c);
//! DllKawaigariArrange:0x000017C8 sub_DllKawaigariArrange_000017C8
extern "C" void *sub_DllKawaigariArrange_000017C8(Unk_DllKawaigariArrange_this_000017C8 *self) {
    Unk_DllKawaigariArrange_this_000017C8 *self_s = self;
    u8 pos[0x24];
    s32 i;
    Unk_DllKawaigariArrange_struct_00000648_34 *work = self_s->m_34;
    sub_DllKawaigariArrange_000002C0(self_s->m_10, work->m_20);
    sub_DllKawaigariArrange_0000471C(self_s->m_34->m_c, self_s->m_10, pos);
    sub_DllKawaigariArrange_000002C8(self_s->m_10, pos, self_s->m_3C);
    Unk_DllKawaigariArrange_struct_00000648_34_10 *owner = work->m_10;
    if (owner->m_18 != 0) {
        delete owner->m_18;
        owner->m_18 = 0;
    }
    sub_DllKawaigariArrange_00002F80(self_s);
    if (self_s->m_34->m_c != 0) {
        operator delete(self_s->m_34->m_c);
    }
    delete self->m_34->m_10;
    Unk_DllKawaigariArrange_struct_00000648_34 *held = self->m_34;
    if (held->m_14 != 0) {
        sub_DllKawaigariArrange_000002E0(held->m_14);
        if (held->m_14 != 0) {
            operator delete(sub_DllKawaigariArrange_000002E8(held->m_14));
        }
        held->m_14 = 0;
    }
    Unk_DllKawaigariArrange_struct_00000648_34 *rest = self->m_34;
    for (i = 0; i < 3; i++) {
        sub_DllKawaigariArrange_000002D8(rest->m_0[i]);
    }
    operator delete(self->m_34);
    self->m_34 = 0;
    sub_DllKawaigariArrange_000002F0(self->unk_38);
    return self->m_2C;
}
