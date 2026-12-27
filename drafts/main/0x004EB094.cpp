//@flags: fpreg
//! 0x004EB094 sub_main_004EB094
#include "types.h"
#include "main/Unk_004EB094.h"
#include "main/sub_main_0014EB68.h"
#include "main/sub_main_0014EB40.h"

extern "C" s32 sub_main_004EB37C(Unk_004EB094 *self, s32 id);

static __forceinline s32 FindEntry(s32 id) {
    {
        s32 id_in = id;
        for (s32 i = 0; data_0058C4A4[i].m_0 != 0; i++) {
            if (data_0058C4A4[i].m_0 == id_in) {
                return i;
            }
        }
    }
    return -1;
}

static __forceinline bool TestBit(const u8 *bits, u16 n) {
    return (bits[n >> 3] & (1 << (n & 7))) != 0;
}

extern "C" void sub_main_004EB094(Unk_004EB094 *self, s32 id, u8 *outA, u8 *outB, u8 *outIndex) {
    u8 *outA_s = outA;
    s32 index = FindEntry(id);
    s32 other = FindEntry(id);
    if ((other == -1 || data_0058C4A4[other].m_4 == 0 || outIndex != 0) && index != -1) {
        s32 base = sub_main_004EB37C(self, id);
        const Unk_0058C4A4_Entry &entry = data_0058C4A4[index];
        for (u32 i = 0; data_0058C4A4[index].m_2 > i; i++) {
            if (TestBit(self->m_3b8, base + i)) {
                *outIndex = i;
                *outB = 0;
                break;
            }
            if (TestBit(self->m_3de, base + i)) {
                *outIndex = i;
                *outB = 1;
                break;
            }
        }
        u8 * h2 = self->m_1ec;
        if (TestBit(h2, ((u16) (id - 1))) || TestBit(self->m_2ac, ((u16) (id - 1)))) {
            *outA = 0;
        }
        if (TestBit(self->m_24c, ((u16) (id - 1))) || TestBit(self->m_30c, ((u16) (id - 1)))) {
            *outA = 1;
        }
        sub_main_0014EB68(id, *outIndex);
    } else {
        u16 h0 = (u16) (id - 1);
        *outIndex = 0;
        if (TestBit(self->m_1ec, ((u16) (id - 1)))) {
            *outA = 0;
            *outB = 0;
        }
        Unk_004EB094 * h3 = self;
        if (TestBit(h3->m_24c, (h0))) {
            *outA = 1;
            *outB = 0;
        }
        u8 * h1 = h3->m_2ac;
        if (TestBit(h1, ((u16) (id - 1)))) {
            *outA_s = 0;
            *outB = 1;
        }
        if (TestBit(h3->m_30c, ((u16) (id - 1)))) {
            *outA_s = 1;
            *outB = 1;
        }
        sub_main_0014EB68(id, *outIndex);
    }
    if (sub_main_0014EB40(0x14) == 0xFF) {
        *outA_s = 2;
    }
}
