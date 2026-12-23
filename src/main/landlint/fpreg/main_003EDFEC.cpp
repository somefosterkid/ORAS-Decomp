//@flags: fpreg
//! 0x003EDFEC sub_main_003EDFEC
#include "types.h"
#include "main/Unk_main_003EDFEC.h"
#include "InlineCopy.h"
extern "C" void sub_main_003D612C(Unk_main_003EDFEC_Sub *s);
extern "C" u16 sub_main_004E88BC(Unk_sub_004E88BC_Arg0 *p);
extern "C" void sub_main_001E7B7C(Unk_main_003EDFEC_Source *p, s32 v);
extern "C" void sub_main_0045B1F0(Unk_sub_004E88BC_Arg0 *p);
static inline void SetState(Unk_main_003EDFEC_Sub *s, u8 a, u8 b, u8 c) { s->m_40 = a; s->m_3C = b; s->m_3F = c; }
//! 0x003EDFEC sub_main_003EDFEC
extern "C" void sub_main_003EDFEC(Unk_main_003EDFEC_Owner *self) {
    Unk_main_003EDFEC_Sub *s = &self->m_20;
    sub_main_003D612C(s);
    Unk_main_003EDFEC_Sub * s_t49 = s;
    Unk_main_003EDFEC_Source *src = s_t49->m_00;
    SetState(s, 1, 0, 4);
    Unk_sub_004E88BC_Arg0 *big = &src->m_00->m_20400;
    if (sub_main_004E88BC(big) != 0xFFFF) {
        sub_main_001E7B7C(src, 1);
        sub_main_0045B1F0(big);
    }
    s->m_04 = src->m_E8;
    s->m_24 = src->m_108;
    s->m_04kind = 2;
}
