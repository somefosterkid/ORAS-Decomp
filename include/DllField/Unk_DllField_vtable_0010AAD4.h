// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AAD4_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AAD4_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"


// module DllField; vtable of 5 slots
// RTTI: ...::PssSubProcPlayMenu
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
class Unk_DllField_vtable_0010AAD4 : public Unk_DllField_vtable_0010AA50 {
public:
    virtual ~Unk_DllField_vtable_0010AAD4();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, classgrow: game access sites
    u8 unk_3A[0xe];
    u8 m_48;  // +0x48, classgrow: game access sites
    u8 unk_49[0x3];
};

// 32-bit layout: at least 0x39 bytes (highest member seen); allocation sites disagree or are absent
#endif
