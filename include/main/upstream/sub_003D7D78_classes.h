#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003D7D78_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003D7D78_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003D7D78.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_MenuItem;
struct Unk_MenuFlow { u8 pad[0x24]; u8 unk_24; u8 m_closed; void Close(u8 on) { m_closed = on; } };

struct Unk_MenuHolder { u8 pad[0x1C]; Unk_MenuFlow* m_flow; };

struct Unk_MenuGlobal { u8 pad[0x1E4]; Unk_MenuHolder* m_holder; };

struct Unk_MenuSystem { u8 pad[0x174]; Unk_MenuItem* m_item; };

struct Unk_MenuWork { u8 pad[0x18]; void* unk_18; Unk_MenuGlobal* m_global; u8 pad20[0x28]; Unk_MenuSystem* m_system; };

struct Unk_FieldMenu_sub_003D7D78 {
    u8 pad[0x18];
    u32 m_step;
    Unk_MenuItem* m_item;
    u16 m_first;
    u16 m_next;
    u8 m_openFirst;
    u8 m_keep;
};


#endif
