// from lovinitvernon/oras-decomp (CC0), include/DllBattle/SceneCommands.h: names are guesses
#ifndef DLLBATTLE_SCENECOMMANDS_H
#define DLLBATTLE_SCENECOMMANDS_H

#include "Vec3.h"

// The commands of the animations of a battle. A command reads its own values, one after the other, and does something
// to the models, the balls, the light, the camera or the sounds of a battle: at once, or in as many frames as it has.
// All names are guesses.

struct Unk_Reader {
    u8 unk_0[0x18];
    s32 unk_18;
};

struct Unk_CommandArgs {
    u32 unk_0;
    s32 from;  // the frames
    s32 to;
    u32 slot;
    u32 unk_10;
};

struct Unk_Actor {
    virtual void v00();
    virtual void v04();
    virtual const Vec3* v08();
    virtual void v0C(const Vec3* at);
    virtual void v10();
    virtual const Vec3* v14();
    virtual void v18(const Vec3* at);
    virtual void v1C(f32 x, f32 y, f32 z);
    virtual const Vec3* v20();
    virtual void v24();
    virtual void v28(const Vec3* at);
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual const Vec3* v3C();
    virtual void v40();
    virtual void v44(const Vec3* turn, u32 a);
    virtual void v48();
    virtual const Vec3* v4C();
    virtual f32 v50();
    virtual void v54();
    virtual void v58(const Vec3* at);
    virtual void v5C(f32 angle);
    virtual void v60(f32 angle);
    virtual const Vec3* v64();
    virtual void v68(const Vec3* turn);
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual bool v84();
    virtual void v88(u32 on);
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual bool v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8(bool on);
    virtual void vAC(void* on, const void* name);
    virtual void vB0();
    virtual void vB4(const Vec3* at, const Vec3* turn, u32 kind);
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC(u32 on);
    virtual void vE0(u8 kind);
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8(u32 kind, u32 on);
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C(f32 rate);
    virtual void v110(bool a, bool b);
    virtual void v114(bool on);
    virtual void v118(bool on);
    virtual void v11C(bool on);
    u8 unk_4[0xB4];
    void* scene;
    u32 unk_BC;
    void* unk_C0;
    u32 unk_C4;
    u8 unk_C8[4];
    void* unk_CC;
    u32 unk_D0;
    u32 unk_D4;
    u8 unk_D8;
    u8 unk_D9[0x1B];
    void* node;
    u8 unk_F8[8];
    void* unk_100;
    u8 unk_104[4];
    void* unk_108;
    u8 unk_10C[0x20];
    void* unk_12C;
    u8 unk_130;
    u8 unk_131[0x33];
    void* body;
};

struct Unk_Sound {
    void* unk_0;
    u32 unk_4;
    void* unk_8;
    void* unk_C;
    u8 unk_10[0x94];
    f32 unk_A4;
    f32 unk_A8;

    void Fade(f32 x, f32 y) {
        if (unk_C != 0) {
            unk_A4 = x;
            if (y == 0.0f) {
                y = 0.2f;
            }
            unk_A8 = y;
        }
    }
};

struct Unk_Light {
    u8 unk_0[0x1BC];
    u8 unk_1BC;
    u8 unk_1BD[0x27];
    Vec3 unk_1E4;
    Vec3 unk_1F0;
    f32 unk_1FC;
    u8 unk_200;
    u8 unk_201;
};

struct Unk_Game;

struct Unk_Task {
    u8 unk_0[0x10];
    void* work;
};

extern "C" {
Unk_Task* f_DllBattle_00000CB0(void* list, void (*run)(Unk_Task*, void*), u32 size, u32 priority);
void f_DllBattle_00000E08(void* list, Unk_Task* task);
void f_DllBattle_000003B8(u32, u32, u32);
}

// The work that goes on for some frames; each has its own values.
struct Unk_Tasks {
    Unk_Game* game;
    u8 list[0x38];
    s32 count;

    void* Begin(void (*run)(Unk_Task*, void*), u32 size, u32 priority) {
        Unk_Task* task = f_DllBattle_00000CB0(list, run, size, priority);
        if (task == 0) {
            f_DllBattle_000003B8(0, 0, 0);
        }
        count++;
        return task->work;
    }
    void End(Unk_Task* task) {
        f_DllBattle_00000E08(list, task);
        count--;
    }
};

struct Unk_DllBattle_View_SceneCommands;

struct Unk_DllBattle_Btl_Panel {
    Unk_DllBattle_View_SceneCommands* view;
    void* sheet;
    void* pane;
};

struct Unk_DllBattle_Link {
    u8 unk_0[5];
    u8 unk_5;
};

struct Unk_DllBattle_View_SceneCommands {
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
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual u32 v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual bool v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual bool vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();
    virtual void vF0();
    virtual void vF4();
    virtual void vF8();
    virtual void vFC();
    virtual void v100();
    virtual void v104();
    virtual void v108();
    virtual void v10C();
    virtual void v110();
    virtual void v114();
    virtual void v118();
    virtual void v11C();
    virtual u32 v120();
    virtual void v124();
    virtual void v128();
    virtual void v12C();
    virtual void v130();
    virtual void v134();
    virtual void v138(u8 place, Vec3* at, s32* angle);  // where a place is and how it is turned
    virtual void v13C();
    virtual void v140(Vec3* at, Vec3* look, f32* angle);  // the camera
    virtual void v144();
    virtual void v148();
    virtual void v14C();
    virtual void v150();
    virtual void v154();
    virtual u32 v158();
    virtual u32 v15C();
    virtual void v160();
    virtual void v164();
    virtual void v168();
    virtual void v16C();
    virtual bool v170();
    u8 unk_4[0xC4];
    void* camera;
    u8 unk_CC[0xC];
    u32 unk_D8;
    u8 unk_DC[0x11];
    u8 unk_ED;
    u8 unk_EE[0xA];
    f32 unk_F8;
    u8 unk_FC[4];
    Unk_Actor* models[6];
    Unk_Actor* balls[4];
    void* unk_128;
    u8 unk_12C[0x28];
    Unk_Actor* unk_154[6];
    u8 unk_16C[0x24];
    void* gauges;
    Unk_Tasks* tasks;
    u8 unk_198[4];
    void* unk_19C;
    void* heap;
    u8 unk_1A4[0x48];
    void* scene;
    void* unk_1F0;
    void* cameras[2];
    void* unk_1FC;
    u8 unk_200[8];
    Vec3 places[2];  // where each camera is
    Vec3 waves[2];
    Vec3 looks[2];  // what it looks at
    u8 moved[2];
    u8 unk_252[0xF];
    s8 flips;  // the other side is shown: what lies in front lies behind
    u8 unk_262[0x4E];
    Unk_Light* light;
    u8 unk_2B4[0x24];  // three lists of things for each slot of a command
    s32 countA[10];
    Unk_Actor** listA[10];
    s32 countB[10];
    Unk_Actor** listB[10];
    u8 unk_378[0xA0];
    Unk_Sound* sounds[13];
    Unk_Actor** listC[5];
    s32 countC[5];
    Unk_Actor* unk_474[7];
    u8 unk_490;
    u8 unk_491[0xB];
    void* unk_49C[7];
    u8 unk_4B8[4];
    u8 unk_4BC[0x218];
    u32 map[0x1C];
    Unk_DllBattle_Link link;
};

extern "C" {
// what a command reads: whole numbers, numbers, three numbers
void f_DllBattle_00000578(Unk_Reader* in, s32* to, u32 count);
void f_DllBattle_00001C68(Unk_Reader* in, f32* to, u32 count);
void f_DllBattle_00001C50(Unk_Reader* in, Vec3* to, u32 count);

u8 f_DllBattle_0007466C(Unk_DllBattle_View_SceneCommands* me, u32 side, u32 i, u32 a);  // the place of a pokemon
Unk_Actor* f_DllBattle_00074614(Unk_DllBattle_View_SceneCommands* me, u32 place);
s32 f_DllBattle_0005BA64(Unk_DllBattle_View_SceneCommands* me, u32 a);  // how many there are

// changes in a number of frames
void f_DllBattle_0005D04C(Unk_Tasks* tasks, Unk_Actor* actor, const Vec3* from, const Vec3* to, u32 frames);
void f_DllBattle_0005907C(Unk_Tasks* tasks, Unk_Actor* actor, const Vec3* from, const Vec3* to, u32 frames);
void f_DllBattle_000588F0(Unk_DllBattle_View_SceneCommands* me, Unk_Actor* actor, u32 frames, u32 kind, const Vec3* to);
}

// the things of a slot
inline s32 CountA(const Unk_DllBattle_View_SceneCommands* me, u32 slot) {
    return me->countA[slot];
}
inline Unk_Actor* GetA(const Unk_DllBattle_View_SceneCommands* me, u32 slot, s32 i) {
    if (me->countA[slot] > i) {
        Unk_Actor** list = me->listA[slot];
        return list[i];
    }
    return 0;
}
inline s32 CountB(const Unk_DllBattle_View_SceneCommands* me, u32 slot) {
    return me->countB[slot];
}
inline Unk_Actor* GetB(const Unk_DllBattle_View_SceneCommands* me, u32 slot, s32 i) {
    return me->listB[slot][i];
}
inline s32 CountC(const Unk_DllBattle_View_SceneCommands* me, u32 slot) {
    return me->countC[slot];
}
inline Unk_Actor* GetC(const Unk_DllBattle_View_SceneCommands* me, u32 slot, s32 i) {
    return me->listC[slot][i];
}

#endif
