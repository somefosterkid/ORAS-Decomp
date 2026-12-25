//@flags: O2
//! 0x004A02CC sub_main_004A02CC
#include "types.h"
#include "main/Unk_main_005E1C5C_Slot.h"

extern "C" void sub_main_004A02CC(Unk_main_DressUpParam *dressUpParam, const Unk_main_DressUpParam *dressUpParam2) {
    s16 index;
    index = 0;
    do {
        const s16 *ptr = &dressUpParam2->m_4[index];
        s16 *ptr2 = &dressUpParam->m_4[index];  // needed for the match
        ptr2[0] = ptr[0];
        index += 2;
        ptr2[1] = ptr[1];
    } while ((s32) index < 0xE);
}
