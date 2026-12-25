#ifndef MAIN_UNK_MAIN_00440720_H
#define MAIN_UNK_MAIN_00440720_H
#include "main/Unk_main_Id.h"

// Names are guesses; only what sub_main_00440720 (code.bin 0x00440720) touches. m_c is the list's end node; the nodes are
// embedded 0x20 bytes into their entries.
struct Unk_main_00440720_Entry {
    u8 m_0[0x10];
    Unk_main_Id m_10;
};

struct Unk_main_00440720 {
    s32 m_0;
    void *m_4;
    s32 m_8;
    u8 *m_c;
};

extern "C" void *sub_main_00151D10(void *, Unk_main_Id *);
extern "C" s32 sub_main_0013F980(Unk_main_00440720 *, void *, Unk_main_00440720_Entry *);

#endif
