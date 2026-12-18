#ifndef UNK_MAIN_VTABLE_005DC704_H
#define UNK_MAIN_VTABLE_005DC704_H

#include "types.h"
#include "Unk_DestructibleMember.h"

class Unk_main_vtable_005DC704 {
public:
    virtual ~Unk_main_vtable_005DC704();
    virtual void vf2();  // resets the state
    virtual void vf3();  // slot 3, code.bin:00170484 (rev2)
    virtual void vf4();  // slot 4, the pure stub code.bin:001048D6 in the game
    virtual void vf5();  // slot 5, the pure stub (slot 6 too: its derived classes disagree on vf6's parameters)
    virtual void vf6(bool state) = 0;  // slot 6, code.bin:001048D6 (typeinfer: g6t788)

    Unk_DestructibleMember m_4;  // a member with a destructor: the D2 stores the vtable (the game's 003347A4 does)
    u8 m_unk5[7];
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
    u8 m_10;
    u8 m_unk11[3];
    float m_14;
    float m_18;
    float m_1c;
    float m_20;
    float m_24;
    float m_28;
    u8 m_2c;
    u8 m_unk2d;
    u8 m_2e;
    u8 m_unk2f;
    float m_30;
    u8 m_34;
    u8 m_35;
    u8 m_unk36[2];
    float m_38;
    float m_3c;
    u32 m_40;
};

#endif
