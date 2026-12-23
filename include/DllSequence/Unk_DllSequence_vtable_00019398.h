#ifndef INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019398_H
#define INCLUDE_UNK_DLLSEQUENCE_VTABLE_00019398_H

#include "types.h"
#include "iface/Unk_iface_xy_system_sequence_ICommand.h"

// Member of the command below: two ids that start at -1. Its empty destructor is why the command's destructor stores the
// vptr (DllSequence:0x00012500), its constructor why the factory still clears the command first. Name is a guess.
struct Unk_SeqIdPair {
    s32 m_0;
    s32 m_4;
    Unk_SeqIdPair() : m_0(-1), m_4(-1) {}
    ~Unk_SeqIdPair() {}
};

// module DllSequence; vtable of 12 slots
// RTTI: see classgraph.json
//   base ...::ICommand at +0x0
class Unk_DllSequence_vtable_00019398 : public Unk_iface_xy_system_sequence_ICommand {
public:
    virtual ~Unk_DllSequence_vtable_00019398();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    u32 m_2c;
    Unk_SeqIdPair m_30;
};

// 32-bit layout: 0x38 bytes (operator new in the command factory, DllSequence:0x00001B70, id 0x45)
#endif
