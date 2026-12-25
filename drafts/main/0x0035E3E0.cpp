//@flags: fpreg
//! 0x0035E3E0 sub_main_0035E3E0
#include "types.h"
#include "proto/sub_main_0013FA78.h"
#include "main/Unk_sub_main_0035E3E0.h"

extern "C" __softfp void *sub_main_00351A50(void *mem, void *owner, s32 a2, s32 a3, f32 f0, f32 f1, f32 f2, f32 f3,
                                            s32 a8, f32 f4, s32 a10, f32 f5, f32 f6);
extern "C" void *sub_main_00347AEC(void *mem, void *owner, Unk_sub_main_0035E3E0_Param *param);
extern "C" u32 sub_main_0011FCC4(u32 id);
extern "C" Unk_sub_main_0035E3E0_Temp *sub_main_0011EAF4(void *mem, u32 heap, u32 count, void *owner, u32 a4, u32 a5);
extern "C" Unk_sub_main_0035E3E0_Temp *sub_main_0012B740(void *mem, u32 count, void *owner);
extern "C" void sub_main_00139A34(Unk_sub_main_0035E3E0_Temp *a, u32 id, Unk_sub_main_0035E3E0_Temp *b);
extern "C" void sub_main_00347868(void *obj, const char *name, Unk_sub_main_0035E3E0_Temp *b);
extern "C" void sub_main_0035156C(void *a, void *b);
extern "C" void sub_main_003518AC(void *a, u32 b, u32 c);

extern "C" const u32 data_0057A010[];
extern "C" const char data_0057A894[][16];
extern "C" Unk_data_0057A804_0035E3E0 data_0057A804;

extern "C" __softfp Unk_sub_main_0035E3E0 *sub_main_0035E3E0(Unk_sub_main_0035E3E0 *self, void *owner, s32 a2, s32 a3,
                                                             f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, s32 a9, s32 a10,
                                                             f32 f5, f32 f6, f32 f7) {
    self->m_8 = true;
    void *mem = sub_main_0013FA78(0x28, owner, 1);
    f32 f6_in = f6;
    if (mem != 0) {
        { s32 kept = 1;
void * rc = sub_main_00351A50(mem, owner, a2, a3, f0, f1, f3, f2, 1, f5, kept, f6_in, f7); mem = rc; }
    }
    Unk_sub_main_0035E3E0_Param param;
    const Unk_data_0057A804_0035E3E0 &data = data_0057A804;
    self->m_4 = mem;
    param.m_4 = data.m_B4;
    param.m_0 = f4;
    param.m_4.m_2 = a9;
    param.m_4.m_4 = a10;
    { void * rc = sub_main_0013FA78(0x3C, owner, 1); mem = rc; }
    if (mem != 0) {
        mem = sub_main_00347AEC(mem, owner, &param);
    }
    self->m_0 = mem;
    Unk_sub_main_0035E3E0_Temp *a;
    mem = sub_main_0013FA78(0x28, owner, 1);
    if (mem == 0) {
        a = 0;
    } else {
        a = sub_main_0011EAF4(mem, sub_main_0011FCC4(8), 8, owner, 0, 5);
    }
    Unk_sub_main_0035E3E0_Temp *b;
    mem = sub_main_0013FA78(0x10, owner, 1);
    if (mem == 0) {
        b = 0;
    } else {
        { Unk_sub_main_0035E3E0_Temp * rc = sub_main_0012B740(mem, 0x10, owner); b = rc; }
    }
    for (u32 i = 0; i < 2; i++) {
        sub_main_00139A34(a, data_0057A010[i], b);
        sub_main_00347868(self->m_0, data_0057A894[i], b);
    }
    if (b != 0) {
        b->vf1();
    }
    if (a != 0) {
        a->vf1();
    }
    sub_main_0035156C(self->m_4, self->m_0);
    sub_main_003518AC(self->m_4, 1, 0xA);
    return self;
}
