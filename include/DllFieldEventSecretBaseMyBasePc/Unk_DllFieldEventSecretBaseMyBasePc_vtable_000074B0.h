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
    void* m_ptr3C;                  // +0x3C read 16 times in vf3
    u32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned44;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned48;
    u32 m_value4C;
    u16 m_value50;
    u16 m_value52;                  // set from the list selection (f_DllUSSecretBase_0000B134)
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
    u8 unk_174[0xC2];               // +0x174 sub-object passed by address in vf3; +0x200 table base
    u8 m_value236;
    u8 m_value237;
    Unk_DllFieldEventSecretBaseMyBasePc_Sub* m_sub238; // +0x238 DllUSSecretBase list object (non-virtual f_DllUSSecretBase_* calls in vf3)
    u32 m_counter23C;               // +0x23C frame counter of the wait states
    u8 unk_240[0x19];
    u8 m_flag259;
};

#endif
