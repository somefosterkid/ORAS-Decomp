#ifndef G6_UNK_DLLSPARRINGMENU_FLOW_00000698_A1_H
#define G6_UNK_DLLSPARRINGMENU_FLOW_00000698_A1_H

#include "types.h"
#include "Unk_main_vtable_005DCCE8.h"

// g6t272 typeclus.py: the argument class of 10 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 698/1 37B8/0 2518/0 3538/0 17DC/0 3108/0 2A44/0 3294/0 ...
struct Unk_DllSparringMenu_flow_00000698_Owner {
    u8 m_0[0x48];
    s32 m_48;
    void SetResult(s32 v) { m_48 = v; }
};
// the step state: the byte the sequence reads first, and the index of the step function
struct Unk_DllSparringMenu_flow_00000698_Step {
    u8 *m_seq;
    s32 m_state;
};
// the view the entry at +0x28 holds; its own class is not known (a text window view)
class Unk_DllSparringMenu_flow_00000698_View : public Unk_main_vtable_005DCCE8 {
public:
    u8 m_74[0x14];
    s32 m_88;
};
struct Unk_DllSparringMenu_flow_00000698_Entry0 {
    u8 m_0[0xc];
    Unk_DllSparringMenu_flow_00000698_View *m_c;
};
struct Unk_DllSparringMenu_flow_00000698_Entry4 {
    u8 m_0[0x18];
    Unk_main_vtable_005DCC80_Target *m_18;
    s32 m_1c;
};
struct Unk_DllSparringMenu_flow_00000698_Entry {
    Unk_DllSparringMenu_flow_00000698_Entry0 *m_0;
    Unk_DllSparringMenu_flow_00000698_Entry4 *m_4;
};

struct Unk_DllSparringMenu_flow_00000698_A1 {
    typedef s32 (Unk_DllSparringMenu_flow_00000698_A1::*StepFn)();
    s32 m_0;
    Unk_DllSparringMenu_flow_00000698_Owner *m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    s32 m_14;
    Unk_DllSparringMenu_flow_00000698_Step m_18;  // +0x18
    s32 m_20;
    s32 m_24;
    Unk_DllSparringMenu_flow_00000698_Entry *m_28;
    u8 m_pad1[0x4];
    s32 m_30;
    u8 m_pad2[0xC];
    u8 m_40;
    u8 m_pad3[0x3];
    s32 m_44;
    s32 m_48;
    s32 m_4c;
    s32 m_50;
    s32 m_54;
    s32 m_58;
    s32 m_5c;
    s32 m_60;
    s32 m_64;
    u8 m_68;
    s8 m_69;
    u8 m_pad4[0x2];
    s32 m_6c;
    s8 m_70;
    s8 m_71;
    s8 m_72;
    s8 m_73;
    u8 m_pad5[0x8c];
    s8 m_100;
    u8 m_pad5b[0x3];
    s32 m_104;
    u16 m_108;
    u16 m_10a;
    u16 m_10c;
    u16 m_10e;
    u16 m_110;
    u16 m_112;
    u8 m_pad6[0x14];
    s32 m_128;
    u8 m_12c;
    u8 m_pad7[0x3];
};

#endif
