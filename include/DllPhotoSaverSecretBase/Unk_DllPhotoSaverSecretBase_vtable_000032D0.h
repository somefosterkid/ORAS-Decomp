// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_000032D0_H
#define INCLUDE_UNK_DLLPHOTOSAVERSECRETBASE_VTABLE_000032D0_H

#include "types.h"
#include "DllPhotoSaverSecretBase/Unk_DllPhotoSaverSecretBase_vtable_000034E8.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPhotoSaverSecretBase_vtable_000032D0_Poly {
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
class Unk_DllPhotoSaverSecretBase_SaveInterface {
public:
    virtual void save_vf0();
    virtual void save_vf1();
    virtual void save_vf2();
};
class Unk_DllPhotoSaverSecretBase_vtable_000032D0 : public Unk_DllPhotoSaverSecretBase_vtable_000034E8,
                                                    public Unk_DllPhotoSaverSecretBase_SaveInterface {
public:
    // inline so that the subclass 000033DC takes it in; the files that emit the out-of-line D0/D1 define
    // UNK_DLLPHOTOSAVER_32D0_DTOR_OUT_OF_LINE and write it themselves.
#ifndef UNK_DLLPHOTOSAVER_32D0_DTOR_OUT_OF_LINE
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
    u32 m_24;  // +0x24, 1 fn
    Unk_main_vtable_005DD490 m_28;  // +0x28, app::util::Heap (destructor code.bin:003612E8)
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    Unk_DllPhotoSaverSecretBase_vtable_000032D0_Poly *m_48;  // +0x48, 2 fn, slots called 0x4
    Unk_DllPhotoSaverSecretBase_vtable_000032D0_Poly *m_4c;  // +0x4c, 2 fn, slots called 0x4
    u32 m_50;  // +0x50, 2 fn
    u8 m_54;  // +0x54, 3 fn
    u8 unk_55[0x3];
    Unk_DllPhotoSaverSecretBase_vtable_000032D0_Poly *m_58;  // +0x58, 4 fn, slots called 0x18
    Unk_DllPhotoSaverSecretBase_vtable_000032D0_Poly *m_5c;  // +0x5c, 4 fn, slots called 0x18
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
