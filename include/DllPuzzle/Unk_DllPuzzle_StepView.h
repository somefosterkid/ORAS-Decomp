#ifndef INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_STEPVIEW_H
#define INCLUDE_DLLPUZZLE_UNK_DLLPUZZLE_STEPVIEW_H
#include "types.h"
// Names are guesses; only the offsets the code touches are the game's.
struct Unk_DllPuzzle_LytView;
struct Unk_DllPuzzle_MsgData;
struct Unk_DllPuzzle_Cursor;
struct Unk_DllPuzzle_LytHandle {
    u8 unk_0[0x8];
};
struct Unk_DllPuzzle_StepState {
    u8 m_0;
    u8 unk_1[0x61];
    u8 m_62;
};
struct Unk_DllPuzzle_StepEnv {
    u8 unk_0[0x20];
    Unk_DllPuzzle_MsgData *m_20;
    u8 unk_24[0x8];
    Unk_DllPuzzle_StepState *m_2C;
};
struct Unk_DllPuzzle_StepView {
    u8 unk_0[0x4];
    Unk_DllPuzzle_LytHandle m_4;
    Unk_DllPuzzle_StepEnv *m_C;
    u8 unk_10[0x4];
    Unk_DllPuzzle_LytView *m_14;
    u8 m_18;
    u8 unk_19[0xB];
    s8 m_24;
    u8 unk_25[0x1B];
    Unk_DllPuzzle_Cursor *m_40;
};
#endif
