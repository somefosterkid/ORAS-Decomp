// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC690_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC690_H

#include "types.h"
#include "Unk_main_vtable_005DC62C.h"


// module code.bin; vtable of 3 slots
// RTTI: ...::DataLoadTask
//   base nw::snd::internal::Task at +0x0 (Unk_main_vtable_005DC62C)
class Unk_main_vtable_005DC690 : public Unk_main_vtable_005DC62C {
public:
    virtual ~Unk_main_vtable_005DC690();  // slots 0,1
    virtual void vf2();  // slot 2
    u32 m_1c;  // +0x1c, 1 fn
    struct StreamNode* m_20;  // +0x20, 1 fn
    u8 unk_24[0x4];
    u32 m_28;  // +0x28, 1 fn
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // +0x34, 1 fn
    u32 m_38;  // +0x38, 1 fn
    void * m_3c;  // +0x3c, 1 fn
    u8 m_40;  // +0x40, 1 fn
    u8 unk_30[0x11];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0x41 bytes (highest member seen); allocation sites disagree or are absent
#endif
