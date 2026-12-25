//! DllStartMenu:0x00000798 sub_DllStartMenu_00000798
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "G6T4610Objects.h"
#include "DllStartMenu/sub_DllStartMenu_00000210.h"
#include "DllStartMenu/sub_DllStartMenu_00000208.h"
#include "DllStartMenu/sub_DllStartMenu_00000180.h"
#include "DllStartMenu/sub_DllStartMenu_00000218.h"

extern "C" s32 sub_DllStartMenu_00000798(Unk_DllStartMenu_vtable_000021F4 *object) {
    s32 result;

    if ((object->m_34 != 0) || (sub_DllStartMenu_00000210(sub_DllStartMenu_00000208(), 0) != 0)) {
        sub_DllStartMenu_00000180(object->m_18, 0);
        object->m_c = 7;
        const s32 &one = 1;  // needed for the match
        sub_DllStartMenu_00000218(2, 0, 8, 0);
        object->m_10 = one;
        sub_DllStartMenu_00000180(object->m_18, 0);
        return 2;
    }
    if (object->m_18->m_78 != 2) {
        if (object->m_38 != 0xB) {
            result = 5;
        } else {
            result = 3;
        }
        return result;
    }
    object->m_14 = 0;
    return 6;
}
