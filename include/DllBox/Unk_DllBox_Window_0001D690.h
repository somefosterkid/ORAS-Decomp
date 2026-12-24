#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_WINDOW_0001D690_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_WINDOW_0001D690_H
#include "types.h"
// The object at Unk_DllBox_this_000112B0::m_28: slot 8 of its vtable polls it, m_88 is the state the poll functions read.
// Names are unknown.
class Unk_DllBox_Window_0001D690 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();

    u8 unk_4[0xc];
    u32 m_10;          // code.bin 0033CB38 passes it to 0034B2E8 with the word of data_00580400 it picks
    u8 unk_14[0x74];
    s32 m_88;
};
#endif
