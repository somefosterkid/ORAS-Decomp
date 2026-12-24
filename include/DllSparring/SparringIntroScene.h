#ifndef DLLSPARRING_SPARRINGINTROSCENE_H
#define DLLSPARRING_SPARRINGINTROSCENE_H
#include "types.h"
#include "Vec3.h"

extern "C" u8 *sub_DllSparring_00000180(u32 size, void *heap);

class SparIntroActor {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14(void *task);
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24(s32 a, s32 b, s32 c, s32 d);
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void v40();
    virtual void v44(const Vec3 &pos);
    virtual void v48();
    virtual void v4c();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5c(const Vec3 &scale);
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6c();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7c();
    virtual void v80(s32 on);
    virtual void v84();
    virtual void v88();
    virtual void v8c();
    virtual void v90();
    virtual void v94();
    virtual void v98(s32 on);
    s32 m_4;
    u8 pad_8[0xbc - 0x8];
    u32 m_bc;
    u8 pad_c0[0x118 - 0xc0];
    u32 m_118;
};

struct SparIntroAnim;

struct SparIntroModel {
    u8 pad_0[0x1d4];
    SparIntroAnim *m_1d4;
};

class SparIntroTask {
public:
    void *operator new(unsigned int size, void *heap) throw() { return sub_DllSparring_00000180(size, heap); }
    SparIntroTask() : m_4(1), m_8(0), m_c(0), m_10(0), m_14(3), m_18(0), m_1c(0), m_1d(0), m_1e(0) {}
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3c();
    virtual void *v40();
    u8 m_4;
    u32 m_8;
    u32 m_c;
    SparIntroModel *m_10;
    u32 m_14;
    u32 m_18;
    u8 m_1c;
    u8 m_1d;
    u8 m_1e;
};

struct SparIntroSlot {
    s32 kind;
    u32 m_4;
    s32 index;
    u8 used;
    SparIntroActor *actor;
};

struct SparIntroBoard {
    SparIntroSlot *slots;
    s32 count;
    u32 m_8;
    u32 m_c;
    s32 *left;
};

struct SparIntroPending {
    s32 id;
    u32 m_4;
};

struct SparIntroPendingList {
    SparIntroPending *items;
    u32 m_4;
    u32 m_8;
    s32 count;
};

struct SparIntroResEntry {
    void *data;
    u32 m_4;
    u32 m_8;
};

struct SparIntroResTable {
    u32 m_0;
    u32 m_4;
    SparIntroResEntry *items;
    u32 m_c;
    s32 count;
};

struct SparIntroFlag {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct SparIntroFlagList {
    SparIntroFlag *items;
    s32 count;
};

struct SparIntroGauge {
    u8 on;
    s32 index;
    u32 m_8;
    s32 max;
    f32 value;
    f32 shown;
    u8 pad_18[0x24 - 0x18];
};

struct SparIntroGauges {
    SparIntroGauge items[6];
};

struct SparIntroGaugeRef {
    SparIntroGauges *gauges;
};

struct SparIntroRecord {
    u16 m_0;
    u16 m_2;
    f32 m_4;
    u8 pad_8[0x18 - 0x8];
    u8 m_18;
    u8 pad_19[0xbc - 0x19];
    u16 m_bc;
    u8 pad_be[0xd6 - 0xbe];
    u16 m_d6;
    u8 pad_d8[0xe4 - 0xd8];
    f32 m_e4;
    u32 m_e8;
    u8 pad_ec[0x4c48 - 0xec];
};

struct SparIntroData {
    u32 m_0;
    SparIntroRecord *m_4;
    SparIntroRecord *m_8;
};

struct SparIntroTally {
    s32 v[5];
};

struct SparIntroSave {
    u8 pad_0[0x30];
    s32 m_30;
    u8 pad_34[0xbc4 - 0x34];
    SparIntroTally tally[1];
};

struct SparIntroScreen {
    u32 m_0;
    void *layout;
    struct SparIntroGfx *m_8;
    void *m_c;
};

struct SparIntroGfx {
    u8 pad_0[0x38];
    void *m_38;
};

struct SparIntroScreenRef {
    SparIntroScreen *screen;
};

struct SparIntroInfo {
    u16 m_0;
    u8 m_2;
    u32 m_4;
    u32 m_8;
};

struct SparIntroWatch {
    SparIntroTask *task;
    u32 m_4;
};

struct SparIntroColor {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
};

struct SparringDigitPanes;

struct SparringIntroScene {
    u8 pad_0[0xc];
    u32 m_c;
    u32 m_10;
    u8 pad_14[0x18 - 0x14];
    SparIntroScreenRef *m_18;
    u8 pad_1c[0xe4 - 0x1c];
    s32 m_e4;
    u8 pad_e8[0xf4 - 0xe8];
    f32 m_f4;
    u32 m_f8;
    s32 m_fc;
    SparIntroWatch m_100;
    u8 pad_108[0x124 - 0x108];
    void *m_124;
    u8 pad_128[0x134 - 0x128];
    void *m_134;
    u32 m_138;
    void *m_13c;
    SparIntroBoard *m_140;
    u8 pad_144[0x14c - 0x144];
    SparIntroFlagList *m_14c;
    u8 pad_150[0x15c - 0x150];
    SparIntroGaugeRef *m_15c;
    SparIntroData *m_160;
    u32 m_164;
    u32 m_168;
    u32 m_16c;
    SparIntroSave *m_170;
    u8 pad_174[0x17c - 0x174];
    SparIntroResTable *m_17c;
    void *m_180;
    u32 m_184;
    SparIntroPendingList *m_188;
    u8 pad_18c[0x2a4 - 0x18c];
    u8 m_2a4;
    u8 pad_2a5[0x2b8 - 0x2a5];
    s32 m_2b8;
};

#endif
