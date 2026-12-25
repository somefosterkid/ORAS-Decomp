#ifndef UNK_DLLBATTLE_35D98_H
#define UNK_DLLBATTLE_35D98_H
#include "types.h"
#include "Unk_DllBattle_4DE0C.h"

// Step held at +0x60: its two bytes choose what the owner does next.
class Unk_DllBattle_35D98_Select : public Unk_DllBattle_4DE0C_Step {
public:
    u8 unk_4[0xdc - 4];
    u8 m_dc;
    u8 GetDC() const;  // removed getter of m_dc
    u8 m_dd;
};

class Unk_DllBattle_35D98_StepF4 : public Unk_DllBattle_4DE0C_Step {
    u8 unk_4[0xf4 - 4];
};

class Unk_DllBattle_35D98 {
public:
    u8 unk_0[0x38];
    Unk_DllBattle_4DE0C_Ctx *m_38;
    Unk_DllBattle_4DE0C_Owner *m_3c;
    u8 unk_40[8];
    u8 m_48;
    Unk_DllBattle_4DE0C_Step *m_4c;
    Unk_DllBattle_4DE0C_Step *m_50;
    Unk_DllBattle_4DE0C_Step *m_54;
    Unk_DllBattle_4DE0C_Step *m_58;
    Unk_DllBattle_4DE0C_Step *m_5c;
    Unk_DllBattle_35D98_Select *m_60;
    Unk_DllBattle_4DE0C_Step *m_64;
    u8 unk_68[0xc];
    u8 m_74;
    u8 m_75;
    u8 m_76;
    u8 unk_77;
    u8 m_78;
    u8 unk_79;
    u8 m_7a;
};
#endif
