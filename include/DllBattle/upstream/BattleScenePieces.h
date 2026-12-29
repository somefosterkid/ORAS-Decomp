#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLESCENEPIECES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLESCENEPIECES_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleScenePieces.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"

// Small pieces of the battle scene (guesses).

class Unk_DllBattle_Shape {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual bool IsShown();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
};

struct Unk_DllBattle_Shade {
    u8 unk_0[0xB4];
    u8 on;
};

class Unk_DllBattle_Body_BattleScenePieces : public Unk_DllBattle_Shape {
public:
    u8 unk_4[0x164];
    f32 first;
    f32 second;
    u8 unk_170[4];
    Unk_DllBattle_Shade* one;
    Unk_DllBattle_Shade* two;
};

struct Unk_Sounds;

struct Unk_DllBattle_Screen {
    u8 unk_0[0x774];
    Unk_Sounds* unk_774;
};

struct Unk_DllBattle_V3 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllBattle_ScenePlaces {
    u8 unk_0[0x208];
    Unk_DllBattle_V3 one[4];
    Unk_DllBattle_V3 two[4];
};

class Unk_DllBattle_Seer {
public:
    virtual u32 v0();
    virtual u32 v1();
    virtual u32 v2();
    virtual u32 v3();
    virtual u32 v4();
    virtual u32 v5();
    virtual u32 v6();
    virtual u32 v7();
    virtual u32 v8();
    virtual u32 v9();
    virtual u32 v10();
    virtual u32 v11();
    virtual u32 v12();
    virtual u32 v13();
    virtual u32 v14();
    virtual u32 v15();
    virtual u32 v16();
    virtual u32 v17();
    virtual u32 v18();
    virtual u32 v19();
    virtual u32 v20();
    virtual u32 v21();
    virtual u32 v22();
    virtual u32 v23();
    virtual u32 v24();
    virtual u32 v25();
    virtual u32 v26();
    virtual u32 v27();
    virtual u32 v28();
    virtual u32 v29();
    virtual u32 v30();
    virtual u32 v31();
    virtual u32 v32();
    virtual u32 v33();
    virtual u32 v34();
    virtual u32 v35();
    virtual u32 v36();
    virtual u32 v37();
    virtual u32 v38();
    virtual u32 v39();
    virtual u32 v40();
    virtual u32 v41();
    virtual u32 v42();
    virtual u32 v43();
    virtual u32 v44();
    virtual u32 v45();
    virtual u32 v46();
    virtual u32 v47();
    virtual u32 v48();
    virtual u32 v49();
    virtual u32 v50();
    virtual u32 v51();
    virtual u32 v52();
    virtual u32 v53();
    virtual u32 v54();
    virtual u32 v55();
};

struct Unk_DllBattle_Sign {
    u32 unk_0;
    Unk_DllBattle_Seer* view;
    u8 unk_8[8];
    void* unk_10;
    u8 unk_14[0xB8];
    u8 unk_CC;
};

struct Unk_DllBattle_Owner {
    u8 unk_0[0x80];
    void* scene;
};

struct Unk_DllBattle_Parts {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    void* parts[6];
};

class Unk_DllBattle_Seat_BattleScenePieces {
public:
    virtual u32 v0();
    virtual u32 v1();
    virtual u32 v2();
    virtual u32 v3();
    virtual u32 v4();
    virtual u32 v5();
    virtual u32 v6();
    virtual u32 v7();
    virtual u32 v8();
    virtual u32 v9();
    virtual u32 v10();
    virtual u32 v11();
    virtual u32 v12();
    virtual u32 v13();
    virtual u32 v14();
    virtual u32 v15();
    virtual u32 v16();
    virtual u32 v17();
    virtual u32 v18();
    virtual u32 v19();
    virtual u32 v20();
    virtual u32 v21();
    virtual u32 v22();
    virtual u32 v23();
    virtual u32 v24();
    virtual u32 v25();
    virtual u32 v26();
    virtual u32 v27();
    virtual u32 v28();
    virtual u32 v29();
    virtual u32 v30();
    virtual u32 v31();
    virtual void v32(s32 a);
    virtual u32 v33();
    virtual u32 v34();
    virtual u32 v35();
    virtual u32 v36();
    virtual u32 v37();
    virtual u32 v38();
    virtual u32 v39();
    virtual u32 v40();
    virtual u32 v41();
    virtual u32 v42();
    virtual u32 v43();
    virtual u32 v44();
    virtual u32 v45();
    virtual u32 v46();
    virtual u32 v47();
    virtual u32 v48();
    virtual u32 v49();
    virtual u32 v50();
    virtual u32 v51();
    virtual u32 v52();
    virtual u32 v53();
    virtual u32 v54();
    virtual u32 v55();
    virtual u32 v56();
    virtual u32 v57();
    virtual u32 v58();
    virtual u32 v59();
};

struct Unk_DllBattle_Room_BattleScenePieces {
    u8 unk_0[0x128];
    void* world;
    u8 unk_12C[0x5C];
    Unk_DllBattle_Seat_BattleScenePieces* seats[2];
    u8 unk_190[0x1C];
    u8 unk_1AC;
    u8 unk_1AD[0x1B];
    Unk_DllBattle_Seat_BattleScenePieces* extra;
    u8 unk_1CC[0x97];
    s8 unk_263;
    u8 unk_264;
    u8 unk_265;
};

struct Unk_DllBattle_ViewSteps {
    u8 unk_0[0x128];
    void* unk_128;
    u8 unk_12C[0x590];
    u32 state;
    u32 unk_6C0;
};

#endif
