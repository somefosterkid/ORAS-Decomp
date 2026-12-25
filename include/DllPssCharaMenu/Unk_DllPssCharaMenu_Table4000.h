// The nine buttons of the character menu (DllPssCharaMenu:00004000). Names are guesses.
#ifndef INCLUDE_DLLPSSCHARAMENU_UNK_TABLE4000_H
#define INCLUDE_DLLPSSCHARAMENU_UNK_TABLE4000_H
#include "types.h"

// one button as sub_0033BA28 takes it (0x1c bytes)
struct Unk_DllPssCharaMenu_Button4000 {
    u32 m_pane;
    u32 m_4[6];
};
struct Unk_DllPssCharaMenu_Table4000 {
    Unk_DllPssCharaMenu_Button4000 m_buttons[9];
    u32 m_fc[9];   // +0xfc, a second pane of each button
    u32 m_120[9];  // +0x120, the sound of each button
};
extern const Unk_DllPssCharaMenu_Table4000 data_DllPssCharaMenu_00004000;
#endif
