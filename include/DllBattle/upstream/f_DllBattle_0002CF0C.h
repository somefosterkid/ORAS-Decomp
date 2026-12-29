#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0002CF0C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0002CF0C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0002CF0C.cpp: the classes of that file; names are guesses
#include "types.h"

struct Unk_DllBattle_PokeTail;
struct Unk_DllBattle_PokeModel_f_DllBattle_0002CF0C;

struct Unk_DllBattle_ResLoader {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12();
    virtual u32 Get();  // slot 13
};

struct Unk_DllBattle_BattleView {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24();
    virtual u32 GetRule();  // slot 25
    virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44();
    virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49();
    virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54();
    virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64();
    virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74();
    virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79();
    virtual void v80();
    virtual u32 IsComm();  // slot 81
    u8 unk_4[0x24];
    Unk_DllBattle_ResLoader* loader;  // +0x28
    u8 unk_2C[0x60];
    void* system;  // +0x8C
};

struct Unk_DllBattle_BodyDesc {
    Unk_DllBattle_BodyDesc()
        : unk_0(0), unk_4(1), slot(-1), unk_C(0), unk_D(0), unk_E(0), unk_F(1), unk_10(0), unk_14(0),
          resA(0), resB(0), unk_20(-1), unk_24(0), extra(0), unk_2C(0), id(0), unk_34(1), unk_38(0) {
        unk_11 = 0;
    }
    u32 unk_0;
    u8 unk_4;
    s32 slot;  // +0x8
    u8 unk_C;
    u8 unk_D;
    u8 unk_E;
    u8 unk_F;
    u8 unk_10;
    u8 unk_11;
    u32 unk_14;
    u32 resA;  // +0x18
    u32 resB;  // +0x1C
    s32 unk_20;
    u8 unk_24;
    u32 extra;  // +0x28
    u8 unk_2C;
    u32 id;  // +0x30
    u32 unk_34;
    u8 unk_38;
};

struct Unk_DllBattle_BodyKey {
    u16 monsNo;  // +0x0
    u8 form;  // +0x2
    u8 sex;  // +0x3
    u8 rare;  // +0x4
    u8 unk_5;
    u32 heapId;  // +0x8
};

struct Unk_DllBattle_ResPair {
    void* model;
    void* anim;
};

struct Unk_DllBattle_PokeTail {
    u8 unk_0[0x64];
    void* body;  // +0x164
    Unk_DllBattle_ResPair res;  // +0x168
    u16 monsNo;  // +0x170
    u16 form;  // +0x172
    u8 unk_74[0x1F];
    u8 flagB;  // +0x193
    u8 unk_94[0xC];
    u32 id;  // +0x1A0
    u32 index;  // +0x1A4
};

struct Unk_DllBattle_PokeModel_f_DllBattle_0002CF0C {
    u8 unk_0[0xB8];
    Unk_DllBattle_BattleView* view;  // +0xB8
    u8 unk_BC[0x44];
    Unk_DllBattle_PokeTail tail;  // +0x100
};

#endif
