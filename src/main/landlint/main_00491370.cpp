//! 0x00491370 sub_main_00491370
#include "types.h"
#include "MemberRecords.h"
#include "main/Unk_main_struct_00491370.h"
#include "Unk_GroupLists_004416FC.h"
extern "C" f32 sub_main_001E7E8C(s32, s32, s32, s32, f32);
extern "C" s32 sub_main_001E8158(s32, s32, s32, s32, f32, f32 *, s32);
extern "C" void sub_main_00491420(Unk_main_struct_00491370 *, u32, f32);
extern "C" void sub_main_004914E8(Unk_main_struct_00491370 *);
extern "C" void sub_main_004917EC(Unk_main_struct_00491370 *);

extern "C" void sub_main_00491370(Unk_main_struct_00491370 *self, const Unk_Rec_main_flow_0049116C_A0_8 *pos, s32 a2, s32 a3, s32 a4,
                                  s32 x, s32 y, s32 z, s32 w) {
    f32 t;
    if (self->m_0 == 0) {
        sub_00126174(0, 0, 0);
    }
    *(Unk_Rec_main_flow_0049116C_A0_8 *)&self->m_8 = *pos;
    sub_main_004917EC(self);
    self->m_f4 = sub_main_001E7E8C(x, y, z, w, 360.0f);
    sub_main_004914E8(self);
    s32 r = sub_main_001E8158(x, y, z, w, 1.0f, &t, 1);
    sub_main_00491420(self, r, t);
}
