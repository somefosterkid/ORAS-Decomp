//! 0x004EE8C0 sub_main_004EE8C0
#include "types.h"
#include "main/PicaUniform.h"
#include "main/Unk_main_004EE8C0.h"

// vertex shader float uniform: the components go out from w down to x
inline void Put(PicaWord *&cur, u32 reg, const f32 *q) {
    PicaWord *p = cur;
    (p++)->m_U32 = reg | 0x80000000;
    (p++)->m_U32 = 0x804f02c0;
    for (s32 i = 3; i >= 0; i--) {
        (p++)->m_F32 = q[i];
    }
    cur = p;
}

inline void Write(const Unk_sub_0013EFB0_Arg0 *shader, f32 v)
{
    if (sub_main_0013EFB0(shader, 4)) {
        PicaWord *cur;
        sub_main_00130300(0x208, &cur);
        PicaWord *start = cur;
        f32 c[4] = {v, v, v, v};
        Put(cur, 0x55, c);
        sub_main_0050D754((cur - start) * sizeof(PicaWord));
    }
}

extern "C" void sub_main_004EE8C0(const Unk_main_004EE8C0 *self, const Unk_sub_0013EFB0_Arg0 *shader)
{
    Write(shader, self->m_2c);
}
