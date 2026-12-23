#ifndef DLLBOX_UNK_DLLBOX_EB80_H
#define DLLBOX_UNK_DLLBOX_EB80_H
#include "types.h"
struct Unk_main_Heap;
// Layouts seen by sub_DllBox_0000EB80; the names are unknown, only the offsets are the game's.
struct Unk_DllBox_EB80_Screen {
    u32 m_0;
    void *m_4;
};
struct Unk_DllBox_EB80_Window {
    Unk_DllBox_EB80_Screen *m_0;
    u32 m_4;
    u8 m_8[0x4fc];
    u8 m_504[0x1c];
    void *m_520;
};
struct Unk_DllBox_EB80_Text {
    void *m_0;
};
struct Unk_DllBox_EB80_Args {
    Unk_DllBox_EB80_Text *m_0;
    u8 m_4[0x24];
    u8 m_28[0xc];
    s32 m_34;
    u8 m_38[0x14];
};
struct Unk_DllBox_EB80_HeapRef {
    u32 m_0;
    Unk_main_Heap *m_4;
};
struct Unk_DllBox_EB80_Self {
    u32 m_0;
    Unk_DllBox_EB80_Args m_4;
    Unk_DllBox_EB80_Window *m_50;
    Unk_DllBox_EB80_HeapRef m_54;
};
#endif
