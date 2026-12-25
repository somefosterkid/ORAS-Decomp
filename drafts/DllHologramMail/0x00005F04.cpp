//@flags: fpreg
//! DllHologramMail:0x00005F04 sub_DllHologramMail_00005F04
#include "types.h"
#include "Vec3.h"
#include "DllHologramMail/Unk_DllHologramMail_00005F04.h"

extern "C" void *sub_DllHologramMail_000001A8(u32 size, void *heap);
extern "C" s32 sub_DllHologramMail_000004A8(s32 *guard);
extern "C" void sub_DllHologramMail_000004B0(s32 *guard);
extern "C" u32 sub_DllHologramMail_000007C8(Unk_HmWindowOwner *owner);
extern "C" u32 sub_DllHologramMail_000007D8(Unk_HmWindowOwner *owner);
extern "C" void sub_DllHologramMail_00000860(Vec3 *out, void *src, s32 a2, s32 a3);
extern "C" Unk_HmWindow *sub_DllHologramMail_00000868(Unk_HmWindow *mem, Unk_HmWindowParam *param);

extern Unk_HmLayout data_DllHologramMail_00000000;
extern s32 data_DllHologramMail_0001477C[];
extern s32 data_DllHologramMail_00014790;

static __forceinline Vec3 MakeVec3(f32 x, f32 y, f32 z)
{
    Vec3 v;
    v.Set(x, y, z);
    return v;
}

static __forceinline void InitParam(Unk_HmWindowParam *p)
{
    p->m_2c = MakeVec3(0.0f, 0.0f, 0.0f);
    p->m_44 = 0x10;
    p->m_48 = true;
      p->m_51 = true;
    p->m_4c = -1;
}

static __forceinline void SetLayout(Unk_HmWindowParam *p, const Unk_HmLayout &s, const Vec3 &pos)
{
    p->m_8 = s;
    p->m_44 = 0x10;
    p->m_2c = pos;
    p->m_48 = false;
}

extern "C" void sub_DllHologramMail_00005F04(Unk_HmWindowOwner *owner, Unk_HmWindowSetup *setup)
{
    if (!(data_DllHologramMail_0001477C[5] & 1) && sub_DllHologramMail_000004A8(&data_DllHologramMail_00014790) != 0) {
        { float k0 = 0.0f; data_DllHologramMail_00000000.m_0.Set(0.0f, -290.0f, k0);
         }data_DllHologramMail_00000000.m_c = 1.0f;
        data_DllHologramMail_00000000.m_10 = 1.0f;
        { float k1 = 0.0f; data_DllHologramMail_00000000.m_14.Set(0.0f, 0.0f, k1);
         }sub_DllHologramMail_000004B0(&data_DllHologramMail_00014790);
    }
    Unk_HmWindowParam param;
    InitParam(&param);
    Vec3 pos;
    sub_DllHologramMail_00000860(&pos, owner->m_5c, 0, 0x7C);
    param.m_38 = setup->m_4;
    param.m_3c = setup->m_8;
    param.m_40 = setup->m_10;
    param.m_0 = sub_DllHologramMail_000007D8(owner);
    param.m_4 = sub_DllHologramMail_000007C8(owner);
    SetLayout(&param, data_DllHologramMail_00000000, pos);
    Unk_HmWindow *window = (Unk_HmWindow *)sub_DllHologramMail_000001A8(sizeof(Unk_HmWindow), setup->m_4);
    if (window != 0) {
        window = sub_DllHologramMail_00000868(window, &param);
    }
    owner->m_b8 = window;
}
