//@flags: fpreg
#include "types.h"
#include "main/Unk_sub_003363BC_Arg0.h"

void sub_0032F224(void*, f32);
extern f32 data_005BC1F4;
extern u8 data_0068F8F8[];

//! 0x00336904 sub_00336904
void sub_00336904(Unk_sub_003363BC_Arg0* p, Unk_sub_003363BC_Pair a1)
{
    p->m_1A8 = 0;
    p->m_19C = a1;
    p->m_130 = 0;
    p->m_133 = 1;
    p->m_134 = 0;
    p->m_135 = 0;
    p->m_7c = 0;
    p->m_78 = 0;
    p->m_188 = 0;
    p->m_18E = 0x3C;
    p->m_18F = 0x3C;
    p->m_16C = 0.0f;
    p->m_170 = 0.0f;
    p->m_174 = 1.0f;
    p->m_180 = 0.0f;
    p->m_184 = 1.0f;
    p->m_138 = 1.0f;
    p->m_15C = 0.0f;
    p->m_13C = 1.0f;
    p->m_140 = 0.0f;
    p->m_144 = 0.0f;
    p->m_148 = 0.0f;
    p->m_136 = 0;
    p->m_14C = 0.0f;
    p->m_150 = 0.0f;
    p->m_154 = 0.0f;
    p->m_158 = 0.0f;
    p->m_178.Set(0xFF);
    p->m_160 = 0.0f;
    p->m_168 = 0;
    p->m_164 = 0;
    sub_0032F224(p->m_90, data_005BC1F4);
    for (s32 i = 0; i < 4; i++) {
        p->m_AC[i].m_param.Init();
        p->m_12c[i] = 0;
    }
    p->ClearFlags();
    u16 k = data_0068F8F8[2];
    u8 v;
    v = 0;
    if (k == 0) {
        v = 2;
    } else if (k == 1) {
        v = 1;
    }
    p->m_191 = v;
    p->m_194 = 1.0f;
    p->m_198 = 1.0f;
}
