#ifndef INCLUDE_DLLSTARTMENU_UNK_DLLSTARTMENU_VTABLE_000021F4_OBJECTS_H
#define INCLUDE_DLLSTARTMENU_UNK_DLLSTARTMENU_VTABLE_000021F4_OBJECTS_H

#include "types.h"

// objects the main system's update function (DllStartMenu:00000A68) reaches into

// what +0x4 of the main system points at: only the byte set when the menu is left is known
struct Unk_DllStartMenu_vtable_000021F4_Owner {
    u8 unk_0[0x2];
    u8 m_2;  // +0x2
};

// the pane code.bin:sub_00419A28 is called on: only the byte cleared after it is known
struct Unk_DllStartMenu_vtable_000021F4_Pane {
    u8 unk_0[0xdd];
    u8 m_dd;  // +0xdd
};

#endif
