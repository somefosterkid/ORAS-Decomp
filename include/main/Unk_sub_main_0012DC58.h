#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0012DC58_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0012DC58_H

#include "types.h"

// The six names sub_main_0012DC58 fills from a message file; only +0x84 and on are known.
struct Unk_sub_main_0012DC58_Names {
    u8 m_00[0x84];
    u16 m_names[6][0x11];  // +0x84
};

// One name to load: the slot in m_names and the message id.
struct Unk_sub_main_0012DC58_Entry {
    s32 m_slot;
    u32 m_message;
};

#endif
