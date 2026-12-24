#ifndef UNK_MAIN_PROFILEBUTTONLIST_H
#define UNK_MAIN_PROFILEBUTTONLIST_H
#include "types.h"
// list of the profile cursor's buttons (pointer at cursor +0x4c); names are guesses
struct Unk_main_ProfileButtonLink {
    Unk_main_ProfileButtonLink *m_next;
};
struct Unk_main_ProfileButtonInfo {
    u8 unk_0[8];
    s32 m_8;        // index in the page's row of data_0058BD50
    u8 unk_C[9];
    u8 m_15;        // enabled
    u8 m_16;
    u8 unk_17;
};
struct Unk_main_ProfileButtonItem : public Unk_main_ProfileButtonInfo, public Unk_main_ProfileButtonLink {
};
struct Unk_main_ProfileButtonList {
    u32 m_0;
    Unk_main_ProfileButtonLink m_head;
};
#endif
