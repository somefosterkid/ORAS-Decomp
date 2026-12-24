#ifndef UNK_DLLBATTLE_32B34_H
#define UNK_DLLBATTLE_32B34_H

#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_32B34_Camera {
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C(Vec3 *pos, Vec3 *target);
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
};

struct Unk_DllBattle_32B34_Model {
    u8 pad_0[0x1D4];
    void *m_1d4;
};

struct Unk_DllBattle_32B34_Actor {
    virtual void vf00();
    virtual void vf04();
    virtual const Vec3 *vf08();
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
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40();
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual s32 vf98();

    u8 pad_4[0x160];
    Unk_DllBattle_32B34_Model *m_164;
};

struct Unk_DllBattle_32B34_7C;

struct Unk_DllBattle_32B34_Mgr {
    u8 pad_0[0x7C];
    Unk_DllBattle_32B34_7C *m_7c;
    u8 pad_80[0x80];
    Unk_DllBattle_32B34_Actor *m_100[6];
    u8 pad_118[0xD8];
    u32 m_1f0;
};

struct Unk_DllBattle_32B34_Box {
    Vec3 m_0;
    f32 m_c;
    Vec3 m_10;
    f32 m_1c;
};

struct Unk_DllBattle_32B34 {
    Unk_DllBattle_32B34_Mgr *m_0;
    u8 pad_4[0x18];
    u8 m_1c;
    u8 m_1d;
    u8 pad_1e[2];
    f32 m_20;
    u8 pad_24[8];
    s32 m_2c;
    Vec3 m_30;
    f32 m_3c;
    u8 m_40;
    u8 pad_41[3];
    Unk_DllBattle_32B34_Camera *m_44;
    Unk_DllBattle_32B34_Camera *m_48;
    u8 pad_4c[4];
    f32 m_50;
    u8 m_54;
};

#endif
