//@flags: fpreg
//! DllNuts:0x0000664C sub_DllNuts_0000664C
#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E704.h"
#include "DllNuts/NutsText.h"
#include "DllNuts/DigitBuf.h"
#include "DllNuts/Unk_DllNuts_Parts664C.h"

extern "C" void sub_DllNuts_00000240(NutsText *t, u32 a, u32 b);
extern "C" void sub_DllNuts_000004F0(NutsText *t, u32 a, u32 b, DigitBuf *d);
extern "C" s32 sub_DllNuts_00000540(s32 a0);
extern "C" u32 sub_DllNuts_00000670(u8 *p);
extern "C" void sub_DllNuts_000049C8(Unk_DllNuts_Part *p, s32 a);
extern "C" void sub_DllNuts_00004C80(Unk_DllNuts_Part *p, s32 a);
extern "C" void sub_DllNuts_0000506C(Unk_DllNuts_Part *p, u32 a);

extern u32 data_DllNuts_0000CFD4[];
extern Unk_DllNuts_Row data_DllNuts_0000D594[];
extern Unk_DllNuts_Pair data_DllNuts_0000E284[];
extern DigitBuf data_DllNuts_00000144[][6];

extern "C" s32 sub_DllNuts_0000664C(Unk_DllNuts_vtable_0000E704 *self)
{
    Unk_DllNuts_Part88 *src;
    u32 num;
    sub_DllNuts_00004C80(self->m_part6c, 0);
    Unk_DllNuts_Part88 *p = static_cast<Unk_DllNuts_Part88 *>(self->m_part88);
    sub_DllNuts_000049C8(p, 2);
    { s32 *g_10 = &p->m_10; sub_DllNuts_00000540((*g_10));
    if (static_cast<Unk_DllNuts_Part88 *>(self->m_part88)->m_3a != 1) {
        return 7;
    }
    u32 pos = self->m_params.m_42;
    num = static_cast<Unk_DllNuts_Part88 *>(self->m_part88)->m_32;
    u32 num_l = num;
    if (pos < num_l && pos < 3 && num_l >= 3) {
        self->m_params.m_50 = 1;
    }
    Unk_DllNuts_Part6C *text = static_cast<Unk_DllNuts_Part6C *>(self->m_part6c);
    sub_DllNuts_00000240(&text->m_04, text->m_04.w[2], data_DllNuts_0000CFD4[*text->m_14->m_4c]);
    src = static_cast<Unk_DllNuts_Part88 *>(self->m_part88);
    {
        Unk_DllNuts_Part8C *dst = static_cast<Unk_DllNuts_Part8C *>(self->m_part8c);
        u32 kind = src->m_32;
          kind = kind == 8 ? 0 : kind;
        const s32 *count = data_DllNuts_0000D594[*src->m_0c->m_4c].m_40[kind];
        s32 sum = 0;
        for (s32 i = 0; i < 26; i++) {
            sum += count[i];
        }
        dst->m_20 = sum;
        s32 n = 0;
        for (s32 i = 0; i < 26; i++) {
            for (s32 c = count[i]; c != 0; c--) {
                DigitBuf buf;
                const DigitBuf &from = data_DllNuts_00000144[dst->m_20 - 1][n];
                  buf = from;
                  s32 k = i * 2 + c - 1;
                  sub_DllNuts_000004F0(&dst->m_04, dst->m_10, data_DllNuts_0000E284[k].m_0, &buf);
                n++;
            }
        }
    }
    self->m_params.m_44 = static_cast<Unk_DllNuts_Part8C *>(self->m_part8c)->m_20;
    if (sub_DllNuts_00000670(reinterpret_cast<Unk_DllNuts_Host *>(*self->m_owner)->m_08) + self->m_params.m_44 > 100) {
        self->m_params.m_51 = 1;
    }
    sub_DllNuts_0000506C(self->m_part84, 1);
    sub_DllNuts_0000506C(self->m_part84, 0);
    sub_DllNuts_0000506C(self->m_part84, 2);
    return 8; }
}
