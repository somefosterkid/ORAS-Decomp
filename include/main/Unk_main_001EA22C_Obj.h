#ifndef MAIN_UNK_MAIN_001EA22C_OBJ_H
#define MAIN_UNK_MAIN_001EA22C_OBJ_H

#include "types.h"

class Unk_main_vtable_005D4820;

// the object sub_main_001EA22C works on (names are guesses, the offsets are the game's)
struct Unk_main_001EA22C_Obj {
    u8 *m_0;        // +0x0: sub-object passed to the sub_main_0036xxxx checks
    u8 unk_4;
    u8 m_5;         // +0x5: result of sub_main_001EA764
    u8 unk_6[2];    // +0x6: 1 while the load thread runs (0x001EA530)
    Unk_main_vtable_005D4820 *m_8;  // +0x8: the load thread
    u8 unk_c;
    u8 m_d;         // +0xd: result of the last check
    u8 m_e;         // +0xe: cleared on entry
    u8 unk_f[0x424 - 0xf];
    void *m_424;    // +0x424: the loaded file
    u32 m_428;      // +0x428: its size
};

#endif
