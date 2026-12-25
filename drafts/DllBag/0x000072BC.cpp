//@flags: noai
//! DllBag:0x000072BC sub_DllBag_000072BC
#include "types.h"
#include "DllBag/Unk_DllBag_Scene2B48.h"
#include "DllBag/Unk_DllBag_Local72BC.h"
#include "DllBag/Unk_DllBag_this_00008C58.h"
#include "DllBag/Unk_sub_DllBag_0000BF74_Arg0.h"

// kept for its caller
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBag_000002F8(...);
extern "C" undefined4 sub_DllBag_00000300(...);
extern "C" int sub_DllBag_00000308(...);
extern "C" int sub_DllBag_00000310(...);
extern "C" void sub_DllBag_0000A04C(Unk_DllBag_this_00008C58 *, int param_2);
extern int data_DllBag_00015024;
extern int data_DllBag_00015028;
extern "C" void sub_DllBag_0000AB98(Unk_DllBag_this_00008C58 *param_1,int param_2)
{
  Unk_DllBag_this_00008C58 *param_1_c = param_1;
  undefined4 uVar1;
  undefined4 uVar1_c;
  undefined4 uVar2;
  undefined4 auStack_24 [2];
  
  param_1_c->m_14 = 1;
  sub_DllBag_000002F8(param_1_c->m_8, 1);
  uVar2 = auStack_24[param_2];
  uVar1 = sub_DllBag_00000300(param_1_c->m_8,1);
  uVar1_c = uVar1;
  sub_DllBag_00000308(param_1_c->m_8,uVar1_c,uVar2);
  sub_DllBag_00000310(param_1_c->m_8,uVar1_c);
  sub_DllBag_0000A04C(param_1_c,1);
  return;
}

extern "C" void sub_DllBag_00000430(Unk_DllBag_Local72BC *a0, s32 a1);
extern "C" void sub_DllBag_00000438(void *a0, s32 a1, Unk_DllBag_Local72BC *a2);
extern "C" s32 sub_DllBag_00000608(Unk_DllBag_Local72BC *a0);
extern "C" s32 sub_DllBag_00000440(Unk_DllBag_Local72BC *a0);
extern "C" void sub_DllBag_00000468(Unk_DllBag_Local72BC *a0);
extern "C" void sub_DllBag_00002800(DllBagScene2B48Self *a0, DllBagPouch *a1);
extern "C" void sub_DllBag_0000BF74(Unk_sub_DllBag_0000BF74_Arg0 *a0, s8 a1);
extern "C" void sub_DllBag_00000540(void *a0, s32 a1, s32 a2, s32 a3, s32 *a4);
extern "C" int sub_DllBag_000001E8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_00000268(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBag_00000428(DllBagPouch *a0, u16 a1, u16 a2, void *a3);
extern "C" s32 sub_DllBag_00002B48(void *a0);
extern "C" void sub_DllBag_00008C58(Unk_DllBag_this_00008C58 *a0, s32 a1, s32 a2, s32 a3);

static __forceinline s32 Sub72BC_Decide(DllBagScene2B48Self *self, DllBagScene2B48Env *env)
{
    DllBagScene2B48Ctx *ctx = self->m_58;
    DllBagScene2B48Ctx *ctx_s = ctx;
    if (sub_DllBag_00000428(ctx->m_58, ctx->m_4c, ctx_s->m_c4, self->m_60) != 0) {
        sub_DllBag_00000268(0xA0183, 0, -1, 0);
        sub_DllBag_00008C58(reinterpret_cast<Unk_DllBag_this_00008C58 *>(ctx_s->m_0), 2,
                            reinterpret_cast<Unk_DllBag_Obj72BC *>(env->m_0)->m_28, ctx_s->m_4c);
        self->m_44 = 0x4B;
        self->m_58->m_2c = 0;
    } else {
        sub_DllBag_0000AB98(reinterpret_cast<Unk_DllBag_this_00008C58 *>(ctx_s->m_0), 0);
        self->m_44 = 0xF;
        self->m_58->m_2c = 0;
    }
    return 4;
}

static __forceinline void Sub72BC_Show(Unk_sub_DllBag_0000BF74_Arg0 *host, s32 id, s32 *out)
{
    sub_DllBag_0000BF74(host, 1);
    sub_DllBag_00000540(host->m_8, 2, 0x27, id, out);
}

extern "C" s32 sub_DllBag_000072BC(DllBagScene2B48Self *self)
{
    DllBagScene2B48Ctx *ctx = self->m_58;
    Unk_DllBag_Local72BC data;
    sub_DllBag_00000430(&data, 0);
    sub_DllBag_00000438(ctx->m_10, ctx->m_4c, &data);
    if (sub_DllBag_00000608(&data) != 0) {
        sub_DllBag_00002800(self, ctx->m_58);
        Unk_sub_DllBag_0000BF74_Arg0 *host = reinterpret_cast<Unk_sub_DllBag_0000BF74_Arg0 *>(ctx->m_0);
        if (sub_DllBag_00000440(&data) == 0x1B) {
            Sub72BC_Show(host, 0x8A, &self->m_5c);
        } else {
            Sub72BC_Show(host, 0x8B, &self->m_5c);
        }
        sub_DllBag_000001E8(reinterpret_cast<Unk_sub_DllBag_0000BF74_Arg0 *>(ctx->m_0)->m_8, 2, 3, 1);
        sub_DllBag_00000468(&data);
        return 0x1C;
    }
    s32 result;
    ctx->m_c4 = 4;
    if (ctx->m_4c != 0x41) {
        result = sub_DllBag_00002B48(self);
    } else {
        result = Sub72BC_Decide(self, &self->m_8);
    }
    sub_DllBag_00000468(&data);
    return result;
}
