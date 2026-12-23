#ifndef INCLUDE_DLLBAG_UNK_SUB_DLLBAG_00012328_H
#define INCLUDE_DLLBAG_UNK_SUB_DLLBAG_00012328_H
#include "types.h"
// Names are guesses; only the offsets are the game's.
struct Unk_DllBag_Window_00012328;
struct Unk_sub_DllBag_00012328_Arg0 {
    u8 pad_0[8];
    Unk_DllBag_Window_00012328 *m_8;
};
struct Unk_DllBag_Triple_00012328 {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};
struct Unk_DllBag_Ids_00012328 {
    s32 m_0;
    Unk_DllBag_Triple_00012328 m_4;
    s32 m_10;
    s32 m_14;
};
struct Unk_DllBag_Rodata_00015400 {
    u8 pad_0[0x2FC];
    Unk_DllBag_Ids_00012328 m_2fc;
};
#endif
