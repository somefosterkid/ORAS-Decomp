#ifndef UNK_GYMWATEREVENT_000005A4_H
#define UNK_GYMWATEREVENT_000005A4_H
#include "types.h"
#include "Vec3.h"

// model object driven by the event; only the virtual slots used here have names
class Unk_GymWaterModel {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual void SetVisible(s32 visible);
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30();
    virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38();
    virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42();
    virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46();
    virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50();
    virtual void SetFrame(s32 index, f32 frame);
    virtual void v52();
    virtual void SetSpeed(s32 index, f32 speed);
    virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57();
    virtual void v58(); virtual void v59(); virtual void v60();
    virtual s32 IsEnd(s32 index);
    virtual void v62(); virtual void v63();
    virtual void SetAnime(s32 index, s32 anime);
};

struct Unk_GymWaterZone {
    u8 m_00[0x7c];
    s32 m_7c;
};

struct Unk_GymWaterSys {
    u8 m_000[0x10c];
    Unk_GymWaterZone *m_10c;
};

struct Unk_GymWaterEntry {
    u8 m_00[0xc];
    void *m_0c;
};

struct Unk_GymWaterPlayer {
    u8 m_000[0x29e];
    u8 m_29e;
};

struct Unk_GymWaterBuf {
    u8 m_00[0x24];
    u8 m_24;
    u8 m_25;
};

struct Unk_GymWaterCamera {
    Unk_GymWaterBuf m_00;
    u8 m_26[2];
    Unk_GymWaterBuf m_28;
};

struct Unk_GymWaterCameraOwner {
    u8 m_000[0x1a4];
    Unk_GymWaterCamera m_1a4;
};

struct Unk_GymWaterSlot {
    s8 m_0;
    u8 m_1;
};

struct Unk_GymWaterField {
    u8 m_000[0xaa0];
    Unk_GymWaterCameraOwner *m_aa0;
    u8 m_aa4[0xbc8 - 0xaa4];
    u16 m_bc8;
    u8 m_bca[0xe54 - 0xbca];
    Unk_GymWaterSlot m_e54;
    u8 m_e56[0x1250 - 0xe56];
    s8 m_1250;
};

struct Unk_GymWaterPair {
    f32 x;
    f32 y;
    void Set(f32 a, f32 b)
    {
        x = a;
        y = b;
    }
};

struct Unk_GymWaterSpawn {
    u16 m_00;
    Vec3 m_04;
    f32 m_10;
    f32 m_14;
    Unk_GymWaterPair m_18;
    Unk_GymWaterPair m_20;
    f32 m_28;
};

struct Unk_GymWaterSpawnOut {
    u8 m_00[0x3c];
};

struct Unk_GymWaterObj {
    u8 m_00[8];
    void *m_08;
    u8 m_0c[0x18 - 0xc];
    Unk_GymWaterModel *m_18;
    u8 m_1c[0x40 - 0x1c];
    Unk_GymWaterModel *m_40;
};

struct Unk_GymWaterEvent {
    u8 m_00[0x18];
    Unk_GymWaterSys *m_18;
    Unk_GymWaterObj *m_1c;
    u8 m_20;
};
#endif
