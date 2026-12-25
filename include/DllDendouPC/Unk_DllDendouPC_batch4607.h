#ifndef INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_BATCH4607_H
#define INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_BATCH4607_H
#include "types.h"
// Objects known only by the offsets the game reads; names are guesses.
struct Unk_DllDendouPC_Obj21AC;
struct Unk_DllDendouPC_Obj28 {
    Unk_DllDendouPC_Obj21AC *m_0;
};
// DllDendouPC:000032A4 is entered on the base at +0x84 of an object whose state is at +0x88
struct Unk_DllDendouPC_Head84 {
    u8 unk_0[0x84];
};
struct Unk_DllDendouPC_Listener {
    void *m_0;
    s32 m_4;
};
struct Unk_DllDendouPC_Owner84 : Unk_DllDendouPC_Head84, Unk_DllDendouPC_Listener {};
#endif
