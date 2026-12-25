#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/sub_DllBag_000001E8.h"
#include "proto/sub_DllBag_00009D10.h"
#include "proto/sub_DllBag_0000AAC0.h"

//! DllBag:0x00010718 sub_DllBag_00010718
extern "C" s32 sub_DllBag_00010718(Unk_DllBag_vtable_00015C68 *a0) {
    sub_DllBag_00009D10(a0, a0->m_58->m_4c.m_0);
    Unk_DllBag_MainSystemView *inner = a0->m_58;
    u32 i = 0;
    do {
        sub_DllBag_000001E8(inner->m_0->m_8, 1, data_DllBag_000153A4[i].m_0, 0);
        i += 1;
    } while (i < 6U);
    sub_DllBag_0000AAC0(a0, 0);
    return 0x10;
}
