#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0003DA50_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0003DA50_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0003DA50.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0003DA50__DllBattle_0x0003DA50.cpp
#include "types.h"

// The client's side: starts the action of one pokemon after its team's conditions were looked at.
// All names are guesses.
struct Unk_Single_3DA50 {
    u8 unk_0[0x64];
    u32 step;

    void Set(u32 value) {
        if (step != value) {
            step = value;
        }
    }
};

struct Unk_DllBattle_PokeParam;

struct Unk_Party_3DA50 {
    Unk_DllBattle_PokeParam* pokemon[6];
    u8 count;
};

struct Unk_List_3DA50 {
    u8 marks[6];
};

struct Unk_More_3DA50 {
    u8 unk_100[0x3C];
    u8 other2;
    u8 marks[6];
    u8 kind2;
};

struct Unk_Screen_3DA50 {
    u8 unk_0[0x3C];
    u32 unk_3C;
    u8 kind;
    u8 unk_41[9];
    u8 other;
    u8 unk_4B[0xF1];
    u8 other2;
    u8 marks[6];
    u8 kind2;
};

struct Unk_Pair_3DA50 {
    void* first;
    void* second;
};

class Unk_View_3DA50 {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual Unk_Party_3DA50* v44();

    u8 unk_4[0x18C];
    Unk_Screen_3DA50* screen;
    u8 unk_194[0x5D8];
    Unk_Pair_3DA50 given;
};

#endif
