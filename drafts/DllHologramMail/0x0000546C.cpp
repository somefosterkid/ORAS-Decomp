//@flags: fpreg
//! DllHologramMail:0x0000546C sub_DllHologramMail_0000546C
#include "types.h"
#include "Vec2f.h"
#include "DllHologramMail/Unk_sub_DllHologramMail_0000546C.h"

extern "C" void *sub_DllHologramMail_00000808(u32 size, void *owner, s32 a2);
//softfp-evidence: 0x00005500
extern "C" __softfp void *sub_DllHologramMail_00000810(void *mem, void *owner, s32 a2, s32 a3, f32 f0, f32 f1, f32 f2,
                                                       f32 f3, s32 a8, f32 f4, s32 a10, s32 a11, s32 a12);
extern "C" void *sub_DllHologramMail_00000818(void *mem, void *owner, Unk_sub_main_0035E3E0_Param *param);
extern "C" Unk_sub_main_0035E3E0_Temp *sub_DllHologramMail_00000380(void *mem, u32 count, void *owner);
extern "C" void sub_DllHologramMail_00000820(Unk_sub_main_0035E3E0_Temp *a, u16 id, Unk_sub_main_0035E3E0_Temp *b);
extern "C" void sub_DllHologramMail_00000828(void *obj, const char *name, Unk_sub_main_0035E3E0_Temp *b);
extern "C" void sub_DllHologramMail_00000830(void *a, void *b);
extern "C" void sub_DllHologramMail_00000838(void *a, u32 b, u32 c);

extern "C" Unk_data_DllHologramMail_0000E400 data_DllHologramMail_0000E400;
extern "C" const u32 data_DllHologramMail_0000E504[];
extern "C" const char data_DllHologramMail_0000E4D4[][16];

static __forceinline void * Step1(void *owner, s32 a9, s32 a10, f32 depth, Unk_sub_main_0035E3E0_Param &param) {
    void *mem;
    param.m_0 = depth;
    param.m_4.m_2 = a9;
    param.m_4.m_4 = a10;
    mem = sub_DllHologramMail_00000808(0x3C, owner, 1);
    if (mem != 0) {
        mem = sub_DllHologramMail_00000818(mem, owner, &param);
    }
    return mem;
}
extern "C" __softfp Unk_sub_main_0035E3E0 *sub_DllHologramMail_0000546C(Unk_sub_main_0035E3E0 *self, void *owner,
                                                                        s32 a2, s32 a3, Vec2f p0,
                                                                        Unk_sub_main_0035E3E0_Temp *a, Vec2f p1,
                                                                        f32 f4, s32 a9, s32 a10, f32 f5) {
    Vec2f size;
    size = p1;
    Vec2f pos = p0;
    self->m_8 = true;
    void *mem = sub_DllHologramMail_00000808(0x28, owner, 1);
    if (mem != 0) {
        bool h1 = 0;
        f32 h2 = f5;
        f32 h5 = h2;
        f32 h3 = h5;
        mem = sub_DllHologramMail_00000810(mem, owner, a2, a3, pos.x, pos.y, size.y, size.x, 1, h3, 1, 0, (u16)h1);
    }
    f32 depth = f4;
    self->m_4 = mem;
    Unk_sub_main_0035E3E0_Param param;
    param.m_4 = data_DllHologramMail_0000E400.m_114;
    mem = Step1(owner, a9, a10, depth, param);
    self->m_0 = mem;
    Unk_sub_main_0035E3E0_Temp *b;
    mem = sub_DllHologramMail_00000808(0x10, owner, 1);
    if (mem == 0) {
        b = 0;
    } else {
        b = sub_DllHologramMail_00000380(mem, 0x20, owner);
    }
    for (u32 i = 0; i < 3; i++) {
        Unk_sub_main_0035E3E0_Temp * h0 = a;
        Unk_sub_main_0035E3E0_Temp * h4 = b;
        sub_DllHologramMail_00000820(h0, data_DllHologramMail_0000E504[i], h4);
        sub_DllHologramMail_00000828(self->m_0, data_DllHologramMail_0000E4D4[i], h4);
    }
    if (b != 0) {
        b->vf1();
    }
    sub_DllHologramMail_00000830(self->m_4, self->m_0);
    sub_DllHologramMail_00000838(self->m_4, 1, 0xA);
    return self;
}
