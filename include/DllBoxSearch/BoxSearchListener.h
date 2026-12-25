#ifndef INCLUDE_DLLBOXSEARCH_BOXSEARCHLISTENER_H
#define INCLUDE_DLLBOXSEARCH_BOXSEARCHLISTENER_H

#include "types.h"

struct Unk_DllBoxSearch_ListenerHead {
    u8 unk_0[0x84];
};
struct Unk_DllBoxSearch_Listener {
    u32 m_0;
};
struct Unk_DllBoxSearch_ListenerOwner : Unk_DllBoxSearch_ListenerHead, Unk_DllBoxSearch_Listener {
    s32 m_88;
};

#endif
