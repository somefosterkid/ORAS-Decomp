//! 0x00464E44 sub_main_00464E44
#include "types.h"
#include "main/Unk_00464E18.h"
extern "C" void sub_main_00464E44(Unk_00464E18 *o, s32 which, bool on) {
    switch (which) {
    case 2:
        {
        Unk_00464E18_Flags f = o->m_bits;
        f.m_b2 = on;
        o->m_bits = f;
    }
        break;
    case 0:
        {
        Unk_00464E18_Flags f = o->m_bits;
        f.m_b0 = on;
        o->m_bits = f;
    }
        break;
    case 1:
        {
        Unk_00464E18_Flags f = o->m_bits;
        f.m_b1 = on;
        o->m_bits = f;
    }
        break;
    }
}
