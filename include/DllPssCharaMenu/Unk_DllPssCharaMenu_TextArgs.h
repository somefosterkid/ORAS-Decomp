#ifndef UNK_DLLPSSCHARAMENU_TEXTARGS_H
#define UNK_DLLPSSCHARAMENU_TEXTARGS_H

#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"

struct Unk_DllPssCharaMenu_TextOwner {
    u8 unk_0[0x5C];
    void *m_5c;     // +0x5c
};

struct Unk_DllPssCharaMenu_TextSrc {
    u8 unk_0[4];
    Unk_main_Heap *m_heap;   // +0x4
};

#endif
