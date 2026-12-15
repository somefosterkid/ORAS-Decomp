//@flags: fpreg
#include "types.h"
#include "main/Unk_Quad32.h"

//! 0x004E7A1C sub_main_004E7A1C
extern "C" void sub_main_004E7A1C(Unk_Quad32 *dst, Unk_HasQuadAt<8> *src) { *dst = src->m_quad; }

//! 0x004E77A4 sub_main_004E77A4
extern "C" void sub_main_004E77A4(Unk_Quad32 *dst, Unk_HasQuadAt<8> *src) { *dst = src->m_quad; }

//! 0x004E7A3C sub_main_004E7A3C
extern "C" void sub_main_004E7A3C(Unk_Quad32 *dst, Unk_HasQuadAt<0x18> *src) { *dst = src->m_quad; }

//! 0x004E7A4C sub_main_004E7A4C
extern "C" void sub_main_004E7A4C(Unk_Quad32 *dst, Unk_HasQuadAt<0x18> *src) { *dst = src->m_quad; }

//! 0x004E76F0 sub_main_004E76F0
extern "C" void sub_main_004E76F0(Unk_Quad32 *dst, Unk_HasQuadAt<0x18> *src) { *dst = src->m_quad; }

//! 0x004E7700 sub_main_004E7700
extern "C" void sub_main_004E7700(Unk_Quad32 *dst, Unk_HasQuadAt<0x18> *src) { *dst = src->m_quad; }

//! 0x004E7984 sub_main_004E7984
extern "C" void sub_main_004E7984(Unk_Quad32 *dst, Unk_HasQuadAt<0x1b8> *src) { *dst = src->m_quad; }

//! 0x004E7954 sub_main_004E7954
extern "C" void sub_main_004E7954(Unk_Quad32 *dst, Unk_HasQuadAt<0x1a8> *src) { *dst = src->m_quad; }

//! 0x004EA9C8 sub_main_004EA9C8
extern "C" void sub_main_004EA9C8(Unk_HasQuadAt<0x38> *src, Unk_Quad32 *dst) { *dst = src->m_quad; }

//! 0x0048840C sub_main_0048840C
extern "C" void sub_main_0048840C(Unk_HasQuadPairAt<0x194> *src, Unk_Quad32 *dst)
{
    dst[0] = src->m_quads.m_q[0];
    dst[1] = src->m_quads.m_q[1];
}

//! 0x003A8B94 sub_main_003A8B94
extern "C" void sub_main_003A8B94(Unk_Quad32 *dst, Unk_Quad32 *src)
{
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

//! 0x004C809C sub_main_004C809C
extern "C" void sub_main_004C809C(u32 unused, Unk_Words7 *dst, Unk_Words7 *src) { *dst = *src; }

//! 0x004E8194 sub_main_004E8194
extern "C" bool sub_main_004E8194(Unk_QuadTable100 *p, u32 idx, Unk_Quad32 *out)
{
    if (idx < 100) {
        *out = p->m_quad[idx];
    }
    return idx < 100;
}

//! 0x00440B18 sub_main_00440B18
extern "C" void sub_main_00440B18(Unk_QuadStack3 *p, Unk_Quad32 *q)
{
    if (p->m_count < 3) {
        p->m_quad[p->m_count] = *q;
        p->m_count = p->m_count + 1;
    }
}

//! 0x00253994 sub_main_00253994
extern "C" void sub_main_00253994(Unk_Words7Dst *dst, Unk_Words7Src *src)
{
    if (dst->m_unk75) {
        dst->m_words = src->m_words;
    }
}

//! 0x004E7974 sub_main_004E7974
extern "C" void sub_main_004E7974(Unk_Quad32 *dst, Unk_HasQuadAt<0x1b8> *src) { *dst = src->m_quad; }
