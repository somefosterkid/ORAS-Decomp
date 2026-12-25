#ifndef UNK_MAIN_002F4150_H
#define UNK_MAIN_002F4150_H

#include "types.h"
#include "main/Unk_sub_main_002FCB68.h"
#include "main/Unk_sub_main_002F40C4_Arg0.h"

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

struct Unk_main_002F4150_State {
    u8 unk_0[0x8];
    u32 m_8;
    u32 m_C;
    u8 m_10;
};

struct Unk_main_002F4150 {
    u8 unk_0[0x8];
    Unk_main_002F4150_State *m_8;
    u8 unk_C[0x6];
    u8 m_12;
    u8 m_13;
    u32 m_14;  // flags
    u8 unk_18[0x4];
    u32 m_1C;
    Unk_main_002F4150_Entry *m_20;
    Unk_main_002F4150_Entry *m_24;
    u32 m_28;
    u8 unk_2C[0x14];
    Unk_State_002FCB68 m_40;
    u8 unk_F0[0x10];
    Unk_sub_main_002F40C4_Arg0 m_100;
    Unk_main_002F4150_Listener *m_12c;
};

#endif
