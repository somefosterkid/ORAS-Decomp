#ifndef UNK_GYMFIRE848_DLLUSGYMFIRE_H
#define UNK_GYMFIRE848_DLLUSGYMFIRE_H
#include "types.h"

// Views used by DllUSGymFire:0x00000848. Names are unknown: named by the row.
struct Unk_Gym848Obj {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
    virtual void v10(); virtual void v11(); virtual void v12(s32 v); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
    virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v2a(); virtual void v2b();
    virtual void v2c(); virtual void v2d(); virtual void v2e(); virtual void v2f();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(s32 i, f32 v);
    virtual void v34(); virtual void v35(s32 i, f32 v); virtual void v36(); virtual void v37();
    virtual void v38(); virtual void v39(); virtual void v3a(); virtual void v3b();
    virtual void v3c(); virtual s32 v3d(s32 i);
};

struct Unk_Gym848Slot {
    Unk_Gym848Obj *m_0;
    u8 m_4[0x14];
};

struct Unk_Gym848Work {
    u8 m_0[0x3c];
    Unk_Gym848Slot m_3c[4][12];
};

struct Unk_Gym848Sub {
    u8 m_0[0x7c];
    u32 m_7c;
};

struct Unk_Gym848Sys {
    u8 m_0[0x10c];
    Unk_Gym848Sub *m_10c;
};

struct Unk_Gym848Self {
    u8 m_0[0x18];
    Unk_Gym848Sys *m_18;
    Unk_Gym848Work *m_1c;
    s32 m_20;
    u8 m_24[8];
    s32 m_2c;
    u8 m_30;
};

struct Unk_Gym848Model;

struct Unk_Gym848Actor {
    u8 m_0[0xc];
    Unk_Gym848Model *m_c;
};

struct Unk_Gym848Body {
    u8 m_0[0x29e];
    u8 m_29e;
};

struct Unk_Gym848Light {
    u8 m_0[0x24];
    u8 m_24;
    u8 m_25;
};

struct Unk_Gym848Env {
    Unk_Gym848Light m_0;
    u8 m_26[2];
    Unk_Gym848Light m_28;
};

struct Unk_Gym848EnvOwner {
    u8 m_0[0x1a4];
    Unk_Gym848Env m_1a4;
};

struct Unk_Gym848Weather {
    u8 m_0[0xaa0];
    Unk_Gym848EnvOwner *m_aa0;
    u8 m_aa4[0xbc8 - 0xaa4];
    u16 m_bc8;
    u8 m_bca[0xe54 - 0xbca];
    s8 m_e54;
    u8 m_e55;
    u8 m_e56[0x1250 - 0xe56];
    s8 m_1250;
};

struct Unk_Gym848Anim {
    u16 m_0;
    u16 m_2;
    u8 m_4[8];
    u8 m_c;
    u8 m_d[3];
};

struct Unk_Gym848Vec {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_Gym848Place {
    u16 m_0;
    Unk_Gym848Vec m_4;
    u32 m_10;
    Unk_Gym848Vec m_14;
    Unk_Gym848Vec m_20;
};

struct Unk_Gym848Out {
    u32 m_0[14];
};

#endif
