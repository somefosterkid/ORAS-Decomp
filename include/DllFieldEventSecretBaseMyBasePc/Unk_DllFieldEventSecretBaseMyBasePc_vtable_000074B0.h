#ifndef DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000074B0_H
#define DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000074B0_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0.h"

// Names are guesses; only the offsets and slots are the game's.
struct Unk_DllFieldEventSecretBaseMyBasePc_Owned {
    virtual ~Unk_DllFieldEventSecretBaseMyBasePc_Owned();
};

struct Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual {
    ~Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual();
};

struct Unk_DllFieldEventSecretBaseMyBasePc_Sub {
    virtual ~Unk_DllFieldEventSecretBaseMyBasePc_Sub();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
};

struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0 : Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0 {
    virtual ~Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();
    virtual void vf7();
    virtual void vf8();
    u32 m_value20;
    Unk_main_vtable_005DD490 m_heap;
    u8 unk_3C[8];
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned44;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned48;
    u8 unk_4C[8];
    s8 m_state54;
    u8 unk_55[3];
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned58;
    Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual* m_owned5C;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned60;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned64;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned68;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_table6C[32];
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_tableEC[32];
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned16C;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned170;
    u8 unk_174[0xC4];
    Unk_DllFieldEventSecretBaseMyBasePc_Sub* m_sub238;
    u8 unk_23C[0x1D];
    u8 m_flag259;
};

#endif
