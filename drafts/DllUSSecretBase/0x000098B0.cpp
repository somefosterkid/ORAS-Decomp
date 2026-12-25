//! DllUSSecretBase:0x000098B0 sub_DllUSSecretBase_000098B0
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_0000728C_A0.h"

struct Unk_DllUSSecretBase_Layout;

extern "C" s32 sub_DllUSSecretBase_0000728C(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8);
extern "C" void sub_DllUSSecretBase_000004F8(u32 pane, s32 a1, s32 a2);
extern "C" void sub_DllUSSecretBase_00000500(u32 pane, s32 a1);
extern "C" void sub_DllUSSecretBase_000003B8(Unk_DllUSSecretBase_flow_0000728C_A0 *self, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllUSSecretBase_00000470(u32 obj, s32 a1, f32 a2);
extern "C" void sub_DllUSSecretBase_00000478(u32 obj, s32 *a1, s32 *a2);
extern "C" Unk_DllUSSecretBase_Layout *sub_DllUSSecretBase_000003A0(Unk_DllUSSecretBase_flow_0000728C_A0 *self);
extern "C" void sub_DllUSSecretBase_00000480(Unk_DllUSSecretBase_Layout *layout, s32 a1, s32 a2, const Vec3 *pos);
extern "C" void sub_DllUSSecretBase_000003D0(Unk_DllUSSecretBase_Layout *layout, s32 a1, s32 a2, u32 a3);
extern "C" void sub_DllUSSecretBase_00007214(Unk_DllUSSecretBase_flow_0000728C_A0 *self, u32 a1, u32 a2);

extern "C" void sub_DllUSSecretBase_000098B0(Unk_DllUSSecretBase_flow_0000728C_A0 *arg0, s32 arg1, s32 arg2, s32 *arg3, s32 arg4)
{
  s32 arg2_l = arg2;
  s32 arg1_l = arg1;
    const s32 &off = 0;
    const s32 &on = 1;
    arg0->m_7c = 4;
    sub_DllUSSecretBase_0000728C(arg0, arg1_l, off, off, off, off, off, off, on);
    sub_DllUSSecretBase_000004F8(arg0->m_5c, 0, 0);
    sub_DllUSSecretBase_00000500(arg0->m_5c, arg2_l);
    sub_DllUSSecretBase_000003B8(arg0, 0, 0x6F, arg3[0]);
    sub_DllUSSecretBase_000003B8(arg0, 0, 0x71, arg3[1]);
    sub_DllUSSecretBase_00000470(arg0->m_9c, arg4, 0.0f);
    {
        s32 index;
        s32 count;
        sub_DllUSSecretBase_00000478(arg0->m_9c, &index, &count);
        Vec3 pos;
        pos.Set(140.0f, (f32)(index * -20 - 30), 0.0f);
        sub_DllUSSecretBase_00000480(sub_DllUSSecretBase_000003A0(arg0), 0, 0xAA, &pos);
    }
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x88, off);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x6B, on);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x86, off);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x83, off);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x44, off);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0xAB, off);
    sub_DllUSSecretBase_00007214(arg0, 1, 1);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x5C, off);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0x73, off);
    sub_DllUSSecretBase_000003D0(sub_DllUSSecretBase_000003A0(arg0), 0, 0xB0, off);
}
