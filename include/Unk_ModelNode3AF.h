#ifndef UNK_MODELNODE3AF_H
#define UNK_MODELNODE3AF_H
#include "MathTypes.h"
#include "Vec3.h"

// sine and cosine of one angle, passed to the axis rotations in s0 / s1
struct Unk_SinCosPair
{
    f32 s;
    f32 c;
};

// a node whose 3x4 matrix sub_003AF00C rebuilds from rotation, scale and position
struct Unk_NodeMtx3AF
{
    Mtx34 m_00;
    u8 m_30[0x64];
    Vec3 m_94;
    Vec3 m_A0;
    u8 m_AC[0x4];
    const Vec3 *m_B0;
    u8 m_B4[0x13];
    u8 m_C7;
};

class Unk_Updater3AF
{
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0C();
    virtual void v_10();
    virtual void v_14();
    virtual void v_18();
    virtual void v_1C();
    virtual void v_20(void *data, u8 kind, s32 flag);

    u8 m_04[0x24];
    void *m_28;
    u8 m_2C[0x14];
    void *m_40;   // the node buffer: an Unk_NodeMtx3AF at its start
    u8 m_44[0x4];
    u8 m_48;
    u8 m_49[0x3];
    u16 m_4C;
};

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8480(Unk_NodeMtx3AF *node, Unk_SinCosPair r);
extern "C" void sub_main_003A8C24(Unk_NodeMtx3AF *node, Unk_SinCosPair r);
extern "C" void sub_main_003A8BC0(Unk_NodeMtx3AF *node, Unk_SinCosPair r);
extern "C" void sub_main_003ADDE4(Unk_Updater3AF *self, Unk_NodeMtx3AF *node, void *src, u8 kind);
extern "C" void sub_main_003AEED4(Unk_Updater3AF *self, Unk_NodeMtx3AF *node, u8 kind);
#endif
