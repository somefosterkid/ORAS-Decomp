// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPHOTOVIEWER_VTABLE_0000238C_H
#define INCLUDE_UNK_DLLPHOTOVIEWER_VTABLE_0000238C_H

#include "types.h"
#include "proto/f_DllPhotoViewer_000002B8.h"


// module DllPhotoViewer; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllPhotoViewer_vtable_0000238C {
public:
    Unk_DllPhotoViewer_vtable_0000238C();  // a constructor, sub_DllPhotoViewer_00000260 (main:001E7D04)
#ifndef UNK_DLLPHOTOVIEWER_238C_DTOR_OUT_OF_LINE
    // inline in the subclass destructor (DllPhotoViewer:00000F9C); own D0/D2 from the src file
    virtual ~Unk_DllPhotoViewer_vtable_0000238C() {
        if (m_14) {
            f_DllPhotoViewer_000002B8(m_14);
            m_14 = 0;
        }
    }
#else
    virtual ~Unk_DllPhotoViewer_vtable_0000238C();  // slots 0,1
#endif
    virtual bool vf2(u32 a1);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 2 fn
    u8 unk_18[0x8];  // to 0x20, where the subclass has its second base
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
