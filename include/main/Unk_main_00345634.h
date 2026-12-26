#ifndef UNK_MAIN_00345634_H
#define UNK_MAIN_00345634_H

#include "types.h"
#include "Unk_main_vtable_005DE400.h"

// the object 0x00345634 gives its message data to (only these two members are known)
struct Unk_main_00345634 {
    u8 unk_0[0x14];
    Unk_main_vtable_005DE400 *m_msgData;  // +0x14
    u8 m_loaded;                          // +0x18
};

#endif
