//@flags: fpreg
//! DllTradeDemo:0x000015F4 sub_DllTradeDemo_000015F4
#include "types.h"
#include "DllTradeDemo/Unk_DllTradeDemo_flow_00000820_A0.h"

extern "C" void *sub_DllTradeDemo_00000190(u32 size, void *heap);
extern "C" void *sub_DllTradeDemo_00000290(void);
extern "C" s32 sub_DllTradeDemo_00000458(void *a0);
extern "C" void sub_DllTradeDemo_00000460(s32 a0, s32 a1);
extern "C" void sub_DllTradeDemo_00000468(s32 a0, s32 a1);
extern "C" void sub_DllTradeDemo_00000470(s32 a0, s32 a1);
extern "C" void sub_DllTradeDemo_00000478(s32 a0, s32 a1);
extern "C" void *sub_DllTradeDemo_00000480(void *mem, Unk_DllTradeDemo_Arg1_0000142C *a1);
extern "C" void sub_DllTradeDemo_00000488(void *obj, Unk_DllTradeDemo_Arg1_0000142C *a1, s32 a2, s32 a3);
extern "C" void sub_DllTradeDemo_00000490(void *obj, Unk_DllTradeDemo_Arg1_0000142C *a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllTradeDemo_00000498(void *obj, s32 a1, Unk_DllTradeDemo_Arg1_0000142C *a2);
extern "C" void sub_DllTradeDemo_000004A0(void *obj, s32 a1, Unk_DllTradeDemo_Arg1_0000142C *a2);
extern "C" void sub_DllTradeDemo_000004A8(void *obj, s32 a1, const void *a2, s32 a3, Unk_DllTradeDemo_Arg1_0000142C *a4, s32 a5);
extern "C" void sub_DllTradeDemo_000004B0(void *obj, const void *a1, s32 a2);
extern "C" void sub_DllTradeDemo_000004B8(void *obj, s32 a1);
extern "C" void sub_DllTradeDemo_000004C0(void *obj, const void *a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllTradeDemo_000004C8(void *obj, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllTradeDemo_0000142C(Unk_DllTradeDemo_flow_00000820_A0 *self, Unk_DllTradeDemo_Arg1_0000142C *arg1);
extern "C" s16 sub_DllTradeDemo_000004D0(Unk_DllTradeDemo_Poke *p);
extern "C" s8 sub_DllTradeDemo_000004D8(Unk_DllTradeDemo_Poke *p);
extern "C" s8 sub_DllTradeDemo_000004E0(Unk_DllTradeDemo_Poke *p);
extern "C" s8 sub_DllTradeDemo_000004E8(Unk_DllTradeDemo_Poke *p);
extern "C" s8 sub_DllTradeDemo_000004F0(Unk_DllTradeDemo_Poke *p, s32 a1);
extern "C" s32 sub_DllTradeDemo_000004F8(Unk_DllTradeDemo_Poke *p);
extern "C" s32 sub_DllTradeDemo_00000500(Unk_DllTradeDemo_Poke *p, s32 a1);
extern "C" void sub_DllTradeDemo_00000820(Unk_DllTradeDemo_flow_00000820_A0 *self, Unk_DllTradeDemo_Arg1_0000142C *arg1, Unk_DllTradeDemo_Pair *arg2);
extern "C" void sub_DllTradeDemo_00000C0C(Unk_DllTradeDemo_flow_00000820_A0 *self, Unk_DllTradeDemo_Arg1_0000142C *arg1);

extern const s32 data_DllTradeDemo_00002028[];
extern const s32 data_DllTradeDemo_00002050[];

static __forceinline s32 SetInfo(Unk_DllTradeDemo_flow_00000820_A0 *self, s32 i, Unk_DllTradeDemo_Poke *p)
{
    if (p == 0) {
        return 0;
    }
    self->m_1c[i].m_0 = sub_DllTradeDemo_000004D0(p);
    self->m_1c[i].m_2 = sub_DllTradeDemo_000004D8(p);
    self->m_1c[i].m_3 = sub_DllTradeDemo_000004E0(p);
    self->m_1c[i].m_4 = sub_DllTradeDemo_000004E8(p);
    self->m_1c[i].m_5 = sub_DllTradeDemo_000004F0(p, 2);
    self->m_1c[i].m_8 = sub_DllTradeDemo_000004F8(p);
    self->m_38[i] = sub_DllTradeDemo_00000500(p, 8);
    return 1;
}

extern "C" Unk_DllTradeDemo_flow_00000820_A0 *sub_DllTradeDemo_000015F4(Unk_DllTradeDemo_flow_00000820_A0 *self, Unk_DllTradeDemo_Arg1_0000142C *arg1, Unk_DllTradeDemo_Pair *arg2)
{
    self->m_0 = arg2;
    self->m_44 = 0;
    self->m_8 = sub_DllTradeDemo_00000458(sub_DllTradeDemo_00000290());
    sub_DllTradeDemo_00000460(self->m_8, arg1->m_10);
    Unk_DllTradeDemo_Arg1_0000142C *demo = arg1;
    sub_DllTradeDemo_00000468(demo->m_C, demo->m_10);
    sub_DllTradeDemo_00000470(self->m_8, arg1->m_10);
    sub_DllTradeDemo_00000478(self->m_8, 1);
    void *mem = sub_DllTradeDemo_00000190(0x40, arg1->m_4);
    if (mem) {
        mem = sub_DllTradeDemo_00000480(mem, arg1);
    }
    self->m_c = mem;
    sub_DllTradeDemo_00000488(mem, arg1, 0x80, 0xA);
    sub_DllTradeDemo_00000490(self->m_c, arg1, 1, 0, 0);
    sub_DllTradeDemo_00000498(self->m_c, 1, arg1);
    sub_DllTradeDemo_000004A0(self->m_c, 2, arg1);
    sub_DllTradeDemo_000004A8(self->m_c, 0, data_DllTradeDemo_00002028, 2, arg1, 1);
    sub_DllTradeDemo_000004B0(self->m_c, data_DllTradeDemo_00002028, 2);
    sub_DllTradeDemo_000004B8(self->m_c, 0x10000);
    sub_DllTradeDemo_000004C0(self->m_c, data_DllTradeDemo_00002050, 0, 1, 0, 0);
    sub_DllTradeDemo_000004C8(self->m_c, 0, 0, 0);
    sub_DllTradeDemo_0000142C(self, arg1);
    self->m_38[0] = 4;
    self->m_38[1] = 4;
    self->m_34 = 0;
    self->m_34 += SetInfo(self, 0, self->m_0->m_4);
    Unk_DllTradeDemo_flow_00000820_A0 *owner = self;
    self->m_34 += SetInfo(owner, 1, self->m_0->m_8);
    self->m_38[2] = 2;
    sub_DllTradeDemo_00000820(self, arg1, arg2);
    sub_DllTradeDemo_00000C0C(self, arg1);
    self->m_48 = 0;
    return self;
}
