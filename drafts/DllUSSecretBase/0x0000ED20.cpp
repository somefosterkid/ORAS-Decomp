//@flags: O2
//! DllUSSecretBase:0x0000ED20 sub_DllUSSecretBase_0000ED20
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
extern "C" float * sub_DllUSSecretBase_0000ED20(Unk_DllUSSecretBase_vtable_00012344 *param_1, Unk_DllUSSecretBase_flow_00008FEC_A1 *param_2)
{
    float h8;
    Unk_DllUSSecretBase_vtable_00012344 * h3 = param_1;
    float *pfVar1;
    float * h0_1 = (float *)param_2;
    Unk_Rec8_DllUSSecretBase_00000188 rec_18;
    sub_DllUSSecretBase_00000188(h3->m_4,rec_18.m_0);
    pfVar1 = sub_DllUSSecretBase_00008FEC(h3,h0_1);
    f32 h2 = h3->m_28.x;
    h8 = *pfVar1;
    f32 h4 = 0.5;
    f32 * h0_0 = &param_2->m_0;
    *pfVar1 = h8 + h2;
    float h0 = pfVar1[1];
    f32 h5 = h3->m_28.y;
    pfVar1[1] = h0 + h5;
    pfVar1[2] = pfVar1[2] + h3->m_28.z;
    f32 h6 = param_2->m_4;
    f32 h1 = rec_18.m_4;
    h1 = h1;
    f32 h9 = h1;
    f32 h7 = h6 + h9 * h4;
    param_2->m_4 = h7;
    return h0_0;
}

