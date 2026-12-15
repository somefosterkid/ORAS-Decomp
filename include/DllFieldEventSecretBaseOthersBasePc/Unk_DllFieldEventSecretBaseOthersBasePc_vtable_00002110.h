#ifndef DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_00002110_H
#define DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UNK_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_VTABLE_00002110_H

#include "types.h"
#include "Unk_Obj361208.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0.h"

// An object the class owns and deletes through its virtual destructor.
struct Unk_DllFieldEventSecretBaseOthersBasePc_Owned {
    virtual ~Unk_DllFieldEventSecretBaseOthersBasePc_Owned();
};

// The object at +0x238: slot 6 lets go of it, slot 9 updates it.
struct Unk_DllFieldEventSecretBaseOthersBasePc_Part {
    virtual ~Unk_DllFieldEventSecretBaseOthersBasePc_Part();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

// vtable 0x2110: derives from the 0x20F0 base, which ends at +0x20. Names are guesses, offsets are the game's.
class Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110 : public Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0 {
public:
    virtual ~Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();

    u32 unk_20;
    Unk_Obj361208 m_obj;
    u8 unk_3C[0x44 - 0x3C];
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_44;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_48;
    u8 unk_4C[0x54 - 0x4C];
    s8 m_state;
    u8 unk_55[3];
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_58;
    void* m_5c;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_60;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_64;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_68;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_6c[32];
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_ec[32];
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_16c;
    Unk_DllFieldEventSecretBaseOthersBasePc_Owned* m_170;
    u8 unk_174[0x238 - 0x174];
    Unk_DllFieldEventSecretBaseOthersBasePc_Part* m_238;
    u8 unk_23C[0x259 - 0x23C];
    u8 m_259;
};

#endif
