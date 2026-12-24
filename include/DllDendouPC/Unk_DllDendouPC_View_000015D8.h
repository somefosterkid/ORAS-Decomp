#ifndef INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_VIEW_000015D8_H
#define INCLUDE_DLLDENDOUPC_UNK_DLLDENDOUPC_VIEW_000015D8_H
#include "types.h"

// records returned by sub_DllDendouPC_000001B8; a zero m_0 ends the list
struct Unk_DllDendouPC_Rec48_000015D8 {
    u16 m_0;
    u8 m_2[0x46];
};

struct Unk_DllDendouPC_Pane_000015D8 {
    u8 m_0[4];
    void *m_4;
    u8 m_8[0x88];
    void *m_90;
};

struct Unk_DllDendouPC_Icons_000015D8 {
    u8 m_0[0x18];
    void *m_18;
};

struct Unk_DllDendouPC_Views_000015D8 {
    Unk_DllDendouPC_Pane_000015D8 *m_0;
    Unk_DllDendouPC_Icons_000015D8 *m_4;
};

struct Unk_DllDendouPC_Self_000015D8 {
    u8 m_0[0x10];
    void *m_10;
    u8 m_14[2];
    s16 m_16;
    u8 m_18[0x10];
    Unk_DllDendouPC_Views_000015D8 *m_28;
};
#endif
