// g6t6728: the object DllUSSecretBase:0x000079B4 sets up: one main icon and up to 25 item icons.
// Names are guesses, offsets are the game's.
#ifndef DLLUSSECRETBASE_UNK_SECRETBASEICONLIST_H
#define DLLUSSECRETBASE_UNK_SECRETBASEICONLIST_H

#include "types.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000001C0.h"

struct Unk_SBIconData {
    u32 m_0;
    u16 m_4;        // picture id
    u8 m_6[0x12];
    u8 m_18;
    u8 m_19[7];
    f32 m_20;
    u8 m_24[0x10];
    u16 m_34;
    u16 m_36;
};

struct Unk_SBIconItem {
    u32 m_0;
    Unk_SBIconData *m_4;
};

// width in m_0[0], height in m_0[4]
struct Unk_SBIconSize {
    u16 m_0[8];
};

extern "C" void sub_DllUSSecretBase_00000188(u16 id, Unk_SBIconSize *size);

struct Unk_SBIcon {
    u16 m_x;
    u16 m_y;
    u8 m_type;
    Unk_SBIconItem *m_item;
    Unk_SBIcon() {}
};

struct Unk_SBMainIcon {
    Unk_SBIconItem *m_item;
    u16 m_x;
    u16 m_y;
    f32 m_c;
    u8 m_type;
};

struct Unk_SecretBaseIconList {
    u32 m_0;
    Unk_SBMainIcon m_main;
    Unk_SBIcon m_icons[25];
    u16 m_count;
};

#endif
