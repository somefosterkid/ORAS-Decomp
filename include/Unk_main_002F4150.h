#ifndef UNK_MAIN_002F4150_H
#define UNK_MAIN_002F4150_H

#include "types.h"

// a controller that switches between two entries (+0x20 wanted, +0x24 current); names are unknown
struct Unk_main_002F4150;
struct Unk_main_002F4150_Entry;

struct Unk_main_002F4150_Listener {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_main_002F4150 *owner, Unk_main_002F4150_Entry *entry);  // slot 3
};

struct Unk_main_002F4150_Data {
    u8 unk_0[0x18];
    u32 m_18;  // flags
};

struct Unk_main_002F4150_Entry {
    u8 unk_0[0x8];
    Unk_main_002F4150_Data *m_8;
};

struct Unk_main_002F4150 {
    u8 unk_0[0x12];
    u8 m_12;
    u8 m_13;
    u32 m_14;  // flags
    u8 unk_18[0x8];
    Unk_main_002F4150_Entry *m_20;
    Unk_main_002F4150_Entry *m_24;
    u8 unk_28[0x104];
    Unk_main_002F4150_Listener *m_12c;
};

#endif
