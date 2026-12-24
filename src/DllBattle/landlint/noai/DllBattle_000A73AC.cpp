//@flags: noai
//! DllBattle:0x000A73AC sub_DllBattle_000A73AC
#include "proto/f_DllBattle_00075DB4.h"

bool f_DllBattle_00075DB4(Unk_DllBattle_PokeParam* p, u32 type) {
    if (type != 0x12) {
        bool on = (p->m_1c[24] & 7) != 0;
        u8 a = p->m_100[0];
        if (a == 2 && on) {
            a = 0x12;
        }
        u8 b = p->m_100[1];
        if (b == 2 && on) {
            b = 0x12;
        }
        if (a != 0x12) {
            if (b == 0x12) {
                b = a;
            }
        } else {
            if (b == 0x12) {
                b = 0;
            }
            a = b;
        }
        return a == type || b == type || p->m_100[2] == type;
    }
    return false;
}

extern "C" u32 sub_DllBattle_000A73AC(Unk_DllBattle_PokeParam* p) { if (f_DllBattle_00075DB4(p, 7)) { return 0; } return 7; }
