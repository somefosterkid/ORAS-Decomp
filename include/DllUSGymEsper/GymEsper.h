#pragma once
#include "types.h"

// Esper gym module. Names and fields are guesses from the code.
struct Vec3f {
    f32 x, y, z;
};

// static table of the module; only the position at +0x40 is read so far
struct GymEsperTable {
    u8 unk_0[0x40];
    Vec3f m_pos;
};
extern GymEsperTable g_GymEsperTable;

// object handed out by the DllField import stubs (only the fields read here)
struct GymEsperHost {
    u8 unk_0[0xc];
    void* m_0c;
    u8 unk_10[0x24];
    void* m_34;
    u8 unk_38[0xa68];
    u32 m_aa0;
};

struct GymEsperField {
    u8 unk_0[0x1a0];
    u32 m_1a0;
};

// small state machine (steps 0 and 1)
struct GymEsperStep {
    u8 unk_0[0x18];
    GymEsperField* m_18;
    u8 unk_1c[4];
    u32 m_20;
    u8 m_24;
    u8 m_25;
    u8 unk_26[2];
    u32 m_28;
    u8 unk_2c[0x24];
    Vec3f m_50;
};

GymEsperHost* f_DllUSGymEsper_00000190(void* a0);
bool f_DllUSGymEsper_00000300(GymEsperStep* a0);
bool f_DllUSGymEsper_00000820(GymEsperStep* a0);

struct GymEsperOwner {
    u8 unk_0[0x2c];
    void* m_2c;
};

// the actor the gym drives; only the vtable slot at 0x108 is used so far
struct GymEsperActor {
    virtual ~GymEsperActor();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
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
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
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
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void Spawn(void* a1, void* a2, u32 a3, u32 a4, s32 a5, u32 a6);
};
struct GymEsperQuat {
    f32 v[4];
};
GymEsperHost* f_DllUSGymEsper_00000180(void* a0);
void f_DllUSGymEsper_00000188(void* a0, GymEsperQuat* a1);
void f_DllUSGymEsper_00000198(void* a0, GymEsperActor* a1, u32 a2);
void f_DllUSGymEsper_000001A0(void* a0, GymEsperActor* a1, u32 a2);
void f_DllUSGymEsper_000001A8(GymEsperActor* a0, GymEsperQuat* a1);
void f_DllUSGymEsper_000001D0(void* a0, GymEsperActor* a1, u32 a2);

// the gym's main object (a 13-slot array of 0x1c-byte entries starts at 0x20)
struct GymEsperMain {
    void* vtbl;
    void* m_04;
    GymEsperOwner* m_08;
    void* m_0c;
    u32 m_10;
    GymEsperActor* m_actors[3];
    u8 m_20[0x134];
    u8 m_154[0x38];
    u8 unk_18c[5];
    u8 m_191;

    void Hide();
    void SyncActor();
};
