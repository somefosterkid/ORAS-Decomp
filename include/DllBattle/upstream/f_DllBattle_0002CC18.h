#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0002CC18_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0002CC18_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0002CC18.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattle_0002CC18.cpp
#include "types.h"

// btl::BtlvModelPoke vf72: sets the body's (+0x164) two flags through the import veneer at 0xAE0 (code.bin 0x46FD04),
// then tells the helper at +0x1AC (its slot 32) whether a second state holds. Layout and names are guesses.

extern "C" void f_DllBattle_00000AE0(void* body, u32 on, s32 value);

struct Unk_DllBattle_PokeHelper {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31();
    virtual void SetShown(u32 on);  // slot 32
};

struct Unk_DllBattle_PokeTail_f_DllBattle_0002CC18 {
    u8 unk_0[0x64];
    void* body;  // +0x164
    u8 unk_68[0x2A];
    u8 state;  // +0x192
    u8 flagB;  // +0x193
    u8 flagA;  // +0x194
    s8 value;  // +0x195
    u8 unk_96[0x16];
    Unk_DllBattle_PokeHelper* helper;  // +0x1AC
};

struct Unk_DllBattle_PokeModel {
    u8 unk_0[0x4E];
    s8 kind;  // +0x4E
    u8 unk_4F[0xB1];
    Unk_DllBattle_PokeTail_f_DllBattle_0002CC18 tail;  // +0x100
};

#endif
