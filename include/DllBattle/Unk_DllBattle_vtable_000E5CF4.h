// RTTI: ...::TargetSelect3vs3
//   base btl::app::ITargetSelect (an btl::app::AppBase) at +0x0
//   base btl::app::BallIcon at +0xdc (Unk_DllBattle_vtable_000E5EAC)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5CF4_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5CF4_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5EAC.h"

// The object at +0xf0 (destroyed by DllBattle:0x000013C0, then freed).
class Unk_DllBattle_WazaBuf {
public:
    ~Unk_DllBattle_WazaBuf();
};

// btl::app::ITargetSelect (RTTI): what it adds to AppBase
class Unk_DllBattle_ITargetSelect000E5CF4 : public Unk_DllBattle_vtable_000E5E8C {
public:
    u8 unk_CC[4];
    Unk_DllBattle_vtable_000E5E8C_Part *m_d0;  // +0xd0
    u8 unk_D4[2];
    u8 m_d6;  // +0xd6
    u8 m_d7;  // +0xd7
    u8 unk_D8[1];
    u8 m_d9;  // +0xd9
    u8 unk_DA[2];
};

class Unk_DllBattle_vtable_000E5CF4 : public Unk_DllBattle_ITargetSelect000E5CF4, public Unk_DllBattle_vtable_000E5EAC {
public:
    virtual ~Unk_DllBattle_vtable_000E5CF4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u8 a1);  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    // +0xdc: the BallIcon base
    void *m_e4;  // +0xe4, released with the manager at +0x1c
    u32 m_e8;    // +0xe8, released with the manager at +0x1c
    Unk_DllBattle_vtable_000E5E8C_Part *m_ec;  // +0xec
    Unk_DllBattle_WazaBuf *m_f0;  // +0xf0
    u8 m_f4;  // +0xf4
    u8 m_f5;  // +0xf5
    u8 m_f6;  // +0xf6
    u8 unk_F7[1];
    void *m_f8;  // +0xf8, freed by the destructor
};

#endif
