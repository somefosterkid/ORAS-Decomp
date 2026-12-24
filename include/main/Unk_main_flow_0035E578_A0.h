#ifndef G6_UNK_MAIN_FLOW_0035E578_A0_H
#define G6_UNK_MAIN_FLOW_0035E578_A0_H

#include "types.h"

#include "Unk_WidgetList.h"

struct Unk_DllBattle_Obj8;

// the screen's object with the virtual at +0x34 (guess)
class Unk_main_flow_0035E578_Obj {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34();
};

// a widget list that also holds that object (guess)
class Unk_main_flow_0035E578_Widgets : public Unk_WidgetList {
public:
    u8 m_unk1C[0xC];
    Unk_main_flow_0035E578_Obj *m_28;
};

// the parts of a layout pane this screen touches: bit 0 of +0xB7 shows it (guess)
struct Unk_main_flow_0035E578_Pane {
    u8 m_unk0[0xB7];
    u8 m_flag;
};

// one of the twenty entries from +0x44; state 2 turns the widget with its index on (guess)
struct Unk_main_flow_0035E578_Entry {
    u8 m_unk0[0x10];
    u8 m_state;
    u8 m_unk11[3];
};

// g6t272 typeclus.py: the argument class of 4 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 35F0B0/0 35E578/0 3604DC/0 360610/0
struct Unk_main_flow_0035E578_A0 {
    u8 m_pad0[0xC];
    Unk_DllBattle_Obj8 *m_c;  // the pane holder
    u8 m_pad1[0x30];
    Unk_main_flow_0035E578_Widgets *m_40;
    Unk_main_flow_0035E578_Entry m_44[20];
    u8 m_pad2[0x4];
    u16 m_1d8;
    u8 m_pad3[0x2];
};

#endif
