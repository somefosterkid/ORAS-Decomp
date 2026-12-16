//@flags: fpreg
//! 0x004EC120 _ZN18Unk_main_ZukanBits7CountIfEjP17Unk_main_004EC59C
#include "Unk_main_ZukanBits.h"

#include "DllBattleVideoPlayer/Slots.h"
#include "Unk_main_004EC59C.h"
void sub_004E6F24(u32, u32, u32);
extern u16 data_0058C194[3];
extern u16 data_0058C696[15];

bool Unk_main_ZukanBits::Has(u32 id) const {
    if (m_04 != MAGIC) sub_0011F074(0, 0, 0);
    if (id == 0 || id > COUNT) {
        sub_004E6F24(0, 0, 0);
        return false;
    }
    return m_0c.Test(id);
}

u16 Unk_main_ZukanBits::CountIf(u32 b, Unk_main_004EC59C* t, u32 unused) {
    u16 n = 0;
    if (m_04 != MAGIC) sub_0011F074(0, 0, 0);
    for (s32 id = 1; id <= 0x2d1; id++) {
        if (Has((u16)id) && sub_004EC59C(t, id, b)) n++;
    }
    return n;
}
