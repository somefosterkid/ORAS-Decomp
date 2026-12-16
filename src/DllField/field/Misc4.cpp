#include "DllField/Unk_DllField_Misc4.h"
#include "proto/sub_004C5278.h"

void f_DllField_0009203C(Unk_DllField_Slots* p, s32 i, s32 v);
u32 sub_003F5B1C(s32 p);

// not matched: the game saves r4 for a zero it keeps in a register (36 vs 44 bytes): DllField:0x000152C0
//! DllField:0x00015F24 f_DllField_00015F24
void f_DllField_00015F24(Unk_DllField_Slots* a)
{
    for (s32 i = 0; i <= 2; i++) {
        f_DllField_0009203C(a, i, 1);
    }
}

// not matched: float registers s2/s3 swapped, 6 forms tried: DllField:0x00016AB0 and 0x00016B68
//! DllField:0x0000D8EC f_DllField_0000D8EC
bool f_DllField_0000D8EC(Unk_DllField_Link0* a)
{
    Unk_DllField_Link1* l = a->m_24;
    if (!l) {
        return false;
    }
    Unk_DllField_Link2* m = l->m_04;
    if (!m) {
        return false;
    }
    void* p = m->m_10;
    if (!p) {
        return false;
    }
    return sub_004C5278(p) != 0;
}

// not matched: the game does the three loads/stores strictly in order, ours hoists loads: DllField:0x00020ED8
