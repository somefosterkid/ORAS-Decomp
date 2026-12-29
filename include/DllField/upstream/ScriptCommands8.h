#ifndef INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS8_H
#define INCLUDE_DLLFIELD_UPSTREAM_SCRIPTCOMMANDS8_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/ScriptCommands8.cpp: the classes of that file; names are guesses
#include "DllField/upstream/ScriptCommand.h"

class Unk_DllField_HeapCalls {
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
    virtual void* vf34();
};

struct Unk_DllField_BagResult {
    Unk_DllField_BagResult() : unk_0(0), unk_4(0) {}

    u32 unk_0;
    u32 unk_4;
};

struct Unk_DllField_BagParam_ScriptCommands8 {
    Unk_DllField_BagParam_ScriptCommands8() : unk_0(0x10), unk_C(0), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}

    u8 unk_0;
    void* unk_4;
    u32 unk_8;
    u8 unk_C;
    void* unk_10;
    u32 unk_14;
    Unk_Heap* unk_18;
    u32 unk_1C;
    u32* unk_20;
    u32 unk_24;
};

#endif
