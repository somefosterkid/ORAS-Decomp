//@flags: fpreg
//! 0x0032DBD4 sub_main_0032DBD4
#include "types.h"
#include "main/sub_main_001753A4.h"
#include "main/Unk_sub_0032DBD4_Arg0.h"

struct StreamHost;

extern "C" void sub_main_0011BF64(Unk_sub_0032DBD4_Elem0 *a0, s32 a1);
extern "C" StreamHost *sub_main_001366E8(void);
extern "C" s32 sub_main_00128200(StreamHost *h, u32 v);
extern "C" void sub_main_00128318(StreamHost *a0, s32 a1);
extern "C" void sub_main_00331960(Unk_main_0066E9A0 *a0, void *a1);
extern "C" void sub_main_00336B80(void *a0, Unk_sub_0032DBD4_Pair a1);
extern "C" int sub_main_003347DC(Unk_sub_003347DC_Arg0 *a0);

extern "C" void sub_main_0032DBD4(Unk_sub_0032DBD4_Arg0 *self)
{
    self->m_4 = 0;
    self->m_f0 = 0;
    for (u32 i = 0; i < self->m_18; i++) {
        sub_main_0011BF64(&self->m_1c[i], 0);
    }
    StreamHost *host = sub_main_001366E8();
    sub_main_00128318(host, sub_main_00128200(host, 1));
    self->m_18 = 0;
    self->m_1c = 0;
    if (self->m_104.m_0 != 0) {
        self->m_20.Clear();
        self->m_40.Clear();
        sub_main_00331960(sub_main_001753A4(), &self->m_40);
        sub_main_00336B80(self->m_f4, self->m_104);
        self->m_6c.Clear();
        self->m_8c.Clear();
        sub_main_00331960(sub_main_001753A4(), &self->m_8c);
        sub_main_003347DC(&self->m_d8);
        self->m_b8.Clear();
        self->m_104.m_0 = 0;
        self->m_104.m_4 = 0;
    }
}
