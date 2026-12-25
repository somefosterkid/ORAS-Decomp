// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EF60_H
#define INCLUDE_UNK_DLLHOLOGRAMMAIL_VTABLE_0000EF60_H

#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DDFFC.h"   // F32x8
#include "Unk_main_vtable_005DD6F8.h"   // gfl::fs::ArcFile
#include "main/ModelSlots_003639B4.h"   // ModelSlotContext
#include "main/Unk_004EAB20.h"

class Unk_DllHologramMail_vtable_0000F3A0;

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllHologramMail_vtable_0000EF60_Poly {
    virtual ~Unk_DllHologramMail_vtable_0000EF60_Poly();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// what code.bin 0x00453A28 is set up with: 0x00004690 fills it after its constructor cleared it
struct Unk_sub_00453A28_Desc {
    Unk_sub_00453A28_Desc() : m_4(0), m_8(0), m_c(0), m_10(0) { m_0 = 1; }
    s32 m_0;
    void *m_4;
    Unk_SBOwner0 *m_8;
    Unk_SBOwner1 *m_c;
    void *m_10;
};

// the system the persons' effects are registered with (0x28 bytes, constructor code.bin 0x00453A28)
class Unk_sub_00453A28 {
public:
    Unk_sub_00453A28(Unk_main_Heap *heap, void *a2, const Unk_sub_00453A28_Desc *desc);
    u8 unk_0[0x28];
};

// what code.bin 0x00453970 registers an effect with: the head comes from the table 0xE10C or a setting
struct Unk_EffectHead {
    s32 m_0 : 16;
    s32 m_2 : 8;
    s32 m_3 : 8;
    const void *m_4;
};
struct Unk_EffectParam {
    Unk_EffectParam() : m_8(0) {}
    Unk_EffectHead m_0;
    s32 m_8;
};
// the last argument of the model's slot 65
struct Unk_ModelDesc {
    Unk_ModelDesc() : m_0(0), m_4(0), m_8(4), m_c(0) {}
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

// 0x40 bytes the functions code.bin 0x00499B28 and 0x004A0234 return by value: two blocks of eight floats
struct Unk_sub_00499B28_Result {
    F32x8 m_0;
    F32x8 m_20;
};

// the settings of person kind 4 (+0xac): all "unset" from the constructor, filled by 0x0000433C
struct Unk_DllHologramMail_vtable_0000EF60_Setting {
    Unk_DllHologramMail_vtable_0000EF60_Setting()
        : m_0(-1), m_1(-1), m_2(-1), m_3(0), m_4(-1), m_6(-1), m_8(0) {}
    s8 m_0;
    s8 m_1;
    s8 m_2;
    u8 m_3;
    s16 m_4;
    s16 m_6;
    const Unk_sub_00499B28_Result *m_8;
};

// one person to set up: 0x00005680 fills kind and two vectors
struct Unk_DllHologramMail_vtable_0000EF60_Entry {
    Unk_DllHologramMail_vtable_0000EF60_Entry();  // 0x00003C50, empty
    u8 m_0;
    Vec3 m_4;
    Vec3 m_10;
};

// module DllHologramMail; vtable of 2 slots
// RTTI: ...::PersonManager
class Unk_DllHologramMail_vtable_0000EF60 {
public:
    Unk_DllHologramMail_vtable_0000EF60(ModelSlotContext *context, void *a2, void *a3, Unk_004EAB20 *a4,
                                        void *a5);  // 0x00004690
    virtual ~Unk_DllHologramMail_vtable_0000EF60();  // slots 0,1
    void sub_00003B5C();
    void sub_00003C54();
    bool sub_0000433C(const Unk_DllHologramMail_vtable_0000EF60_Entry *entries, u32 count);
    ModelSlotContext *m_4;  // +0x4: heaps and the two owners every set-up call passes on
    Unk_sub_00453A28 *m_8;  // +0x8
    Unk_DllHologramMail_vtable_0000F3A0 *m_c[4];  // +0xc: the persons
    u32 m_1c;  // +0x1c: number of persons
    u8 m_20;  // +0x20: 0 none, 1 set up, 2 ready
    void *m_24;  // +0x24
    Unk_main_vtable_005DD6F8 *m_28;  // +0x28: archive 0x9e
    Unk_main_vtable_005DD6F8 *m_2c;  // +0x2c: archive 0x8c
    Unk_DllHologramMail_vtable_0000EF60_Poly **m_30;  // pairs (object, data)  // +0x30, 1 fn
    Unk_DllHologramMail_vtable_0000EF60_Poly *m_34;  // +0x34, 1 fn, slots called 0x4,0x10
    Unk_DllHologramMail_vtable_0000EF60_Entry m_38[4];  // +0x38: copies of the entries
    Unk_004EAB20 *m_a8;  // +0xa8
    Unk_DllHologramMail_vtable_0000EF60_Setting m_ac;  // +0xac
    Unk_sub_00499B28_Result m_b8;  // +0xb8
    Unk_sub_00499B28_Result m_f8;  // +0xf8
};
// 32-bit layout: 0x138 bytes (allocation in 0x00001E2C)
#endif
