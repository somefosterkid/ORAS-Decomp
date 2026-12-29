#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00028930_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00028930_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00028930.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_00028930__DllField_0x00028930.cpp
#include "types.h"

// Events, views and drawing steps of the field module.
// The names Unk_... are guesses: only the offsets, the values and the calls are the game's.

struct Unk_DllField_Vec3_f_DllField_00028930 {
    f32 x, y, z;
};

struct Unk_DllField_ModelPlace_f_DllField_00028930 {
    f32 unk_0[6];
    u16 unk_18;
    s8 unk_1A;
    u8 unk_1B;
};

struct Unk_DllField_EntranceWork_f_DllField_00028930 {
    u8 pad_0[0x48];
    void* unk_48;
};

class Unk_DllField_EntranceOut_f_DllField_00028930 {
public:
    virtual void vf0();
    u8 pad_4[0x14];
    u32 unk_18;
    u8 pad_1C[4];
    u8 unk_20;
    u8 pad_21[2];
    u8 unk_23;
    Unk_DllField_ModelPlace_f_DllField_00028930 unk_24;
};

typedef void (Unk_DllField_EntranceOut_f_DllField_00028930::*Unk_EntranceStep)(Unk_DllField_EntranceWork_f_DllField_00028930*);

class Unk_DllField_FreedByCall_f_DllField_00028930 {
public:
    virtual ~Unk_DllField_FreedByCall_f_DllField_00028930();
};

class Unk_DllField_ReleasedByCall_f_DllField_00028930 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void Release();
};

struct Unk_EventActor;

struct Unk_DllField_ActorInfo_f_DllField_00028930 {
    u8 pad_0[8];
    u8 unk_8;
};

struct Unk_DllField_Notice_f_DllField_00028930 {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_DllField_Body_f_DllField_00028930 {
    u8 pad_0[0xc];
    void* unk_C;
};

struct Unk_DllField_Hero_f_DllField_00028930 {
    u8 pad_0[0x164];
    Unk_DllField_Body_f_DllField_00028930* unk_164;
    u8 pad_168[0x38];
    void* unk_1A0;
};

struct Unk_DllField_Stage_f_DllField_00028930 {
    u8 pad_0[0x48];
    Unk_DllField_Hero_f_DllField_00028930* unk_48;
};

struct Unk_DllField_Lift_f_DllField_00028930 {
    u8 pad_0[0x1a4];
    u32 unk_1A4;
};

struct Unk_DllField_LiftOwner_f_DllField_00028930 {
    u8 pad_0[0x100];
    void* unk_100;
};

struct Unk_DllField_Range_f_DllField_00028930 {
    f32 unk_0;
    f32 unk_4;
    f32 unk_8;
};

struct Unk_DllField_EsperMove_f_DllField_00028930 {
    u8 pad_0[0x18];
    Unk_DllField_Hero_f_DllField_00028930* unk_18;
    u8 pad_1C[4];
    void* unk_20;
    u8 pad_24[0xb];
    u8 unk_2F;
    Unk_DllField_LiftOwner_f_DllField_00028930* unk_30;
    u8 pad_34[2];
    u8 unk_36;
    u8 pad_37;
    u32 unk_38;
    Unk_DllField_Stage_f_DllField_00028930* unk_3C;
    Unk_DllField_Lift_f_DllField_00028930* unk_40;
    u8 pad_44[0x2c];
    Unk_DllField_Range_f_DllField_00028930 unk_70;
    Unk_DllField_Range_f_DllField_00028930 unk_7C;
};

class Unk_DllField_Rider_f_DllField_00028930 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void Turn(u32 a1, u32 a2);
    u8 pad_4[8];
    void* unk_C;
};

struct Unk_DllField_SwimWork_f_DllField_00028930 {
    u8 pad_0[0x1c];
    struct Unk_DllField_SwimScene_f_DllField_00028930* unk_1C;
};

struct Unk_DllField_SwimScene_f_DllField_00028930 {
    u8 pad_0[0x24];
    void* unk_24;
};

struct Unk_DllField_FlagRow_f_DllField_00028930 {
    u16 unk_0;
    u8 unk_2;
    u8 unk_3;
};

struct Unk_DllField_SwimOff_f_DllField_00028930 {
    u8 pad_0[0x18];
    u32 unk_18;
    Unk_DllField_Rider_f_DllField_00028930* unk_1C;
    u8 unk_20;
    u8 unk_21;
    Unk_DllField_FlagRow_f_DllField_00028930 unk_22;
};

class Unk_DllField_PerformanceTask_f_DllField_00028930 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 Update();
    u8 pad_4[0x14];
    u32 unk_18;
    Unk_DllField_Hero_f_DllField_00028930* unk_1C;
    u8 unk_20;
    u8 unk_21;
    u8 unk_22;
    u8 pad_23[0x1D];
    u8 unk_40;
};

struct Unk_DllField_GridPlace_f_DllField_00028930 {
    u32 unk_0;
    u32 unk_4;
    f32 unk_8;
    f32 unk_C;
};

class Unk_DllField_Grid_f_DllField_00028930 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool Locate(Unk_DllField_GridPlace_f_DllField_00028930* place, u32 a2, Unk_DllField_Vec3_f_DllField_00028930* out, u32 a4, u32 a5, u32 a6);
};

struct Unk_DllField_GridState_f_DllField_00028930 {
    Unk_DllField_Grid_f_DllField_00028930* unk_0;
    u8 pad_4[8];
    Unk_DllField_GridPlace_f_DllField_00028930 unk_C;
};

struct Unk_DllField_GridRail_f_DllField_00028930 {
    u32 unk_0;
    Unk_DllField_GridState_f_DllField_00028930 unk_4;
};

struct Unk_DllField_Person_f_DllField_00028930 {
    u8 pad_0[0x893];
    u8 unk_893;
    u8 pad_894[0x20];
    void* unk_8B4;
    u8 pad_8B8[0xe8];
    u32 unk_9A0;
};

class Unk_DllField_Meshes_f_DllField_00028930 {
public:
    virtual void vf00(); virtual void vf04(); virtual void vf08(); virtual void vf0C();
    virtual void vf10(); virtual void vf14(); virtual void vf18(); virtual void vf1C();
    virtual void vf20(); virtual void vf24(); virtual void vf28(); virtual void vf2C();
    virtual void vf30(); virtual void vf34(); virtual void vf38(); virtual void vf3C();
    virtual void vf40(); virtual void vf44(); virtual void vf48(); virtual void vf4C();
    virtual void vf50(); virtual void vf54(); virtual void vf58(); virtual void vf5C();
    virtual void vf60(); virtual void vf64(); virtual void vf68(); virtual void vf6C();
    virtual void vf70(); virtual void vf74(); virtual void vf78(); virtual void vf7C();
    virtual void vf80(); virtual void vf84(); virtual void vf88(); virtual void vf8C();
    virtual void vf90(); virtual void vf94(); virtual void vf98(); virtual void vf9C();
    virtual s32 Count();
    virtual void vfA4();
    virtual s32 Find(const char* name);
    virtual void vfAC();
    virtual void vfB0();
    virtual void Show(s32 at, bool on);
};

struct Unk_DllField_Drawn_f_DllField_00028930 {
    u8 pad_0[0x1fc];
    Unk_DllField_Meshes_f_DllField_00028930* unk_1FC;
};

struct Unk_DllField_StepPart_f_DllField_00028930 {
    u32 unk_0;
    Unk_DllField_Drawn_f_DllField_00028930* unk_4;
};

struct Unk_DllField_TalkWork_f_DllField_00028930 {
    void* unk_0;
    Unk_DllField_Person_f_DllField_00028930* unk_4;
    u8 unk_8;
    u8 unk_9;
    u8 pad_A[0x12];
    Unk_DllField_StepPart_f_DllField_00028930 unk_1C;
};

#endif
