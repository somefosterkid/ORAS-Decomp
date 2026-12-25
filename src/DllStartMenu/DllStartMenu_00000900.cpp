//! DllStartMenu:0x00000900 sub_DllStartMenu_00000900
#include "types.h"
#include "DllStartMenu/Unk_DllStartMenu_vtable_000021F4.h"
#include "proto/sub_DllStartMenu_00000188.h"
#include "DllStartMenu/sub_DllStartMenu_00000180.h"

extern "C" void sub_DllStartMenu_00000900(Unk_DllStartMenu_vtable_000021F4 *arg0, s32 arg1) {
    const int kHeld60066 = 0x60066;
    arg0->m_38 = (u32)(arg1 + 7);
    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
        sub_DllStartMenu_00000188(kHeld60066, 0, -1, 0);
        sub_DllStartMenu_00000180(arg0->m_18, 0);
        return;
    }
}
