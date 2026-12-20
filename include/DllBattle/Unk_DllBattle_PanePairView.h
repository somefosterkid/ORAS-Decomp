#ifndef G6_UNK_DLLBATTLE_PANEPAIRVIEW_H
#define G6_UNK_DLLBATTLE_PANEPAIRVIEW_H
#include "types.h"
// g6t900: the this of DllBattle 0x00092CE4 (rev2 0x00092A6C): copies an 8-byte setting block to +0xd4, redraws
// (0x00092BB4), then shows or hides two panes (index 0, 1) of the layout object at +0xe8 from the two flag bytes.
struct Unk_DllBattle_PanePairSetting {
    u32 m_00;
    bool m_show0;   // +0x4
    bool m_show1;   // +0x5
    u8 m_pad06[2];
};

struct Unk_DllBattle_PanePairView {
    u8 m_00[0xd4];
    Unk_DllBattle_PanePairSetting m_setting;   // +0xd4
    u8 m_paddc[0xc];
    void *m_layout;   // +0xe8
};
#endif
