// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0330_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0330_H

#include "types.h"
#include "iface/Unk_iface_nn_fnd_IAllocator.h"


// module code.bin; vtable of 4 slots
// RTTI: ...::CecAllocator
//   base nn::fnd::IAllocator at +0x0
class Unk_main_vtable_005E0330 : public Unk_iface_nn_fnd_IAllocator {
public:
    s32 m_4;  // set by the owner, once (0x0043AF50)
    Unk_main_vtable_005E0330() : m_4(0) {}

    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
