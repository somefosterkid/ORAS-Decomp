#ifndef UNK_DLLTRADEDEMO_DEMOSETUP_0000142C_H
#define UNK_DLLTRADEDEMO_DEMOSETUP_0000142C_H
#include "types.h"

// Second argument of the demo setup functions (DllTradeDemo 0000142C, DllEggDemo 0000115C):
// m_4 is the heap their allocations use, m_C and m_10 go to the 0x68-byte object's set-up.
struct Unk_DllTradeDemo_Arg1_0000142C {
    void *m_0;
    void *m_4;
    void *m_8;
    s32 m_C;
    s32 m_10;
};

// The object of 0x68 bytes they allocate after the 0x4C-byte one.
struct Unk_DllTradeDemo_Obj68 {
    u8 pad_0[0x68];
};
#endif
