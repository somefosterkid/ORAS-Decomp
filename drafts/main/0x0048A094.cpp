//@flags: fpreg
//! 0x0048A094 sub_main_0048A094
#include "types.h"
#include "main/Unk_Obj48A350.h"
#include "Unk_main_vtable_005D66D0.h"
#include "main/Unk_MtxSource_004CB9A0.h"
#include "main/Unk_Bounds_003902D4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" bool sub_main_003902D4(...);
extern "C" void sub_main_0048A160(...);
extern "C" int sub_main_0048A350(...);
extern "C" void sub_main_004CB9A0(...);
static undefined4 sub_main_0048A094_body(float param_1, Unk_main_vtable_005D66D0 *param_2, Unk_main_vtable_005D66D0 *param_3, int param_4, s32 k0) {
    s32 k0_s = k0;
    undefined4 uVar1;
    int *piVar2;
    undefined4 uStack_70;
    undefined4 uStack_6c;
    undefined4 uStack_68;
    undefined4 uStack_64;
    undefined4 uStack_60;
    undefined4 uStack_5c;
    float fStack_58;
    undefined4 uStack_54;
    undefined4 auStack_50 [13];
    uVar1 = k0_s;
    piVar2 = (int *)param_2->m_4;
    if (piVar2 != (int *)0x0) {
        if (param_4 == 0) {
            float param_1_c = param_1;
            uStack_70 = k0;
            uStack_6c = k0;
            uStack_68 = k0;
            uStack_64 = k0;
            uStack_60 = k0;
            uStack_5c = k0;
            fStack_58 = 0.0;
            uStack_54 = k0;
            sub_main_004CB9A0(param_3,auStack_50);
            sub_main_003902D4(&uStack_70,piVar2,param_3);
            if (fStack_58 <= -param_1_c) {
                sub_main_0048A350((Unk_Obj48A350 *)param_2,param_2->m_4);
                return 0;
            }
        }
        sub_main_0048A160(param_2,param_2->m_4);
        uVar1 = 1;
    }
    return uVar1;
}
static __forceinline Unk_Quad_003902D4 MakeQuad(f32 value)
{
    return Unk_Quad_003902D4(value, value, value, value);
}
static __forceinline bool IsInside(void *obj, Unk_MtxSource_004CB9A0 *src, f32 limit)
{
    Unk_Bounds_003902D4 bounds;
    f32 zero = 0.0f;
    f32 limit_in = limit;
    Unk_MtxSource_004CB9A0 * src_in = src;
    bounds.m_q[0].Set(zero, zero, zero, zero);
    bounds.m_q[1].Set(zero, zero, zero, zero);
    Unk_Mtx34_004CB9A0 mtx;
    sub_main_004CB9A0(src_in, &mtx);
    sub_main_003902D4(&bounds, obj, src_in);
    return bounds.m_q[1].z > -limit_in;
}
extern "C" undefined4 sub_main_0048A094(float param_1,Unk_main_vtable_005D66D0 *param_2,Unk_main_vtable_005D66D0 *param_3, int param_4) {
    f32 param_1_t = (f32)param_1;
    s32 param_4_t = (s32)param_4;
    s32 result = 0;
    void *obj = param_2->m_4;
    if (obj) {
        if (param_4_t == 0 && !IsInside(obj, ((Unk_MtxSource_004CB9A0 *)param_3), param_1_t)) {
            sub_main_0048A350(param_2, param_2->m_4);
        } else {
            sub_main_0048A160(param_2, param_2->m_4);
            result = 1;
        }
    }
    return result;
}

