//! DllStartMenu:0x00000900 sub_DllStartMenu_00000900
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "proto/sub_DllStartMenu_00000188.h"
#include "DllStartMenu/sub_DllStartMenu_00000180.h"

extern "C" void sub_DllStartMenu_00000900(Unk_DllStartMenu_vtable_000021F4 *object, s32 value) {
    const int kHeld60066 = 0x60066;
    object->m_38 = (u32)(value + 7);
    switch (value) {
    case 0:
    case 1:
    case 2:
    case 3:
        sub_DllStartMenu_00000188(kHeld60066, 0, -1, 0);
        sub_DllStartMenu_00000180(object->m_18, 0);
        return;
    }
}
