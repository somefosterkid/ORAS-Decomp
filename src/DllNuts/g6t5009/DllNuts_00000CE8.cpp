//! DllNuts:0x00000CE8 sub_DllNuts_00000CE8
#include "types.h"
#include "DllNuts/Unk_DllNuts_Row7780.h"
#include "DllNuts/sub_DllNuts_00000188.h"

extern "C" void sub_DllNuts_00000CE8(Unk_DllNuts_Row7780_ObjBC *self, s32 value) {
    if (value != 0 && self->m_5c[0].m_11 == 1) {
        self->m_a4 = 0;
    }
    if (value != 1 && self->m_5c[1].m_11 == 1) {
        self->m_a4 = 1;
    }
    if (value != 2 && self->m_5c[2].m_11 == 1) {
        self->m_a4 = 2;
    }
    if (self->m_a4 == value) {
        self->m_a0 = 0;
        self->m_a4 = -1;
        if (self->m_4 == 3) {
            u32 n = self->m_9c + 1;
            self->m_9c = n;
            if (n >= 90) {
                self->m_9c = 0;
            } else if (data_DllNuts_0000CE28[n] >= 1000) {
                self->m_9c = data_DllNuts_0000CE28[n] % 90;
            }
        } else {
            s32 level = self->m_98;
            if (level <= 1) {
                level++;
                self->m_98 = level;
                switch (level) {
                case 1:
                    sub_DllNuts_00000188(1.125f);
                    break;
                case 2:
                    sub_DllNuts_00000188(1.25f);
                    break;
                }
            }
        }
        s32 index = self->m_98;
        if (self->m_4 == 3) {
            index = data_DllNuts_0000CE28[self->m_9c];
        }
        const Unk_DllNuts_Row7780_TableEntry *table = data_DllNuts_00009048;  // needed for the match
        const Unk_DllNuts_Row7780_Row *row = &table[self->m_4].m_rows[index];
        self->m_ac = row->m_c;
        self->m_b0 = row->m_1c;
    }
}
