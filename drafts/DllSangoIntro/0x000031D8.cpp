//@flags: fpreg
//! DllSangoIntro:0x000031D8 sub_DllSangoIntro_000031D8
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_000031D8.h"

extern "C" void *sub_DllSangoIntro_000001E8(Unk_DllSangoIntro_000031D8_Seq *seq);
extern "C" void *sub_DllSangoIntro_00000538(void *host);
extern "C" void *sub_DllSangoIntro_00000540(void *host, s32 index);
extern "C" void *sub_DllSangoIntro_00000548(void *table, void *id);
extern "C" void sub_DllSangoIntro_00000550(Unk_DllSangoIntro_000031D8_Seq *seq, void *host);
extern "C" void sub_DllSangoIntro_00000558(void *a0, void *host, void *a2);
extern "C" void sub_DllSangoIntro_00000560(void *a0);
extern "C" void sub_DllSangoIntro_00000568(Unk_DllSangoIntro_000031D8_Target *t, Unk_DllSangoIntro_000031D8_Rec *rec);
extern "C" void sub_DllSangoIntro_00000570(void *a0);
extern "C" void sub_DllSangoIntro_00000578(Unk_DllSangoIntro_000031D8_Target *t, void *host, void *a2, void *a3,
                                           void *a4, s32 a5, s32 a6);
extern "C" void sub_DllSangoIntro_00000580(Unk_DllSangoIntro_000031D8_Target *t, void *a1, s32 a2);
extern "C" void sub_DllSangoIntro_00000588(Unk_DllSangoIntro_000031D8_Target *t, s32 a1, s32 a2);
extern "C" void sub_DllSangoIntro_00000590(Unk_DllSangoIntro_000031D8_Target *t, void *host, void *a2, s32 a3);
extern "C" void sub_DllSangoIntro_00000598(Unk_DllSangoIntro_000031D8_Seq *seq, void *host);
extern "C" void sub_DllSangoIntro_000005A0(Unk_DllSangoIntro_000031D8_Seq *seq, void *host);

static __forceinline void PlaySeq(Unk_DllSangoIntro_000031D8_Target *t, Unk_DllSangoIntro_000031D8_Arg0 *self,
                                  Unk_DllSangoIntro_000031D8_Seq *seq, void *a, void *b, s32 n)
{
    sub_DllSangoIntro_00000578(t, self->m_4, seq->m_c->m_10, a, b, n, 0);
}

extern "C" void sub_DllSangoIntro_000031D8(Unk_DllSangoIntro_000031D8_Arg0 *self)
{
    void *table = sub_DllSangoIntro_00000538(self->m_4);
    void *a = sub_DllSangoIntro_00000548(table, sub_DllSangoIntro_00000540(self->m_4, 0));
    void *b = sub_DllSangoIntro_00000548(table, sub_DllSangoIntro_00000540(self->m_4, 2));
    void *b_s = b;
    Unk_DllSangoIntro_000031D8_Target *t = self->m_c->m_38;
    sub_DllSangoIntro_00000550(self->m_14, self->m_4);
    sub_DllSangoIntro_00000558(self->m_10, self->m_4, sub_DllSangoIntro_000001E8(self->m_14));
    sub_DllSangoIntro_00000560(self->m_10);
    Unk_DllSangoIntro_000031D8_Rec rec;
    rec.m_0 = self->m_4;
    rec.m_4 = sub_DllSangoIntro_000001E8(self->m_14);
    rec.m_8 = t->m_48->m_10f0;
    rec.SetRange(t->m_48->m_10f8, -1);
    rec.m_14 = 1;
    rec.m_15 = 1;
    rec.m_16 = 0;
    sub_DllSangoIntro_00000568(t, &rec);
    sub_DllSangoIntro_00000570(self->m_10);
    PlaySeq(t, self, self->m_14, a, b, 3);
    sub_DllSangoIntro_00000580(t, self->m_14->m_c->m_10, 0);
    sub_DllSangoIntro_00000588(t, 0, 0);
    PlaySeq(t, self, self->m_14, a, b_s, 0);
    sub_DllSangoIntro_00000578(t, self->m_4, sub_DllSangoIntro_000001E8(self->m_14), a, b_s, 5, 0);
    {
        Unk_DllSangoIntro_000031D8_Seq *seq = self->m_14;
    sub_DllSangoIntro_00000578(t, self->m_4, seq->m_c->m_10, a, b_s, 4, 0);
    }
    sub_DllSangoIntro_00000590(t, self->m_4, sub_DllSangoIntro_000001E8(self->m_14), 0);
    sub_DllSangoIntro_00000598(self->m_14, self->m_4);
    PlaySeq(t, self, self->m_14, a, b_s, 10);
    sub_DllSangoIntro_00000578(t, self->m_4, self->m_30, a, b_s, 8, 0);
    sub_DllSangoIntro_000005A0(self->m_14, self->m_4);
}
