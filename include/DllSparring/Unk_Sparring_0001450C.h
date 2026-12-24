#ifndef DLLSPARRING_UNK_SPARRING_0001450C_H
#define DLLSPARRING_UNK_SPARRING_0001450C_H

#include "types.h"
#include "Vec3.h"

struct Unk_SparringMtx34 {
    f32 m[3][4];
};

struct Unk_SparringSinCos {
    f32 sinVal;
    f32 cosVal;
    f32 sinDelta;
    f32 cosDelta;
};

class Unk_SparringModel {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void SetTranslate(const Vec3 &v);
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void SetRotate(const Vec3 &v);
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void SetMtx(const Unk_SparringMtx34 &m);
    virtual void vf58();
    virtual void SetScale(const Vec3 &v);
    virtual Vec3 GetScale();

    u8 m_04[0xA0];
    s32 m_A4;
};

class Unk_SparringOwner {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual Vec3 GetTranslate();
    virtual Vec3 GetOffset();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual Unk_SparringMtx34 GetMtx();

    u8 m_04[0xC];
    Unk_SparringMtx34 m_10;
    u8 m_40[0x20];
    Unk_SparringMtx34 m_60;
    u8 m_90[0x20];
    Unk_SparringModel *m_B0;
    u8 m_B4[0x24];
    u32 m_D8;
    u32 m_DC;
    s32 m_E0[3];
};

struct Unk_SparringPool {
    u8 m_00[0xC];
    s32 *m_0C;
    s32 *m_10;
};

struct Unk_SparringWork {
    s32 m_00;
    Unk_SparringPool *m_04;
    s32 m_08;
    u8 m_0C[0xD0];
    u8 m_DC;
};

struct Unk_SparringArgs {
    u8 m_00[0xC];
    Unk_SparringWork *m_0C;
};

#endif
