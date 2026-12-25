#ifndef INCLUDE_DLLPSSASSISTPOWER_UNK_PSSASSISTPOWER_SCREEN_H
#define INCLUDE_DLLPSSASSISTPOWER_UNK_PSSASSISTPOWER_SCREEN_H

#include "types.h"

struct Unk_main_vtable_005DCC80_Target;
struct Unk_PssAssistPower_Anim;
struct Unk_PssAssistPower_Gauge;
// what m_90 points to; only the slot called at +0x24 is known
class Unk_PssAssistPower_View {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};
struct Unk_PssAssistPower_Tail {
    u8 unk_0[0x9e];
    u8 m_9e;
};
// the object of DllPssAssistPower:0x00002388
struct Unk_PssAssistPower_Screen {
    u8 unk_0[0x58];
    void *m_58;
    Unk_main_vtable_005DCC80_Target *m_5c;
    u8 unk_60[0x30];
    Unk_PssAssistPower_View *m_90;
    u8 unk_94[0x4];
    Unk_PssAssistPower_Anim *m_98;
    Unk_PssAssistPower_Gauge *m_9c;
    u8 unk_a0[0x5];
    u8 m_a5;
    u8 unk_a6[0x7];
    u8 m_ad;
    u8 unk_ae[0x52];
    Unk_PssAssistPower_Tail m_100;
};

#endif
