#ifndef DLLSPARRING_SPARRINGRESULTSEQ_00004D34_H
#define DLLSPARRING_SPARRINGRESULTSEQ_00004D34_H
#include "types.h"
#include "Vec3.h"

struct Tbl;
struct SparringDigitPanes;

struct SparringPoint {
    f32 x;
    f32 y;
};

struct SparringTblItem {
    u32 m_0;
    s32 m_4;
    u8 pad_8[0x110];
    s32 m_118;
};

class SparringModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14(const Vec3 &pos);
    virtual void vf15(const Vec3 &a, const Vec3 &b);
};

class SparringWindow {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38(s32 visible);

    s32 m_4;
};

class SparringPainter {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void *target);
};

struct SparringModelHolder {
    u8 pad_0[8];
    SparringModel *m_8;
};

struct SparringScreen_00004D34 {
    u32 m_0;
    void *m_4;
    SparringModelHolder *m_8;
    u32 m_c;
    SparringPainter *m_10;
    u8 m_14;
    u8 pad_15[3];
    void *m_18;
};

struct SparringInput_00004D34 {
    u8 pad_0[0xc];
    void *m_c;
    void *m_10;
};

struct SparringRoot {
    SparringScreen_00004D34 *m_0;
    SparringInput_00004D34 *m_4;
};

struct SparringTexts {
    u32 m_0[8];
    u32 m_20[6];
    s32 m_38;
};

struct SparringHeader {
    u8 pad_0[0x1e];
    u16 m_1e;
};

struct SparringRecord {
    u16 m_0;
    u16 m_2;
    u8 pad_4[0xdc];
    u16 m_e0;
    u8 pad_e2[0x4c48 - 0xe2];
};

struct SparringSave {
    SparringHeader *m_0;
    SparringRecord *m_4;
};

struct SparringRankParam {
    f32 m_0;
    f32 m_4;
    f32 m_8;
    f32 m_c;
};

struct SparringGaugeValue {
    u32 m_0;
    f32 m_4;
};

struct SparringGauge {
    u32 m_0;
    SparringGaugeValue *m_4;
};

struct SparringResultSeq {
    SparringTexts *m_0;
    u8 pad_4[0xc];
    s32 m_10;
    s32 m_14;
    SparringRoot *m_18;
    u8 pad_1c[0xb0];
    Vec3 m_cc;
    u8 pad_d8[0xc];
    u32 m_e4;
    f32 m_e8;
    u8 pad_ec[0xc];
    u8 m_f8;
    u8 pad_f9[3];
    s32 m_fc;
    u8 pad_100[0x40];
    Tbl *m_140;
    u8 pad_144[0xc];
    SparringWindow *m_150;
    u32 m_154;
    SparringWindow *m_158;
    u32 m_15c;
    SparringSave *m_160;
    u8 pad_164[0x50];
    f32 m_1b4;
    u32 m_1b8;
    SparringPoint m_1bc;
    f32 m_1c4;
    Vec3 m_1c8;
    u8 pad_1d4[0x2c];
    u64 m_200;
    u8 m_208;
    u8 m_209;
    u8 pad_20a[2];
    SparringGauge **m_20c;
    s32 m_210;
    s32 m_214[6];
    u8 pad_22c[0x3c];
    s32 m_268;
    u8 pad_26c[0x44];
    u8 m_2b0;
    u8 m_2b1;
};

#endif
