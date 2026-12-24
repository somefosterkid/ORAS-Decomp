#ifndef DLLPCMENU_PCMENULIST_H
#define DLLPCMENU_PCMENULIST_H
#include "types.h"
struct Unk_main_Heap;
// the 0x30-byte list window the menu allocates; only its size is known here
struct PCMenuListWindow {
    u8 m_00[0x30];
};
struct PCMenuListItem {
    s32 m_id;
    void *m_text;
};
struct PCMenuListOwner {
    Unk_main_Heap *m_heap;
    void *m_4;
    u8 m_8[0x10];
    PCMenuListWindow *m_window;
};
#endif
