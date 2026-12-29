#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS2FPREG_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS2FPREG_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands2Fpreg.cpp: the classes of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"

typedef Vec3Init Unk_Vec3;

struct Unk_DllField_Direction {
    u8 unk_0;
    u8 pad_1[3];
};

struct Unk_DllField_MirrorParam {
    u32 unk_0;
    Vec3 m_scale;
    Vec3 m_position;
};

struct Unk_DllField_RailPosition_ScriptCommands2Fpreg {
    u8 unk_0[0x38];
};

struct Unk_DllField_RailPlace {
    s32 m_line;
    s32 m_key;
    s32 m_front;
    s32 m_side;
};

struct Unk_DllField_SaveCopy {
    u8 unk_0[0xC];
};

struct Unk_DllField_Owner90 {
    u8 pad_0[0x90];
    void* unk_90;
};

// Objects with a table of virtual functions: which place the destructor has is read from the calls.
class Unk_DllField_Item {
public:
    virtual void vf0();
    virtual ~Unk_DllField_Item();

    u8 unk_4[0xC];
};

class Unk_DllField_Remind {
public:
    virtual ~Unk_DllField_Remind();

    u8 unk_4[0x208];
};

class Unk_DllField_Present {
public:
    virtual ~Unk_DllField_Present();
    virtual s32 vf8();
    virtual void vfC();
    virtual void vf10();
};

struct Unk_DllField_ModelPart {
    u8 pad_0[8];
    u32 unk_8;
    u8 pad_C[8];
    u32 unk_14;
    u8 pad_18[0x18];
};

struct Unk_DllField_Model_ScriptCommands2Fpreg {
    u8 pad_0[0x1F4];
    Unk_DllField_ModelPart unk_1F4;
    Unk_Character* m_character;
};

struct Unk_DllField_Name {
    u32 unk_0[0x11];
};

#endif
