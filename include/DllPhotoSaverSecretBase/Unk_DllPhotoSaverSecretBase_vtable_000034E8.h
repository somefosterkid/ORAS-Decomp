// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_000034E8_H
#define INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_000034E8_H

#include "types.h"

extern "C" s32 sub_DllPhotoSaverSecretBase_00000200(void* allocation);


// module DllPhotoSaverSecretBase; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllPhotoSaverSecretBase_vtable_000034E8 {
public:
    Unk_DllPhotoSaverSecretBase_vtable_000034E8();  // ctor DllPhotoSaverSecretBase:000008C4 DllPhotoSaverSecretBase:00000914 DllPhotoSaverSecretBase:0000181C DllPhotoSaverSecretBase:0000186C
    // inline so that a subclass destructor takes it in; the file that emits the out-of-line D0/D2 defines
    // UNK_DLLPHOTOSAVER_34E8_DTOR_OUT_OF_LINE and writes it itself.
#ifndef UNK_DLLPHOTOSAVER_34E8_DTOR_OUT_OF_LINE
    virtual ~Unk_DllPhotoSaverSecretBase_vtable_000034E8() {
        if (m_14) {
            sub_DllPhotoSaverSecretBase_00000200(m_14);
            m_14 = 0;
        }
    }
#else
    virtual ~Unk_DllPhotoSaverSecretBase_vtable_000034E8();  // slots 0,1
#endif
    virtual bool vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual bool vf5();  // slot 5
    u32 m_4;  // step counter of the state machine
    u8 unk_8[0xc];
    void * m_14;  // +0x14, 2 fn
    u32 m_18;
    void * m_1c;  // +0x1c
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
