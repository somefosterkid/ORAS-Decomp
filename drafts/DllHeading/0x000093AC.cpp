//! DllHeading:0x000093AC sub_DllHeading_000093AC
#include "types.h"
#include "DllHeading/Unk_DllHeading_struct_000093AC.h"
extern "C" s32 sub_DllHeading_00000220(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllHeading_00000288(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllHeading_00000438(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10);
extern "C" s32 sub_DllHeading_000005C8(s32 a0, s32 a1);
extern "C" void sub_DllHeading_00000678(s32 a0, s32 a1, s32 a2);
extern "C" void sub_DllHeading_00003E7C(Unk_DllHeading_struct_000093AC *self);
extern s32 data_DllHeading_00013EE8[][198];
static __forceinline bool InRank(const s32 *row, u8 i, s32 value) {
    if (i == 6) {
        return row[6] <= value;
    }
    return row[i] <= value && value < row[i + 1];
}
static inline void Part_sub_DllHeading_000093AC(Unk_DllHeading_struct_000093AC *self) {
    Unk_DllHeading_struct_000093AC_Data *data;
    s32 kind;
    u8 i;
    sub_DllHeading_00000288(&self->m_4, self->m_10, 0x15);
    data = self->m_c;
    sub_DllHeading_00000438(&self->m_4, self->m_10, self->m_c->m_44, self->m_c->m_48, 0x15, 0x3B, self->m_c->m_4c->m_14, 3, 0, 2, 1);
    if (self->m_c->m_4c->m_c + self->m_c->m_4c->m_14 > self->m_20) {
        if (sub_DllHeading_000005C8(0x100039, -1) != 0) {
            sub_DllHeading_00000220(0x100039, 0, -1, 0);
        }
        self->m_20++;
    } else {
        if (self->m_24 == 0) {
            sub_DllHeading_00000678(0x100039, 0, -1);
            sub_DllHeading_00000220(0x100037, 0, -1, 0);
        }
        if (++self->m_24 >= 0x1E) {
            self->m_24 = 0;
            kind = self->m_c->m_4c->m_0;
            if (kind == 3) {
                s32 value = self->m_20;
                for (i = 0; i < 7; i++) {
                    if (InRank(data_DllHeading_00013EE8[kind], i, value)) {
                        self->m_28 = i;
                        break;
                    }
                }
                self->m_1c = 5;
            } else {
                self->m_1c = 4;
            }
        }
    }
}
extern "C" void sub_DllHeading_000093AC(Unk_DllHeading_struct_000093AC *self) {
    Unk_DllHeading_struct_000093AC_Data *data;
    s32 kind;
    u8 i;
    Part_sub_DllHeading_000093AC(self);
    sub_DllHeading_00003E7C(self);
}
