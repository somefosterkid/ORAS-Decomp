// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E4E14_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E4E14_H

#include "types.h"


// module DllBattle; vtable of 6 slots
class Unk_DllBattle_vtable_000E4E54;
// base of the states: its constructor clears the members, so the derived vtable is stored after them (DllBattle 0x00002BD8)
class Unk_DllBattle_StateBase {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    Unk_DllBattle_vtable_000E4E54 *m_4;  // +0x4 owner
    u32 m_8;  // +0x8
    Unk_DllBattle_StateBase() : m_4(0), m_8(0) {}
};
class Unk_DllBattle_vtable_000E4E14 : public Unk_DllBattle_StateBase {
public:
    virtual void vf0();  // slot 0, overridden
};

// 32-bit layout: 0xC bytes; allocation sites disagree or are absent
#endif
