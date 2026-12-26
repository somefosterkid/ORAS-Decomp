#ifndef INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_000535EC_H
#define INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_000535EC_H
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5BC8.h"
#include "Unk_Tiny65.h"
#include "DllBattle/Unk_sub_DllBattle_000960E0.h"
// Names are guesses: only the offsets and vtable slots are the game's.
class Unk_sub_DllBattle_000535EC_Source {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual s32 vf40();
};
class Unk_sub_DllBattle_000535EC_View {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(s32 a);
};
class Unk_sub_DllBattle_000535EC_Value {
public:
    s32 m_0;
    s32 Get() const { return m_0; }
};
class Unk_sub_DllBattle_000535EC_Arg0 {
public:
    u8 unk_0[4];
    u8 m_4[0x1C];
    Unk_DllBattle_000960E0_Child *m_20;
    u8 unk_24[0xB0];
    s32 m_d4;
    u8 m_d8;            // which question is asked (0..5, 0x000A1070)
    u8 unk_d9[3];
    Unk_sub_DllBattle_000535EC_Value *m_dc;
    u8 m_e0;
    u8 unk_e1[3];
    u8 m_e4;            // the choice
    u8 unk_e5[3];
    s32 m_e8;
    u8 unk_ec[4];
    Unk_DllBattle_vtable_000E5BC8_Poly *m_f0;  // the buttons
    Unk_Tiny65_E *m_f4;                        // the cursor
    Unk_sub_DllBattle_000535EC_View *m_f8;
    s8 m_fc;            // state
    s8 m_fd;            // the state after it
    u8 m_fe;
};
#endif
