#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLESCENETASKS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLESCENETASKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleSceneTasks.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"
#include "Vec3.h"

// Work that the battle scene does a bit of every frame until it is over (guesses).

struct Unk_DllBattle_Tasks_BattleSceneTasks {
    u32 unk_0;
    u8 list[0x38];
    s32 count;
    u8 busy;
    u8 unk_41[0x43];
};

struct Unk_DllBattle_HideWork {
    void* unk_0;
    Unk_DllBattle_Tasks_BattleSceneTasks* tasks;
    s32 wait;
    u8 unk_C;
};

struct Unk_DllBattle_FreeWork {
    u32 unk_0;
    Unk_DllBattle_Tasks_BattleSceneTasks* tasks;
    s32 wait;
    void** thing;
};

class Unk_DllBattle_Curve1 {
public:
    virtual ~Unk_DllBattle_Curve1();
    virtual void v2();
    virtual const f32* Step();
    u8 unk_4[0x14];
    u8 done;
};

struct Unk_DllBattle_TurnWork {
    void* unk_0;
    Unk_DllBattle_Tasks_BattleSceneTasks* tasks;
    u32 unk_8;
    Unk_DllBattle_Curve1* curve;
};

struct Unk_DllBattle_V {
    f32 x;
    f32 y;
    f32 z;
};

class Unk_DllBattle_Curve3 {
public:
    virtual ~Unk_DllBattle_Curve3();
    virtual void v2();
    virtual const Unk_DllBattle_V* Step();
    u8 unk_4[0x2C];
    u8 done;
};

class Unk_DllBattle_Model_BattleSceneTasks {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(const Unk_DllBattle_V* a);
    virtual void v4();
    virtual const Unk_DllBattle_V* v5();
    virtual void v6(const Unk_DllBattle_V* a);
    virtual void v7();
    virtual const Unk_DllBattle_V* v8();
    virtual void v9();
    virtual void v10(const Unk_DllBattle_V* a);
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual const Unk_DllBattle_V* v19();
    virtual void v20();
    virtual void v21();
    virtual void v22(const Unk_DllBattle_V* a);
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
    virtual bool v38();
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

struct Unk_DllBattle_PlaceWork {
    Unk_DllBattle_Tasks_BattleSceneTasks* tasks;
    Unk_DllBattle_Curve3* curve;
    Unk_DllBattle_Model_BattleSceneTasks* model;
};

struct Unk_DllBattle_ShakeWork {
    void* unk_0;
    Unk_DllBattle_Tasks_BattleSceneTasks* tasks;
    Unk_DllBattle_Model_BattleSceneTasks* model;
    Unk_DllBattle_Curve1* size;
    Unk_DllBattle_Curve1* share;
    u32 axis;
};

struct Unk_DllBattle_Camera {
    u8 unk_0[0x164];
    void* unk_164;
};

struct Unk_DllBattle_Waved {
    u8 unk_0[0x220];
    Vec3 wave;
    u8 unk_22C[0x24];
    u8 waved;
};

struct Unk_DllBattle_WaveWork {
    Unk_DllBattle_Waved* game;
    Unk_DllBattle_Tasks_BattleSceneTasks* tasks;
    Unk_DllBattle_Curve1* wave;
    Unk_DllBattle_Curve1* size;
    u32 axis;
};

struct Unk_DllBattle_FadeWork {
    void* unk_0;
    Unk_DllBattle_Tasks_BattleSceneTasks* tasks;
    Unk_DllBattle_Camera* camera;
    Unk_DllBattle_Curve3* color;
    Unk_DllBattle_Curve1* share;
};

#endif
