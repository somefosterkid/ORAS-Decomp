#ifndef INCLUDE_DLLBATTLE_UPSTREAM_SWITCHFORMS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_SWITCHFORMS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/SwitchForms.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_FighterKind {
    u8 pad_0[0x38];
    u32 unk_38;
};

struct Unk_DllBattle_FighterData {
    u8 pad_0[0x10];
    Unk_DllBattle_FighterKind* unk_10;
};

struct Unk_DllBattle_FighterSlot {
    u8 pad_0[0x19];
    u8 unk_19;
};

struct Unk_DllBattle_FighterScene {
    u8 pad_0[0x8fc];
    void* unk_8FC;
};

class Unk_DllBattle_Fighter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual Unk_DllBattle_FighterSlot* GetSlot(u32 kind);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual bool HasState(u32 mask);
    u8 pad_4[0x8];
    Unk_DllBattle_FighterData* unk_C;
    u8 pad_10[0x180];
    Unk_DllBattle_FighterScene* unk_190;
};

struct Unk_DllBattle_HitEvent {
    u8 pad_0[0x4];
    u16 unk_4;
    u8 unk_6;
    u8 pad_7[0x5];
    u32 unk_C;
};

#endif
