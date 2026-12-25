//! 0x004A5BE8 sub_main_004A5BE8
#include "types.h"
#include "main/Unk_main_005E1C5C_Slot.h"

extern "C" s32 sub_main_004A5BE8(const Unk_main_DressUpParam *dressUpParam, const Unk_main_DressUpParam *dressUpParam2) {
    const Unk_main_DressUpParam *dressUpParam3;
    s16 index;
    s32 result;
    result = 1;
    index = 0;
    for (;;) {
        dressUpParam3 = dressUpParam;
        if (dressUpParam3->m_4[index] != dressUpParam2->m_4[index]) {
            result = 0;
        } else {
            index += 1;
            if ((s32) index < 0xE) {
                continue;
            }
        }
        return result;
    }
}
