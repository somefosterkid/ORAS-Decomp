#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_BATCH_G6T4805_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_BATCH_G6T4805_H

#include "types.h"
#include "Vec3.h"
#include "Unk_main_vtable_005D47C0.h"
#include "DllField/FieldSysChain.h"

// names are by address; only offsets and call shapes are the game's

// the event of DllField 0x00032BBC
struct Unk_DllField_Event_00032BBC : public Unk_main_vtable_005D47C0 {
    virtual void vf6();
    virtual s32 vf7();
    s32 m_18;           // step
    FieldMgr48 *m_1c;
    u8 m_20;
    u8 m_21;
    u8 m_22;
    u8 pad_23[0x1d];
    u8 m_40;
};
extern "C" u8 data_DllField_000F39AC[][7];

// the list DllField 0x00036770 / 0x00037080 search
struct Unk_DllField_Entry_00036770 {
    u8 pad_0[8];
    s32 m_8;
    s32 m_c;
    u8 pad_10[0x160];
    u16 m_170;
    u16 m_172;
    u8 pad_174[8];
};
struct Unk_DllField_List_00036770 {
    u8 pad_0[0xb4];
    Unk_DllField_Entry_00036770 *m_b4;
    u32 m_b8;
};

// the object at +0x1ac of the unit: slot 6 and a value at +0x128
class Unk_DllField_Anim_00038F30 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6(s8 a);
    u8 pad_4[0x124];
    f32 m_128;
};
// the object at +0x1fc of the unit: slots 40, 42, 45 and 51
class Unk_DllField_Model_00038A1C {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15(); virtual void vf16(); virtual void vf17(); virtual void vf18(); virtual void vf19();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28(); virtual void vf29();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38(); virtual void vf39();
    virtual s32 vf40();
    virtual void vf41();
    virtual s32 vf42(u32 a);
    virtual void vf43(); virtual void vf44();
    virtual void vf45(s32 a, u32 b);
    virtual void vf46(); virtual void vf47(); virtual void vf48(); virtual void vf49(); virtual void vf50();
    virtual void vf51(s32 a, f32 b);
};
// +0x200 of the unit; 0x38A1C addresses its two flags from here
struct Unk_DllField_UnitState_00038A1C {
    u8 pad_0[0x20];
    s32 m_20;
    u8 pad_24[0x4c];
    u8 m_70;
    u8 m_71;
    u8 pad_72[2];
};
// the unit DllField 0x00038A1C, 0x00038B64, 0x00038F30 and 0x000390CC work on
struct Unk_DllField_Unit_00038A1C {
    u8 pad_0[0x1ac];
    Unk_DllField_Anim_00038F30 *m_1ac;
    s8 m_1b0;
    s8 m_1b1;
    u8 pad_1b2[0xe];
    s8 m_1c0[4];
    s32 m_1c4[4];
    u8 pad_1d4[0x28];
    Unk_DllField_Model_00038A1C *m_1fc;
    Unk_DllField_UnitState_00038A1C m_200;
    u8 pad_274[8];
    s8 m_27c;
    u8 pad_27d[0x68];
    s8 m_2e5;
};
extern "C" void sub_DllField_00087F80(Unk_DllField_Unit_00038A1C *unit, s8 a);

// the record DllField 0x00039D6C clears
struct Unk_DllField_Rec_00039D6C {
    u32 m_0;
    u32 m_4;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 pad_b;
    u8 m_c;
    Vec3 m_10;
    u32 m_1c;
    u32 m_20;
    u32 m_24;
    u32 m_28;
    u32 m_2c;
    u32 m_30;
};

// DllField 0x0003A28C: slots of 0x1c bytes from +0x34 of a table
class Unk_DllField_SlotObj_0003A28C {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(); virtual void vf4();
    virtual void vf5(); virtual void vf6(); virtual void vf7(); virtual void vf8(); virtual void vf9();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13(); virtual void vf14();
    virtual void vf15();
    virtual void vf16(s32 a);
};
struct Unk_DllField_Slot_0003A28C {
    Unk_DllField_SlotObj_0003A28C *m_0;
    u8 pad_4[0xd];
    s8 m_11;
    u8 pad_12[0xa];
};
struct Unk_DllField_Table_0003A28C {
    u8 pad_0[0x34];
    Unk_DllField_Slot_0003A28C m_34[1];
};
struct Unk_DllField_Key_00082FF8;
class Unk_DllField_vtable_00107DA0;
extern "C" s32 sub_DllField_00082FF8(Unk_DllField_vtable_00107DA0 *self, Unk_DllField_Table_0003A28C *table, s32 a2,
                                     Unk_DllField_Key_00082FF8 *key, s32 flag);

#endif
