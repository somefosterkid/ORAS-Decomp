// written by tools/g6/genfamily.py: a matched sibling's source with this function's values; each matches

#include "Unk_Misc43.h"
#include "Unk_Chunk3CC7F4g.h"


//! 0x0012D250 sub_0012D250
void sub_0012D250(Unk_Flag57* o)
{
    o->m_57 = 0;
    o->m_20->m_d04 = 0;
}

//! 0x003D2C8C sub_003D2C8C
u32 sub_003D2C8C(const Unk_KindFlags* p) {
    u8 k = p->m_0c;
    if (k == 0 || k == 1 || k == 2 || k == 3 || k == 0xC || k == 0xB || k == 0x11 || k == 0x12 || k == 0x13 || k == 0x10 || k == 0xD || k == 0xE || k == 0xF || k == 4) {
        if (p->m_04 & 0x40) {
            return 0;
        }
    }
    return 1;
}

