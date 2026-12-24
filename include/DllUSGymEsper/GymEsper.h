#pragma once
#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// Esper gym module. Names and fields are guesses from the code.
#include "Vec3f.h"
#include "UsGym.h"

// static table of the module; only the position at +0x40 is read so far
struct GymEsperTable {
    u8 unk_0[0x40];
    Vec3f m_pos;
};
extern GymEsperTable g_GymEsperTable;

struct GymEsperMain;
struct GymEsperScene;

// object handed out by the DllField import stubs (only the fields read here)
struct GymEsperHost {
    u8 unk_0[0xc];
    void* m_0c;                 // the character the gym moves
    u8 unk_10[0x24];
    void* m_34;
    u8 unk_38[0xa68];
    struct GymEsperCamera* m_aa0;
    u8 unk_aa4[0x124];
    u16 m_bc8;
    u8 unk_bca[0x28a];
    s8 m_e54;
    u8 m_e55;
    u8 unk_e56[0x3fa];
    s8 m_1250;
};

// what the field's +0x60 points at
struct GymEsperFieldWorld {
    u8 unk_0[0x18];
    void* m_18;
};

struct GymEsperField {
    u8 unk_0[0x60];
    GymEsperFieldWorld* m_60;
    u8 unk_64[0x13c];
    GymEsperMain* m_1a0;
};

// what the field accessor at 0x1E8 returns
struct GymEsperScene {
    u8 unk_0[0x18];
    UsGymCamera* m_18;
};

// one camera view; assigning it copies the 0x26 bytes of its members
struct GymEsperCamParam {
    u8 m_0;
    Vec3 m_pos;                 // +0x4
    Vec3 m_target;              // +0x10
    f32 m_fov;                  // +0x1c, degrees
    f32 m_20;
    u8 m_24;
    u8 m_25;
    GymEsperCamParam();
    // only the two flags; the step's constructor builds its parameters this way
    __forceinline explicit GymEsperCamParam(u8 flags) {
        m_24 = flags;
        m_25 = flags;
    }
};

// how to move between two views
struct GymEsperCamAnim {
    u8 m_0[2];
    s16 m_2;                    // frames
    u8 m_4;
    u8 m_5[7];
    u8 m_c;
    u8 m_d[3];
    GymEsperCamAnim();
};

// the camera's interpolator
struct GymEsperCamMove {
    GymEsperCamParam m_from;
    GymEsperCamParam m_to;
};

struct GymEsperCamera {
    u8 unk_0[0x1a4];
    GymEsperCamMove m_move;     // +0x1a4
};

// the camera's current view as step 1 asks for it at its end (only the position is filled)
struct GymEsperView {
    Vec3 m_pos;
    Vec3 m_target;
    f32 m_fov;
};

// scratch views built by the field in step 1
struct GymEsperViewWork {
    f32 m_0[15];
};
struct GymEsperViewOut {
    f32 m_0[11];
};

// a start position of the gym's camera
struct GymEsperPos : public Vec3 {
    GymEsperPos(f32 x_, f32 y_, f32 z_) {
        x = x_;
        y = y_;
        z = z_;
    }
};

// small state machine (steps 0 and 1)
// the object is a GameEvent (made by DllField:0x0005DC48)
struct GymEsperStep : public Unk_main_vtable_005D47C0 {
    __forceinline GymEsperStep(void* heap) : Unk_main_vtable_005D47C0(heap), m_18(0), m_state(0), m_20(0), m_28(0), m_5c(0) {}
    virtual ~GymEsperStep();
    GymEsperField* m_18;
    s32 m_state;                // +0x1c
    GymEsperMain* m_20;
    u8 m_24;
    u8 m_25;
    u8 unk_26[2];
    GymEsperCamera* m_28;
    u8 unk_2c[0xc];
    Vec3 m_38;
    Vec3 m_44;
    Vec3f m_50;
    GymEsperCamParam m_5c;
    s32 m_timer;                // +0x84
};

// speed to give one of the statue animations
struct GymEsperAnimSpeed {
    s32 m_index;                // negative: none
    f32 m_speed;
};
struct GymEsperAnimTable {
    s32 m_anim[4];
    GymEsperAnimSpeed m_speed[4][3];
};
extern const GymEsperAnimTable data_DllUSGymEsper_00002064;

GymEsperHost* f_DllUSGymEsper_00000190(void* a0);
extern "C" bool sub_DllUSGymEsper_00000300(GymEsperStep* a0);
extern "C" bool sub_DllUSGymEsper_00000820(GymEsperStep* a0);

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
    virtual f32 GetFrame(s32 index);
    virtual void SetSpeed(s32 index, f32 speed);
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual bool IsAnimEnd(s32 index);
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
void f_DllUSGymEsper_000001D0(void* a0, GymEsperActor* a1);
// GymEsperMain::Hide passes its zero on in r2
void f_DllUSGymEsper_000001D0(void* a0, GymEsperActor* a1, u32 a2);
void f_DllUSGymEsper_000001C0(u32 id, u32 a1, s32 a2, u32 a3);
void f_DllUSGymEsper_000001C8(s32 a0, s32 a1, s32 frames, s32 a3);
bool f_DllUSGymEsper_000001B0(void* a0, u32 flag);
void f_DllUSGymEsper_000001B8(void* a0, u32 flag);
bool f_DllUSGymEsper_000001D8();
void f_DllUSGymEsper_000001E0(GymEsperHost* a0, Vec3* a1);
GymEsperScene* f_DllUSGymEsper_000001E8(GymEsperField* a0);
void f_DllUSGymEsper_000001F0(GymEsperViewWork* a0, void* a1);
void f_DllUSGymEsper_000001F8(GymEsperViewWork* a0, Vec3f* a1);
void f_DllUSGymEsper_00000200(GymEsperViewWork* a0, GymEsperViewOut* a1);
void f_DllUSGymEsper_00000208(void* a0, GymEsperViewOut* a1);
void f_DllUSGymEsper_00000210(void* a0, GymEsperViewWork* a1);
void f_DllUSGymEsper_00000218(s32 a0, s32 frames);
void f_DllUSGymEsper_00000220(void* a0, s32 a1);
void f_DllUSGymEsper_00000228(void* a0, u32 flag);
void f_DllUSGymEsper_00000230(GymEsperCamera* a0, Vec3* a1);
bool f_DllUSGymEsper_00000238(u32 id, s32 a1);
void f_DllUSGymEsper_00000250(GymEsperCamParam* a0);
f32 f_DllUSGymEsper_00000258(GymEsperCamera* a0);
void f_DllUSGymEsper_00000260(GymEsperCamera* a0, Vec3* a1);
void f_DllUSGymEsper_00000268(GymEsperCamAnim* a0);
void f_DllUSGymEsper_00000278(GymEsperCamMove* a0, const GymEsperCamAnim* a1);
bool f_DllUSGymEsper_00000280(GymEsperCamMove* a0);
void f_DllUSGymEsper_00000288(GymEsperCamMove* a0, s32 a1);

inline GymEsperCamParam::GymEsperCamParam() {
    m_24 = 0;
    m_25 = 0;
    f_DllUSGymEsper_00000250(this);
}

inline GymEsperCamAnim::GymEsperCamAnim() {
    m_c = 0;
    f_DllUSGymEsper_00000268(this);
}

// the gym's main object (a 13-slot array of 0x1c-byte entries starts at 0x20)
struct GymEsperMain {
    void* vtbl;
    void* m_04;
    GymEsperOwner* m_08;
    void* m_0c;
    u32 m_10;
    GymEsperActor* m_actors[3];
    u8 m_20[0x134];
    u8 m_154[0x1c];
    UsGymAnim1C m_170;
    u8 unk_18c[5];
    u8 m_191;
    u8 m_192;

    void Hide();
    void SyncActor();
};
