// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC238_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC238_H

#include "types.h"
#include "Unk_DList.h"
#include "main/Chunk.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DC238_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
};

// the two bases (RTTI long names): both vptrs are stored by the destructor at code.bin:0032B424
class Unk_main_vtable_005DC238_Base0 {
public:
    virtual ~Unk_main_vtable_005DC238_Base0() {}
};
class Unk_main_vtable_005DC238_Base4 {
public:
    virtual void vf0();
};
// module code.bin; vtable of 6 slots
// RTTI: nw::snd::Sound3DManager
//   base (long name, see classgraph.json) at +0x0
//   base (long name, see classgraph.json) at +0x4
// secondary vptr at +0x4 (vtable code.bin:005DC068, 4 slots)
class Unk_main_vtable_005DC238 : public Unk_main_vtable_005DC238_Base0, public Unk_main_vtable_005DC238_Base4 {
public:
    Unk_main_vtable_005DC238();
    virtual ~Unk_main_vtable_005DC238();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    Chunk m_8;  // +0x8, block list
    Unk_DList m_c;  // +0xc
    Unk_DNode m_10;  // +0x10, head of m_c
    Unk_main_vtable_005DC238_Poly *m_18;  // +0x18, 2 fn, slots called 0x8,0xc
    u32 m_1c;  // +0x1c, 1 fn
    f32 m_20;  // +0x20, 1 fn
    f32 m_24;  // +0x24, 1 fn
    u32 m_28;  // +0x28, 1 fn
    u8 *m_2c;  // +0x2c, start of the memory whose blocks leave m_8
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u8 m_38;  // +0x38, 1 fn
};

// 32-bit layout: at least 0x39 bytes (highest member seen); allocation sites disagree or are absent
#endif
