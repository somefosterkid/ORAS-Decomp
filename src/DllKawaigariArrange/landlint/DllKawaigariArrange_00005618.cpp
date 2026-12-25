//! DllKawaigariArrange:0x00005618 sub_DllKawaigariArrange_00005618
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
#include "DllKawaigariArrange/sub_DllKawaigariArrange_00000198.h"
extern "C" void sub_DllKawaigariArrange_00000180(void *, int, int, int, int);
extern "C" s32 sub_DllKawaigariArrange_000018DC(Unk_DllKawaigariArrange_struct_00000648 *, int, int);
extern "C" s32 sub_DllKawaigariArrange_00001E0C(Unk_DllKawaigariArrange_struct_00000648 *);
extern "C" s32 sub_DllKawaigariArrange_000024E4(Unk_DllKawaigariArrange_struct_00000648 *);
extern "C" s32 sub_DllKawaigariArrange_00002D94(Unk_DllKawaigariArrange_struct_00000648 *);
extern "C" s32 sub_DllKawaigariArrange_00003C0C(Unk_DllKawaigariArrange_struct_00000648 *, int, int);
extern "C" s32 sub_DllKawaigariArrange_00004678(Unk_DllKawaigariArrange_struct_00000648 *, int);
extern "C" u32 sub_DllKawaigariArrange_00007504(void *);
static __forceinline s32 Select(Unk_DllKawaigariArrange_struct_00000648 *self, u8 kind) {
    Unk_DllKawaigariArrange_struct_00000648_34 *p = self->m_34;
    p->m_30 = 0;
    p->m_31 = kind;
    sub_DllKawaigariArrange_00000198(0x60006, 0, -1, 0);
    if (p->m_31 == 0xFF) {
        return sub_DllKawaigariArrange_000018DC(self, -1, 5);
    }
    return sub_DllKawaigariArrange_000018DC(self, 1, 5);
}
static __forceinline s32 Next(Unk_DllKawaigariArrange_struct_00000648 *self, s32 state, s32 next) {
    self->m_28 = next;
    return state;
}
static __forceinline void Reset(Unk_DllKawaigariArrange_struct_00000648 *self) {
    Unk_DllKawaigariArrange_struct_00000648_34 *p = self->m_34;
    p->m_24 = 0;
    p->m_25 = 0;
    p->m_26 = 0;
}
extern "C" s32 sub_DllKawaigariArrange_00005618(Unk_DllKawaigariArrange_struct_00000648 *self) {
    Unk_DllKawaigariArrange_struct_00000648_34 *sub = self->m_34;
    switch (sub_DllKawaigariArrange_00007504(sub->m_10)) {
    case 1:
        return Next(self, 6, 0);
    case 2:
        sub_DllKawaigariArrange_00000198(0x60003, 0, -1, 0);
        {
            Unk_DllKawaigariArrange_struct_00000648_34_C *c = sub->m_c;
            sub_DllKawaigariArrange_00000180(c->m_4, 0, 0x13, 1, 1);
        }
        return 0x13;
    case 3:
        if (sub_DllKawaigariArrange_00004678(self, 0xF1)) {
            return sub_DllKawaigariArrange_00003C0C(self, -1, 0);
        }
        return 5;
    case 4:
        if (sub_DllKawaigariArrange_00004678(self, 0xF2)) {
            return sub_DllKawaigariArrange_00003C0C(self, 1, 0);
        }
        return 5;
    case 7:
        if (sub_DllKawaigariArrange_00004678(self, 0x182)) {
            return Select(self, 0xFF);
        }
        return 5;
    case 8:
        if (sub_DllKawaigariArrange_00004678(self, 0x181)) {
            return Select(self, 0xFE);
        }
        return 5;
    case 9:
        return sub_DllKawaigariArrange_00002D94(self);
    case 5:
        sub_DllKawaigariArrange_000024E4(self);
        Reset(self);
        return 5;
    case 6:
        sub_DllKawaigariArrange_00001E0C(self);
    case 0:
    default:
        Reset(self);
        return 5;
    }
}
