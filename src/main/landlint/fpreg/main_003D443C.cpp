//@flags: fpreg
//! 0x003D443C sub_main_003D443C
#include "types.h"
#include "main/Unk_sub_main_003D4AC0.h"
#include "main/Unk_main_ScanTables3E829C.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_003D443C(s32 arg0, Unk_sub_main_003D4AC0_Ctx *arg1)
{
    u32 kind;
    u32 i = 0;
    do {
        const Unk_Entry10 *entry = &data_005862E4[i];
        if (!(entry->m_04 != arg0)) {
            if (!(entry->m_02 & 1)) {
                continue;
            }
            if (!(i < 0x4EU)) {
                sub_00126174(0, 0, 0);
                continue;
            }
            kind = entry->m_02 << 0x1A;
            if (!((kind >> 0x1C) != 1)) {
                if (arg1->m_0->m_129a0.GetD8() != 0) {
                    continue;
                }
                return i + 1;
            }
            if ((kind >> 0x1C) != 2) {
                return i + 1;
            }
            if (arg1->m_0->m_129a0.GetD8() == 1) {
                return i + 1;
            }
        }
    } while (++i < 0x4EU);
    return 0;
}
