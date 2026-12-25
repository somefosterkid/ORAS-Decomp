// The object of DllField:0x00074158: shows a message of its table (+0xC4) in the text pane of one of its windows.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00074158_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00074158_H

#include "types.h"
#include "Unk_main_vtable_005DE3BC.h"

struct Unk_DllField_00074158_Heaps {
    u32 m_0;
    Unk_main_Heap *m_heap;
};
struct Unk_DllField_00074158_Entry {
    void *m_window;
    u32 m_4;
};
struct Unk_DllField_00074158_Self {
    u32 m_0;
    Unk_DllField_00074158_Heaps *m_4;
    u8 unk_8[0x90];
    Unk_DllField_00074158_Entry m_98[5];
    u8 unk_c0[4];
    void *m_c4;
};

#endif
