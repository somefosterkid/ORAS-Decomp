//@flags: fpreg
//! DllHeading:0x0000985C sub_DllHeading_0000985C
#include "types.h"
#include "Vec3.h"
#include "DllHeading/Unk_DllHeading_0000985C.h"

extern "C" void sub_DllHeading_000001D8(void *a0, gfl::grp::RenderTargetController *a1, u32 a2, u32 a3, u32 a4);
extern "C" void sub_DllHeading_00000228(void *a0, gfl::grp::RenderTargetController *a1, u32 a2, Vec3 *a3);
extern "C" s32 sub_DllHeading_00000278(void *a0, gfl::grp::RenderTargetController *a1, u32 a2);
extern "C" s32 sub_DllHeading_00000280(void *a0, gfl::grp::RenderTargetController *a1, s32 a2);
extern "C" s32 sub_DllHeading_00000288(void *a0, gfl::grp::RenderTargetController *a1, s32 a2);
extern "C" void sub_DllHeading_00000438(void *a0, gfl::grp::RenderTargetController *a1, u32 a2, u32 a3, u32 a4, u32 a5, s32 a6, u32 a7, u32 a8, u32 a9, u32 a10);
extern "C" void sub_DllHeading_00000440(void *a0, gfl::grp::RenderTargetController *a1, u32 a2, u32 a3, u32 a4);
extern "C" void sub_DllHeading_00000520(void *a0, gfl::grp::RenderTargetController *a1, u32 a2, Vec3 *a3);
extern "C" void sub_DllHeading_000005C0(gfl::grp::RenderTargetController *a0);

extern Unk_DllHeading_00013E88_Entry data_DllHeading_00013E88[];
extern Unk_DllHeading_00014B80 data_DllHeading_00014B80;
extern u8 data_DllHeading_0000B010[];

extern "C" void sub_DllHeading_0000985C(Unk_DllHeading_0000985C *self) {
    self->m_20 = 0;
    self->m_24 = 0;
    self->m_2c = 0;
    sub_DllHeading_00000280(self->m_4, self->m_10, 6);
    sub_DllHeading_00000280(self->m_4, self->m_10, 0x15);
    sub_DllHeading_00000280(self->m_4, self->m_10, 0x17);
    sub_DllHeading_00000280(self->m_4, self->m_10, 0x19);
    sub_DllHeading_00000280(self->m_4, self->m_10, 0x77);
    sub_DllHeading_00000288(self->m_4, self->m_10, 0x76);
    sub_DllHeading_00000288(self->m_4, self->m_10, 0x87);
    self->m_1c = 0;
    for (u8 i = 0; i < 4; i++) {
        Vec3 pos;
        sub_DllHeading_00000228(self->m_4, self->m_10, 0x98, &pos);
        sub_DllHeading_00000520(self->m_4, self->m_10, data_DllHeading_00013E88[i].m_0, &pos);
    }
    for (u8 i = 0; i < 4; i++) {
        for (u8 j = 0; j < 5; j++) {
            Vec3 pos;
            sub_DllHeading_00000228(self->m_4, self->m_10, 0x86, &pos);
            sub_DllHeading_00000520(self->m_4, self->m_10, data_DllHeading_00014B80.m_2c[i].m_0[j], &pos);
            sub_DllHeading_00000520(self->m_4, self->m_10, data_DllHeading_00014B80.m_2c[i].m_14[j], &pos);
        }
    }
    u32 group = self->m_c->m_44;
    u32 group_in = group;
    sub_DllHeading_00000440(self->m_4, self->m_10, 0x7B, group_in, 0);
    Unk_DllHeading_0000985C_Info *info = self->m_c->m_4c;
    s16 v_44 = info->m_44;
    const s32 &k = 0x7D;
    sub_DllHeading_00000438(self->m_4, self->m_10, group_in, self->m_c->m_48, k, 1, v_44, 4, 0, 1, 1);
    sub_DllHeading_00000440(self->m_4, self->m_10, 0xB, group_in, 0xD);
    sub_DllHeading_00000440(self->m_4, self->m_10, 0xD, group_in, 0xF);
    sub_DllHeading_00000440(self->m_4, self->m_10, 0x79, group_in, 0);
    sub_DllHeading_00000440(self->m_4, self->m_10, 0xBB, group_in, 0x35);
    {
        if (self->m_c->m_4c->m_0 == 3) {
            sub_DllHeading_00000440(self->m_4, self->m_10, 0, group_in, 2);
            sub_DllHeading_00000288(self->m_4, self->m_10, 0);
            sub_DllHeading_00000288(self->m_4, self->m_10, 0xC7);
            sub_DllHeading_00000278(self->m_4, self->m_10, data_DllHeading_0000B010[self->m_2c]);
            self->m_2c = 3;
            sub_DllHeading_000001D8(self->m_4, self->m_10, data_DllHeading_0000B010[3], 0, 1);
        } else {
            sub_DllHeading_00000280(self->m_4, self->m_10, 0xC7);
            Unk_DllHeading_0000985C_Info *info2 = self->m_c->m_4c;
            sub_DllHeading_00000438(self->m_4, self->m_10, group_in, self->m_c->m_48, 4, 3, self->m_c->m_4c->m_18 / 30, 2, 0, 2, 1);
            sub_DllHeading_00000288(self->m_4, self->m_10, 4);
        }
        sub_DllHeading_000005C0(self->m_10);
    }
}
