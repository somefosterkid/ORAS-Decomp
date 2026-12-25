// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE778_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE778_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"
struct Unk_main_vtable_005DE778_30 {
    s32 m_0;
};


class Unk_main_vtable_005DEBD8;

// module code.bin; vtable of 6 slots
// RTTI: ...::Y2rThread
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_main_vtable_005DE778 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_main_vtable_005DE778();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    Unk_main_vtable_005DEBD8 *m_28;  // +0x28, 2 fn  // fieldinfer: was u32, 3 fn (asm)
    void * m_2c;  // +0x2c, 3 fn
    Unk_main_vtable_005DE778_30 *m_30;  // +0x30, 2 fn
    u8 m_34;  // +0x34, 1 fn
    u8 unk_35[0x3];
    u32 m_38;  // +0x38, 1 fn
    u8 unk_3C[0x20];
    u32 m_5c;  // +0x5c, 1 fn
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
