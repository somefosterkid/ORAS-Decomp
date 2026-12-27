//@flags: O2
//! DllUSSecretBase:0x0000EBE4 sub_DllUSSecretBase_0000EBE4
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_00008FEC_A1.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "Unk_Rec8_DllUSSecretBase_00000188.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_00000188(...);
extern "C" float * sub_DllUSSecretBase_00008FEC(Unk_DllUSSecretBase_vtable_00012344 *, float *param_2);
static __forceinline void Part1(Unk_DllUSSecretBase_flow_00008FEC_A1 *obj1, f32 h0_2, f32 val_1) { obj1 -> m_4 = h0_2 + ( ( f32 ) ( val_1 ) ) ; }
extern "C" float * sub_DllUSSecretBase_0000EBE4(Unk_DllUSSecretBase_vtable_00012344 *param_1, Unk_DllUSSecretBase_flow_00008FEC_A1 *param_2)
{
    float h9;
    f32 h0;
    Unk_DllUSSecretBase_vtable_00012344 * h2 = param_1;
    float *pfVar1;
    Unk_Rec8_DllUSSecretBase_00000188 rec_18;
    float * h0_1 = (float *)param_2;
    sub_DllUSSecretBase_00000188(param_1->m_4, rec_18.m_0);
    pfVar1 = sub_DllUSSecretBase_00008FEC(h2,h0_1);
    f32 h6 = param_1->m_28.x;
    float h7 = *pfVar1;
    h9 = h7;
    *pfVar1 = h9 + h6;
    float h1 = pfVar1[1];
    f32 h3 = param_1->m_28.y;
    pfVar1[1] = h1 + h3;
    float h4 = pfVar1[2];
    h6 = param_1->m_28.z;
    f32 h8 = h6;
    float h10 = h4;
    pfVar1[2] = h10 + h8;
    h0 = param_2->m_4;
    f32 * h0_0 = &param_2->m_0;
    Part1(param_2, h0, rec_18.m_4);
    return h0_0;
}

