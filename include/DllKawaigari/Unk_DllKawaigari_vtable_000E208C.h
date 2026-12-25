// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E208C_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E208C_H

#include "types.h"
#include "iface/Unk_iface_kawaigari_LoveFoodBase.h"


class Unk_KawaigariMain;

// module DllKawaigari; vtable of 4 slots
// RTTI: kawaigari::LoveHate
//   base kawaigari::LoveFoodBase at +0x0
class Unk_DllKawaigari_vtable_000E208C : public Unk_iface_kawaigari_LoveFoodBase {
public:
    virtual ~Unk_DllKawaigari_vtable_000E208C();  // slots 0 and 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    Unk_KawaigariMain *m_4;  // +0x4: the pet it moves (sub_DllKawaigari_0001F424)
    void * m_8;  // +0x8, 2 fn
    u8 unk_C[0x2];
    u8 m_e;  // +0xe, 1 fn
};

// 32-bit layout: at least 0xf bytes (highest member seen); allocation sites disagree or are absent
#endif
