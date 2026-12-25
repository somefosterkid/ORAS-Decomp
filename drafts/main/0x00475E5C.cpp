//! 0x00475E5C sub_main_00475E5C
#include "types.h"
#include "main/sub_main_00472A18.h"
#include "main/Unk_main_00475E5C.h"

extern "C" void sub_main_003977AC(Unk_main_00475E5C_Item *item, s32 index);
extern "C" void sub_main_00475000(Unk_main_00475E5C *self);
extern "C" void sub_main_0047302C(Unk_main_00475E5C *self, Unk_main_00475E5C_398 *a1, Unk_main_00475E5C_35C *a2);
extern "C" void sub_0014EA9C(s32 a0, s32 a1, s32 a2);

static __forceinline void Apply(Unk_main_00475E5C *self, s32 index, s32 flag)
{
    if (self->m_20 != 0) {
        sub_main_00472A18(self, index, *self->m_28, *self->m_30, *self->m_38, *self->m_424, flag);
    }
}

static __forceinline void Swap(Unk_main_00475E5C_Buf *&a, Unk_main_00475E5C_Buf *&b) {
    Unk_main_00475E5C_Buf *t = a;
    a = b;
    b = t;
}

extern "C" void sub_main_00475E5C(Unk_main_00475E5C *self, s32 value)
{
    if (self->m_208 != 0) {
        if (self->m_3e0 != value) {
            for (s32 i = 0; i < 0x21; i++) {
                if (self->m_1d0->vf47(i)) {
                    sub_main_003977AC(self->m_1d0, i);
                }
                if (self->m_1dc != 0 && self->m_1dc->vf47(i)) {
                    sub_main_003977AC(self->m_1dc, i);
                }
                if (self->m_1e4 != 0 && self->m_1e4->vf47(i)) {
                    sub_main_003977AC(self->m_1e4, i);
                }
            }
            sub_main_00475000(self);
            Swap(self->m_200, self->m_208);
            self->m_21c.Set(self->m_200);
            sub_main_0047302C(self, &self->m_398, &self->m_35c);
            self->m_3e0 = value;
            Apply(self, 0, 1);
        }
    } else {
        sub_0014EA9C(0, 0, 0);
    }
}
