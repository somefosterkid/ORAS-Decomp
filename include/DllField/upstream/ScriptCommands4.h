#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS4_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS4_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands4.cpp: the declarations of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"

// Commands of the field scripts, second part: see ScriptCommands.cpp.
// Every name here is a guess: only the offsets, the types, the calls and the numbers are the game's.

struct Unk_DllField_Row_ScriptCommands4 {
    u32 unk_0;
    u8 unk_4[0x20];
};

extern const Unk_DllField_Row_ScriptCommands4 data_DllField_000F906C[];

// Objects with a table of virtual functions: which place the destructor has is read from the calls.
class Unk_DllField_Item_ScriptCommands4 {
public:
    virtual void vf0();
    virtual ~Unk_DllField_Item_ScriptCommands4();

    u8 unk_4[0xC];
};

class Unk_DllField_AttractionModel {
public:
    virtual void vf0();
    virtual void vf4();
    virtual void vf8();
    virtual void vfC();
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
    virtual void vf44();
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
    virtual bool vfF4(u32 index);
};

struct Unk_DllField_Attraction {
    u8 pad_0[0x10];
    u8 unk_10;
    u8 pad_11[0x6F];
    Unk_DllField_AttractionModel* unk_80;
    u32 unk_84[4][2];
};

#endif
