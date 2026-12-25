//@flags: fpreg
//! 0x004675E4 sub_main_004675E4
#include "types.h"
#include "main/sub_main_0014EA9C.h"
#include "main/Unk_sub_main_004675E4_Arg0.h"

extern "C" void sub_00126174(int, int, int);

static __forceinline void ClearBit(u8 *bits, u16 n) {
    bits[n >> 3] &= (1 << (n & 7)) ^ 0xFF;
}

static __forceinline void SetFormBit(u8 *bits, u16 n) {
    if ((n >> 3) < 0x26) {
        bits[n >> 3] |= 1 << (n & 7);
    } else {
        sub_00126174(0, 0, 0);
    }
}

static __forceinline void SetBit(u8 *bits, u16 n) {
    s32 val = 0x60;
    u32 val_in = val;
    if (!((n >> 3) < val_in)) {
        sub_main_0014EA9C(0, 0, 0);
    } else {
        bits[n >> 3] |= 1 << (n & 7);
    }
}

extern "C" void sub_main_004675E4(Unk_sub_main_004675E4_Arg0 *self, u32 id, s32 kind, s32 flag, u32 form) {
    if (id == 0x19) {
        if (form - 1 <= 5) {
            form = 6;
        }
    }
    u32 base = 0;
    for (u32 i = 0; data_0058C4A4[i].m_0 != 0; i++) {
        if (data_0058C4A4[i].m_0 == id) {
            for (u32 j = 0; j < data_0058C4A4[i].m_2; j++) {
                {
                    u8 *bits = self->m_3B8[0];
                    u16 n = base + j;
                    bits[n >> 3] &= (1 << (n & 7)) ^ 0xFF;
                }
                {
                    u8 *bits = self->m_3B8[1];
                    u16 n = base + j;
    bits[n >> 3] &= (1 << (n & 7)) ^ 0xFF;
                }
            }
            if (form >= data_0058C4A4[i].m_2) {
                form = 0;
            }
            if (flag) {
                {
                    u8 *bits = self->m_3B8[1];
                    u16 n = base + form;
                    u32 val = 0x26;
                    if (!((n >> 3) < val)) {
                        sub_00126174(0, 0, 0);
                    } else {
                        bits[n >> 3] |= 1 << (n & 7);
                    }
                }
            } else {
                SetFormBit(self->m_3B8[0], base + form);
            }
            break;
        }
        base += data_0058C4A4[i].m_2;
    }
    u32 bit = id - 1;
    for (u32 k = 0; k < 4; k++) {
        {
            u16 bit_in = bit;
            u8 *bits = self->m_1EC[k];
            bits[bit_in >> 3] &= (1 << (bit_in & 7)) ^ 0xFF;
        }
    }
    if (kind == 0) {
        if (flag) {
            SetBit(self->m_1EC[2], bit);
        } else {
            SetBit(self->m_1EC[0], bit);
        }
    } else if (kind == 1) {
        if (flag) {
            SetBit(self->m_1EC[3], bit);
        } else {
            SetBit(self->m_1EC[1], bit);
        }
    } else {
        if (flag) {
            SetBit(self->m_1EC[2], bit);
        } else {
            SetBit(self->m_1EC[0], bit);
        }
    }
}
