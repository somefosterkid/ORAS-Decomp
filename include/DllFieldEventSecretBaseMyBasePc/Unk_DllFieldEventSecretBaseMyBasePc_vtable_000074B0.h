#ifndef DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000074B0_H
#define DLLFIELDEVENTSECRETBASEMYBASEPC_UNK_DLLFIELDEVENTSECRETBASEMYBASEPC_VTABLE_000074B0_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "Unk_main_vtable_005DE3BC.h"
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

extern "C" void *sub_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

struct Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0 : Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0 {
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
    explicit Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0(Unk_MyBasePc_Field *field) : Unk_DllFieldEventSecretBaseMyBasePc_vtable_000073B0(field), m_value236(false), m_value237(true), m_sub238(0), m_counter23C(0), m_flag259(false) {}
    virtual ~Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074B0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u32 vf5();
    virtual u32 vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_main_vtable_005DD490 m_heap;
    Unk_main_Heap* m_ptr3C;         // +0x3C the heap of every string vf3 builds
    u32 m_40;  // fieldinfer: +0x40, 1 fn (asm)
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned44;
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned48;
    u32 m_value4C;
    u16 m_value50;
    u16 m_value52;                  // set from the list selection (f_DllUSSecretBase_0000B134)
    s8 m_state54;
    u8 unk_55[3];
    Unk_DllFieldEventSecretBaseMyBasePc_Owned* m_owned58;  // message data (code.bin 0x00139A34 reads a line of it)
    Unk_DllFieldEventSecretBaseMyBasePc_NonVirtual* m_owned5C;  // word set (0x0045079C, 0x0013D2D8)
    Unk_main_vtable_005DE3BC* m_owned60;
    Unk_main_vtable_005DE3BC* m_owned64;
    Unk_main_vtable_005DE3BC* m_owned68;
    Unk_main_vtable_005DE3BC* m_table6C[32];
    Unk_main_vtable_005DE3BC* m_tableEC[32];
    Unk_main_vtable_005DE3BC* m_owned16C;
    Unk_main_vtable_005DE3BC* m_owned170;
    s32 m_174[32];                  // the list's row numbers, -1 behind the last
    u16 m_1F4[32];                  // the base id of every row
    u16 m_234;                      // the chosen base id
    bool m_value236;
    bool m_value237;
    Unk_DllFieldEventSecretBaseMyBasePc_Sub* m_sub238; // +0x238 DllUSSecretBase list object (non-virtual f_DllUSSecretBase_* calls in vf3)
    s32 m_counter23C;               // +0x23C frame counter of the wait states
    u8 unk_240[0x18];
    s8 m_258;                       // the state after the opening effect
    bool m_flag259;
};

#endif
