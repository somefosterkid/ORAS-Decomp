#include "main/Unk_main_003B3C70.h"

//! code.bin:0x003B3C7C sub_003B3C7C
void sub_003B3C7C(Unk_main_003B3C70_Handle* h, u16 v) {
    sub_00168E3C(h);
    sub_0016BC00(h, 1)->m_value2 = v;
    sub_main_00168DCC(h);
}

//! code.bin:0x003B3CB0 sub_003B3CB0
void sub_003B3CB0(Unk_main_003B3C70_Handle* h, u32 on) {
    sub_00168E3C(h);
    Unk_main_003B3C70_RecB* rec = sub_0016BCFC(h, 1);
    rec->m_flags2D = (rec->m_flags2D & ~0x80) | ((on << 7) & 0x80);
    sub_main_00168DCC(h);
}

//! code.bin:0x003B3CF8 sub_003B3CF8
void sub_003B3CF8(Unk_main_003B3C70_Handle* h, u32 bit) {
    sub_00168E3C(h);
    if (bit <= 0x1F) {
        u32 mask = 1u << bit;
        sub_0016BC00(h, 1)->m_bits28 |= mask;
    } else if (bit <= 0x3F) {
        u32 mask = 1u << (bit - 0x20);
        sub_0016BC00(h, 1)->m_bits2C |= mask;
    }
    sub_main_00168DCC(h);
}

//! code.bin:0x003B3D68 sub_003B3D68
void sub_003B3D68(Unk_main_003B3C70_Handle* h, u8 v) {
    sub_00168E3C(h);
    sub_0016BC00(h, 1)->m_value20 = v;
    sub_main_00168DCC(h);
}


