#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDWAYSTEPS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDWAYSTEPS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldWaySteps.cpp: the classes of that file; names are guesses
#include "types.h"

class Unk_Character;

struct Vec3_FieldWaySteps {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_CardText_FieldWaySteps {
    u32 unk_0[4];
};

struct Unk_DllField_Quad_FieldWaySteps {
    u32 unk_0[4];
};

class Unk_DllField_Walker {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual u32 vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0();
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC();
    virtual void vfD0();
    virtual void vfD4();
    virtual void vfD8();
    virtual void vfDC();
    virtual void vfE0();
    virtual void vfE4();
    virtual void vfE8();
    virtual void vfEC();
    virtual void vfF0();
    virtual u32 vfF4(u32 a1);
};

struct Unk_DllField_Save_FieldWaySteps {
    u8 pad_0[0x20400];
    u8 unk_20400[4];
};

struct Unk_DllField_Game_FieldWaySteps {
    Unk_DllField_Save_FieldWaySteps* unk_0;
};

struct Unk_DllField_HeapsHold {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_DllField_FieldMap_FieldWaySteps {
    u8 pad_0[0x60];
    Unk_DllField_HeapsHold* unk_60;
};

struct Unk_DllField_ContextPart_FieldWaySteps {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_DllField_Game_FieldWaySteps* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_FieldMap_FieldWaySteps* unk_48;
};

struct Unk_DllField_Context_FieldWaySteps {
    u8 pad_0[0xC];
    Unk_DllField_ContextPart_FieldWaySteps* unk_C;
    u8 pad_10[0xC];
    Unk_DllField_Game_FieldWaySteps* unk_1C;
};

struct Unk_DllField_FadeWork {
    u8 pad_0[0x138];
    f32 unk_138;
    u32 unk_13C;
    u8 unk_140[4];
};

struct Unk_DllField_ScriptWork {
    u8 pad_0[0x90];
    Unk_DllField_FadeWork* unk_90;
};

struct Unk_DllField_Script {
    u8 pad_0[0x44];
    Unk_DllField_ScriptWork* unk_44;
};

struct Unk_DllField_FadePage {
    f32 unk_0;
    u8 pad_4[0xC];
    u8 unk_10[4];
};

struct Unk_DllField_Nest_FieldWaySteps {
    u32 unk_0[2];
};

struct Unk_DllField_NestText {
    u32 unk_0[6];
};

struct Unk_DllField_Turn {
    u32 unk_0[9];
};

struct Unk_DllField_Place {
    u32 unk_0[14];
};

struct Unk_DllField_ReadyWork {
    u8 pad_0[0xC];
    Unk_DllField_Walker* unk_C;
};

struct Unk_DllField_Step_FieldWaySteps {
    Unk_Character* unk_0;
};

#endif
