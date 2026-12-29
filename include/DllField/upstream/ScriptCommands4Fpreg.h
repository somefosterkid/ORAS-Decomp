#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS4FPREG_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS4FPREG_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands4Fpreg.cpp: the classes of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"
#include "Vec3.h"

typedef Vec3Init Unk_Vec3;

struct Unk_DllField_Pages_ScriptCommands4Fpreg {
    u8 unk_0;
    u8 unk_1;
};

// Objects with a table of virtual functions: which place the destructor has is read from the calls.
class Unk_DllField_Item_ScriptCommands4Fpreg {
public:
    virtual void vf0();
    virtual ~Unk_DllField_Item_ScriptCommands4Fpreg();

    u8 unk_4[0xC];
};

struct Unk_DllField_CardText_ScriptCommands4Fpreg {
    u32 unk_0[4];
};

struct Unk_DllField_ItemPage {
    u8* unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_SaveItem* unk_C;
    u32 unk_10;
    Unk_DllField_CardText_ScriptCommands4Fpreg* unk_14;
};

struct Unk_DllField_WindowData {
    u32 unk_0;
    void* unk_4;
    class Unk_DllField_Text* unk_8;
};

class Unk_DllField_Text {
public:
    virtual ~Unk_DllField_Text();
    u8 unk_4[0x24];
};

class Unk_DllField_TextBuffer {
public:
    virtual ~Unk_DllField_TextBuffer();
    u8 unk_4[0xC];
};

struct Unk_DllField_Pass {
    u32 unk_0[2];
    u8 unk_8[0x1B];
    u8 unk_23;
    u8 unk_24;
};

#endif
