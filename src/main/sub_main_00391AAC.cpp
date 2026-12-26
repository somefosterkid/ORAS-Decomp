//@flags: fpreg
//! 0x00391AAC sub_main_00391AAC
#include "types.h"
#include "Unk_main_vtable_005DDF40.h"
#include "main/Unk_main_KeyArg.h"
#include "main/_ZN10Unk_KeyMap9FindEntryEjPiPh.h"
#include "main/sub_main_0038DD24.h"
#include "main/sub_main_0038A6C0.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" s32 sub_main_00391AAC(Unk_main_vtable_005DDF40 *object, Unk_main_KeyArg *keyArg, u8 *ptr) {
    s32 value;
    u8 value2;
    s32 value3;
    u8 *ptr2;
    value = -1;
    value2 = 0;
    value3 = _ZN10Unk_KeyMap9FindEntryEjPiPh(object, keyArg, &value, &value2);
    if (value3 != 0) {
        return sub_main_0038DD24(object, value3, value2, value, ptr);
    } else {
        Unk_main_KeyResult *keyResult;
        keyResult = 0;
        s32 r = sub_main_0038A6C0(object, keyArg, ptr, &keyResult);
        if (r != 0) {
            if ((keyArg->m_1C != 6) && (keyArg->m_1C != 8)) {
            } else if (keyResult->m_8 == -1) {
                keyResult->m_8 = 0;
                if (IsIndexValid(0, keyResult->m_c->m_0)) {
                    ptr2 = keyResult->m_c->m_4;
                    *ptr2 |= 1;
                }
            }
        }
        return r;
    }
}
