// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E00DC_H
#define INCLUDE_UNK_MAIN_VTABLE_005E00DC_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005E00DC : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005E00DC();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    void * m_28;  // +0x28, 3 fn
    void * m_2c;  // +0x2c, 2 fn
    u8 unk_30[0xc8];
    void * m_f8;  // +0xf8, 3 fn
    void * m_fc;  // +0xfc, 2 fn
    u32 m_100;  // +0x100, 1 fn
};

// 32-bit layout: at least 0x104 bytes (highest member seen); allocation sites disagree or are absent
#endif
