// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD63C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD63C_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"


class Unk_main_vtable_005E1930;

// module code.bin; vtable of 6 slots
// RTTI: ...::ArcFileReadThreadStatic
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DD63C : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DD63C();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x20];
    u8 m_24;  // +0x24, 1 fn
    u8 unk_25[0x1];
    u8 m_26;  // +0x26, 1 fn
    u8 unk_27[0x1];
    void *m_28;  // +0x28, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_2c;  // +0x2c, 1 fn
    void * m_30;  // +0x30, 1 fn
    Unk_main_vtable_005E1930 *m_34;  // +0x34, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u8 m_38;  // +0x38, 1 fn
    u8 unk_39[0x3];
    u32 m_3c;  // +0x3c, 1 fn
    Unk_main_vtable_005E1930 *m_40;  // +0x40, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    void * m_44;  // +0x44, 1 fn
};

// 32-bit layout: at least 0x48 bytes (highest member seen); allocation sites disagree or are absent
#endif
