#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWAYSTEPS_B_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWAYSTEPS_B_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaySteps.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "DllField/upstream/FieldWaySteps.h"

class Unk_DllField_Label {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(Unk_DllField_CardText_FieldWaySteps* a1);
};

class Unk_DllField_Pointed {
public:
    virtual Unk_DllField_Quad_FieldWaySteps vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual u32 vf10();
};

class Unk_Heap;
class Unk_Character;

struct Unk_DllField_HeapHold_FieldWaySteps_b {
    u32 unk_0;
    Unk_Heap* unk_4;
};

struct Unk_DllField_Row8 {
    void* unk_0;
    u32 unk_4;
};

struct Unk_DllField_TextMenu {
    u32 unk_0;
    Unk_DllField_HeapHold_FieldWaySteps_b* unk_4;
    u8 pad_8[0x90];
    Unk_DllField_Row8 unk_98[5];
    u8 pad_C0[4];
    void* unk_C4;
    u8 pad_C8[8];
    void* unk_D0;
};

struct Unk_DllField_Buffers {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[8];
    void* unk_24;
    u32 unk_28;
    Unk_Heap* unk_2C;
    Unk_Heap* unk_30;
    void* unk_34;
    void* unk_38;
};

struct Unk_DllField_Buffers2 {
    u8 pad_0[0x18];
    void* unk_18;
    u8 pad_1C[0x14];
    Unk_Heap* unk_30;
    Unk_Heap* unk_34;
    void* unk_38;
    void* unk_3C;
};

struct Unk_DllField_TurnWork {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x86];
    u8 unk_96;
    u8 unk_97;
    u8 unk_98;
    u8 pad_99[7];
    Vec3_FieldWaySteps unk_A0;
    u8 unk_AC : 4;
    u8 unk_AC_4 : 4;
};

struct Unk_DllField_PlaceHold {
    u8 pad_0[0x40];
    Unk_DllField_Place unk_40;
};

struct Unk_DllField_PlaceOwner {
    u8 pad_0[0x1C];
    Unk_DllField_PlaceHold* unk_1C;
};

struct Unk_DllField_PlaceMap {
    u8 pad_0[0x60];
    Unk_DllField_PlaceOwner* unk_60;
    u8 pad_64[0x8C];
    u16 unk_F0;
};

struct Unk_DllField_PlaceNote {
    u32 unk_0;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;

    void SetKind(u16 kind) { unk_8 = kind; }
    void SetDirection(u16 direction) { unk_6 = direction; }
};

struct Unk_DllField_PlaceWork {
    u8 pad_0[0xC];
    Unk_Character* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
    u8 pad_25[0xF];
    Unk_DllField_PlaceMap* unk_34;
    u8 pad_38[0x670];
    Unk_DllField_PlaceNote* unk_6A8;
};

struct Unk_DllField_Countdown {
    u8 pad_0[0x18];
    void* unk_18;
    u16* unk_1C;
    s32 unk_20;
};

struct Unk_DllField_PointWork {
    u8 pad_0[0x24];
    void* unk_24;
    u8 pad_28[0x14];
    Unk_DllField_Pointed* unk_3C;
    u8 pad_40[0x28];
    void* unk_68;
    void* unk_6C;
};

#endif
