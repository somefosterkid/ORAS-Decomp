//@flags: fpreg
//! DllUSSecretBase:0x00009180 sub_DllUSSecretBase_00009180
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_flow_0000728C_A0.h"
#include "Unk_main_vtable_005DE89C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void *sub_DllUSSecretBase_000003A0(Unk_DllUSSecretBase_flow_0000728C_A0 *);
extern "C" void sub_DllUSSecretBase_000003D0(void* a, u32 b, u32 c, u32 d);
extern "C" void sub_DllUSSecretBase_00007214(Unk_DllUSSecretBase_flow_0000728C_A0 *, uint param_2, uint param_3);
extern "C" void sub_DllUSSecretBase_0000728C(Unk_DllUSSecretBase_flow_0000728C_A0 *, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6, Unk_main_vtable_005DE89C *, int param_8, int param_9);
static __forceinline void sub_DllUSSecretBase_00009180_rest(Unk_DllUSSecretBase_flow_0000728C_A0 *param_1, s32 k0) {
    void *uVar1;
    void *uVar1_s2;
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
sub_DllUSSecretBase_000003D0(uVar1,0,0x88,k0);
    uVar1_s2 = sub_DllUSSecretBase_000003A0(param_1);
sub_DllUSSecretBase_000003D0(uVar1_s2,0,0x6b,k0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
sub_DllUSSecretBase_000003D0(uVar1,0,0x86,k0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
sub_DllUSSecretBase_000003D0(uVar1,0,0x83,k0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    s32 val = 1;
sub_DllUSSecretBase_000003D0(uVar1,0,0x44,val);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
    s32 val_2 = 1;
sub_DllUSSecretBase_000003D0(uVar1,0,0xab,val_2);
sub_DllUSSecretBase_00007214(param_1,1,0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
sub_DllUSSecretBase_000003D0(uVar1,0,0x5c,k0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
sub_DllUSSecretBase_000003D0(uVar1,0,0x73,k0);
    uVar1 = sub_DllUSSecretBase_000003A0(param_1);
sub_DllUSSecretBase_000003D0(uVar1,0,0xb0,k0);
    param_1->m_f8 = 1;
}
extern "C" __softfp void sub_DllUSSecretBase_00009180(Unk_DllUSSecretBase_flow_0000728C_A0 *param_1, undefined4 param_2, uint param_3, uint param_4, uint param_5, int param_6, Unk_main_vtable_005DE89C *param_7, int param_8, float param_9) {
    float param_9_l = param_9;
    int param_8_l = param_8;
    Unk_main_vtable_005DE89C * param_7_l = param_7;
    int param_6_l = param_6;
    uint param_5_l = param_5;
    uint param_4_l = param_4;
    uint param_3_l = param_3;
    Unk_DllUSSecretBase_flow_0000728C_A0 * param_1_l = param_1;
    param_1_l->m_e8 = param_9_l;
    param_1_l->m_7c = 1;
    Unk_DllUSSecretBase_flow_0000728C_A0 * arg1_0 = param_1_l;
    sub_DllUSSecretBase_0000728C(param_1_l,param_2,param_3_l,param_4_l,param_5_l,param_6_l,param_7_l,param_8_l,1);
    sub_DllUSSecretBase_00009180_rest(arg1_0, 0);
}
