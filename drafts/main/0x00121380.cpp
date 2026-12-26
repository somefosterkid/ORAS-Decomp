//! 0x00121380 sub_main_00121380
#include "types.h"
#include "Unk_Stack001399F0.h"

extern "C" void sub_main_001399F0(Unk_Src121380 *src);
extern "C" void sub_main_0012B724(Unk_Src121380 *src);
extern "C" s32 sub_main_0016AC24(Unk_Src121380 *src);
extern "C" u8 sub_main_0013E9F0(Unk_Src121380 *src);
extern "C" u8 sub_main_0013E928(Unk_Src121380 *src);
extern "C" u8 sub_main_0013E984(Unk_Src121380 *src);
extern "C" u8 sub_main_0013EA4C(Unk_Src121380 *src);
extern "C" u8 sub_main_0013EABC(Unk_Src121380 *src);
extern "C" u16 sub_main_0013E8D0(Unk_Src121380 *src);
extern "C" s32 sub_main_0012FB7C(Unk_Src121380 *src);
extern "C" u64 sub_main_0012FBDC(Unk_Src121380 *src);
#include "Unk_Rec8_0011871C.h"
extern "C" void sub_main_0011871C(u64 *out);
static inline void Unk_FillHead121380(Unk_Data121380 *d, Unk_Src121380 *src) {
    Unk_Data121380 *d_s = d;
    d_s->m_4 = sub_main_0016AC24(src);
    d->m_8 = sub_main_0013E9F0(src);
    d->m_9 = sub_main_0013E928(src);
    d->m_B = sub_main_0013E984(src);
    d->m_C = sub_main_0013EA4C(src);
    d->m_D = sub_main_0013EABC(src);
    d->m_E = sub_main_0013E8D0(src);
}

extern "C" void sub_main_00121380(Unk_Obj121380 *self) {
    Unk_Data121380 *d = &self->m_8;
    Unk_Src121380 src;
    sub_main_001399F0(&src);
    sub_main_0012B724(&src);
    d->m_0 = 0x20110911;
    Unk_Src121380 *src_at = &src;
    Unk_FillHead121380(&self->m_8, src_at);
    self->m_8.m_10 = sub_main_0012FB7C(src_at);
    Unk_Data121380 *d_in2 = d;
    s32 kept1 = 0;
    d_in2->m_18 = Unk_Words121380_18(sub_main_0012FBDC(src_at), kept1);
    d_in2->m_24.Set(kept1, kept1);
    u64 v;
    sub_main_0011871C(&v);
    d_in2->m_30 = v;
}
