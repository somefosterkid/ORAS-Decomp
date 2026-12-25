#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0006E450_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0006E450_H

#include "types.h"

class Unk_main_vtable_005DE400;
class Unk_main_vtable_005DE3BC;
class Unk_main_Heap;
struct Unk_DllField_MsgFont_00054308;

// What DllField:0x0006E450 reads of its argument.
struct Unk_DllField_0006E450_Src {
    u32 m_0;
    Unk_main_Heap *m_4;
};

struct Unk_DllField_0006E450 {
    u8 unk_0[4];
    Unk_DllField_0006E450_Src *m_4;
    u8 unk_8[0xBC];
    Unk_main_vtable_005DE400 *m_c4;
    u8 unk_C8[8];
    Unk_DllField_MsgFont_00054308 *m_d0;
};

// The receiver of the finished text (slot 4).
struct Unk_DllField_0006E450_Window {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void SetText(Unk_main_vtable_005DE3BC *text);
};

#endif
