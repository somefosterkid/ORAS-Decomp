// poke_tool::PersonalSort (RTTI), was typeinfer output; edited by hand
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0E70_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0E70_H

#include "Unk_main_vtable_005DE80C.h"
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"

// IOriginalData (RTTI), the second base: only its vptr is known (vtable code.bin:005E0CD0, 6 slots)
class Unk_main_IOriginalData {
public:
    virtual void od0();
    virtual void od1();
    virtual void od2();
    virtual void od3();
    virtual void od4();
    virtual void od5();
};

// module code.bin; vtable of 18 slots
// RTTI: poke_tool::PersonalSort
//   base poke_tool::PokemonSort at +0x0 (Unk_main_vtable_005E0E38)
//   base ...::IOriginalData at +0x10c8
class Unk_main_vtable_005E0E70 : public Unk_main_vtable_005E0E38, public Unk_main_IOriginalData {
public:
    virtual ~Unk_main_vtable_005E0E70();  // slots 0,1
    virtual s32 vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13 (parameters: lower bound from code)
    virtual void vf14();  // slot 14 (parameters: lower bound from code)
    virtual void vf15(u32 a1);  // slot 15 (parameters: lower bound from code)
    virtual void vf16();  // slot 16 (parameters: lower bound from code)
    virtual u32 vf17();  // slot 17: the number of objects
    Unk_main_vtable_005DE80C **m_10cc;  // +0x10cc, 6 fn
    u8 *m_10d0;  // +0x10d0, 2 fn: byte table indexed by the caller (0x0046B5F4, 0x004F0EB4)
    u8 unk_10D4[0x8];
    void (Unk_main_vtable_005E0E70::*m_10dc)();  // +0x10dc: run by the destructor
    u32 (Unk_main_vtable_005E0E70::*m_10e4)(int);  // +0x10e4, 4 fn: pointer to member function {ptr, adj} (g6t861: 0x0046B180/0x0046B5BC/0x0046B5F4/0x004F0EB4 call it; 8 bytes here, 16 on a 64-bit host)
    u8 m_10ec;  // +0x10ec, 3 fn
    u8 m_10ed;  // +0x10ed, 1 fn
};

// 32-bit layout: at least 0x10ee bytes (highest member seen); allocation sites disagree or are absent
#endif
