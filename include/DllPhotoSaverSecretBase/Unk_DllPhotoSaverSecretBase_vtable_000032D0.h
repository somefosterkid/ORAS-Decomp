// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_000032D0_H
#define INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_000032D0_H

#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_000034E8.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_0000330C.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

// module DllPhotoSaverSecretBase; vtable of 13 slots
// RTTI: app::PhotoSaverProc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
//   base ...::SaveInterface at +0x20
// secondary vptr at +0x20 (vtable DllPhotoSaverSecretBase:0000330C, 3 slots)
class Unk_DllPhotoSaverSecretBase_vtable_000032D0 : public Unk_DllPhotoSaverSecretBase_vtable_000034E8,
                                                    public Unk_DllPhotoSaverSecretBase_vtable_0000330C {
public:
#ifndef UNK_DLLPHOTOSAVERSECRETBASE_32D0_DTOR_OUT_OF_LINE
    // inline in the subclass destructor (DllPhotoSaverSecretBase:0000181C); own D0/D1 from the src file
    virtual ~Unk_DllPhotoSaverSecretBase_vtable_000032D0() {}
#else
    virtual ~Unk_DllPhotoSaverSecretBase_vtable_000032D0();  // slots 0,1
#endif
    virtual bool vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual bool vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    Unk_main_vtable_005DD490 m_28;  // +0x28, app::util::Heap
    u32 m_40;  // +0x40 heap id of the first helper
    u32 m_44;  // +0x44 heap id of the second helper
    Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly *m_48;  // +0x48, 2 fn, slots called 0x4
    Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly *m_4c;  // +0x4c, 2 fn, slots called 0x4
    u32 m_50;  // +0x50, 2 fn
    u8 m_54;  // +0x54, 2 fn
    u8 unk_55[0x3];
    Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly *m_58;  // +0x58, 4 fn, slots called 0x18
    Unk_DllPhotoSaverSecretBase_vtable_000033DC_Poly *m_5c;  // +0x5c, 4 fn, slots called 0x18
    void * m_60;  // +0x60, 2 fn
    u32 m_64;  // +0x64, 1 fn
};

#endif
