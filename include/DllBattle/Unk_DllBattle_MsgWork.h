#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MSGWORK_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_MSGWORK_H
#include "types.h"

// Fields of data_DllBattle_0000F474 used by the message code; the names are guesses.
struct Unk_DllBattle_MsgView {
    u8 unk_0[0x10];
    u8 *m_10;
};

struct Unk_DllBattle_MsgWork {
    Unk_DllBattle_MsgView *m_0;
    s32 m_4;
    void *m_8;
    void *m_c;
    u8 unk_10[8];
    void *m_18;
    u8 unk_1c[0x5C];
    s32 m_78;
    u16 m_7c;
};

#endif
