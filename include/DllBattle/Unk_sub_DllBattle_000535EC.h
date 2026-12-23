#ifndef INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_000535EC_H
#define INCLUDE_DLLBATTLE_UNK_SUB_DLLBATTLE_000535EC_H
#include "types.h"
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
    Unk_sub_DllBattle_000535EC_Source *m_20;
    u8 unk_24[0xB0];
    s32 m_d4;
    u8 unk_d8[4];
    Unk_sub_DllBattle_000535EC_Value *m_dc;
    u8 unk_e0[8];
    s32 m_e8;
    u8 unk_ec[0xC];
    Unk_sub_DllBattle_000535EC_View *m_f8;
};
#endif
