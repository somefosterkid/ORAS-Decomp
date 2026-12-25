// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012C34_H
#define INCLUDE_UNK_DLLUSSECRETBASE_VTABLE_00012C34_H

#include "types.h"
#include "Unk_main_Member3AA8B8.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"

// code.bin 0x003AA8B4 constructs it, then 0x001122E4 sets it up
class Unk_sub_003AA8B4 : public Unk_main_Member3AA8B8 {
public:
    __forceinline Unk_sub_003AA8B4() : Unk_main_Member3AA8B8() {}
    void sub_001122E4();
    u8 unk_0[0x10];
};

// module DllUSSecretBase; vtable of 22 slots
// RTTI: (long name, see classgraph.json)
//   base ...::SecretBaseGoodsModel at +0x0 (Unk_DllUSSecretBase_vtable_00012344)
class Unk_DllUSSecretBase_vtable_00012C34 : public Unk_DllUSSecretBase_vtable_00012344 {
public:
    Unk_DllUSSecretBase_vtable_00012C34() : Unk_DllUSSecretBase_vtable_00012344(), m_54(0) { m_58.sub_001122E4(); }
    virtual ~Unk_DllUSSecretBase_vtable_00012C34();  // slots 0,1
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2);  // slot 9 (parameters: lower bound from code)
    virtual void vf21(u32 a1, const SBSpawn *a2);  // slot 21
    u32 m_54;  // +0x54, 1 fn
    Unk_sub_003AA8B4 m_58;  // +0x58
    u16 m_68;  // +0x68, classgrow: game access sites
    u8 m_6a;  // +0x6a, classgrow: game access sites
    u8 m_6b;  // +0x6b, classgrow: game access sites
    u8 unk_6c[0x80];  // +0x6c (allocation size 0xec)
};

// 32-bit layout: at least 0x58 bytes (highest member seen); allocation sites disagree or are absent
#endif
