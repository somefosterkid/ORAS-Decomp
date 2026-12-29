#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS3FPREG_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS3FPREG_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands3Fpreg.cpp: the classes of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"

typedef Vec3Init Unk_Vec3;

struct Unk_DllField_Owner90_ScriptCommands3Fpreg {
    u8 pad_0[0x90];
    void* unk_90;
};

// Objects with a table of virtual functions: which place the destructor has is read from the calls.
class Unk_DllField_Item_ScriptCommands3Fpreg {
public:
    virtual void vf0();
    virtual ~Unk_DllField_Item_ScriptCommands3Fpreg();

    u8 unk_4[0xC];
};

struct Unk_DllField_ModelPart_ScriptCommands3Fpreg {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[8];
    u32 unk_14;
    u8 pad_18[0x18];
};

struct Unk_DllField_Model_ScriptCommands3Fpreg {
    u8 pad_0[0x1F4];
    Unk_DllField_ModelPart_ScriptCommands3Fpreg unk_1F4;
    Unk_Character* m_character;
};

struct Unk_DllField_Card_ScriptCommands3Fpreg {
    u32 unk_0[2];
    u8 unk_8[0x20];
};

struct Unk_DllField_BlurParam2 {
    Unk_DllField_BlurParam2() {}

    u8 unk_0;
    Unk_Vec3 unk_4;
    f32 unk_10;
};

#endif
