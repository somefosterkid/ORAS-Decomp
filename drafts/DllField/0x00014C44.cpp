//@flags: fpreg
//! DllField:0x00014C44 sub_DllField_00014C44
#include "types.h"
#include "DllField/Unk_DllField_vtable_001070FC.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F0(...);
extern "C" int * sub_DllField_00000298(...);
extern "C" int sub_DllField_000002A0(...);
extern "C" undefined4 sub_DllField_00000340(...);
extern "C" int sub_DllField_00000488(...);
extern "C" int sub_DllField_000004C0(...);
extern "C" int sub_DllField_000004C8(...);
extern "C" int sub_DllField_00000508(...);
extern "C" int sub_DllField_00000510(...);
extern "C" int sub_DllField_00000518(...);
extern "C" int sub_DllField_00000710(...);
extern "C" int sub_DllField_00000790(...);
extern "C" int sub_DllField_00000848(...);
extern "C" void sub_DllField_00014A40(...);
extern int data_001070FC;
extern int data_000FCF40;
extern int data_001070FC;
extern int data_000FCECC;
static inline void Part_sub_DllField_00014C44(int param_4, undefined4 param_3_c31, u32 param_5_c74, int param_2_in, int *piVar1_in) {
    if (!(!(0 == param_4 || param_5_c74 == 0))) {
        int k16 = 0x46;
        {
            int k0 = 1;
            const s32 &k_4 = 0;
            sub_DllField_000001F0 (piVar1_in,param_2_in,param_3_c31,1,data_000FCF40 + -0x18,1,&data_000FCF40,1,k16,1,k_4,8);
        }
    } else {
        int param_4_t24 = param_4;
        const s32 &k = 0;
        const s32 &k_2 = 1;
        const s32 &k_3 = 1;
        sub_DllField_00000848 (piVar1_in,param_2_in,param_3_c31,1,data_000FCF40 + -0x14,k_2,&data_000FCF40,k_3,param_4_t24,param_5_c74,1,k) ;
    }
    sub_DllField_00014A40(piVar1_in);
}
//! DllField:0x00014C44 sub_DllField_00014C44
extern "C" int * sub_DllField_00014C44(Unk_DllField_vtable_001070FC *param_1,int param_2,undefined4 param_3,int param_4, int param_5,undefined4 param_6,undefined4 param_7,uint param_8,int param_9)
{
    undefined4 param_3_c31;
    undefined4 uVar2;
    s32 param_9_c13 = param_9;
    int *piVar1;
    int iVar3;
    piVar1 = (int *)sub_DllField_00000298(param_1,param_2,0,0, param_9);
    iVar3 = data_001070FC + 0x44;
    *piVar1 = data_001070FC;
    piVar1[0x1d] = iVar3;
    int param_2_t0 = param_2;
    int param_2_in = param_2;
    piVar1[0x1f] = param_2_t0;
    *(char *)(piVar1 + 0x1e) = param_8;
    sub_DllField_000002A0(piVar1,param_2_in,0);
    int * piVar1_in = piVar1;
    param_3_c31 = param_3;
    Part_sub_DllField_00014C44(param_4, param_3_c31, ((u32)param_5), param_2_in, piVar1_in);
    if (param_8 != 0) {
        s32 h0 = 0;
        {
            s32 h2 = 0;
            s32 h1 = 0;
            int k0 = 0;
            sub_DllField_00000508(piVar1_in[0x17],k0,h1,h2);
        }
        const s32 &k_3 = 1;
        sub_DllField_00000510(piVar1_in[0x17],0,h0,1,k_3);
    } else {
        sub_DllField_00000508(piVar1_in[0x17],0,1,0);
        {
            int k0 = 1;
            sub_DllField_00000510(piVar1_in[0x17],0,k0,1,1);
        }
    }
    if (param_9_c13 >= 0) {
        sub_DllField_00000508(piVar1_in[0x17],0,param_9_c13,0);
        sub_DllField_00000510(piVar1_in[0x17],0,param_9_c13,1,1);
    }
    uVar2 = sub_DllField_00000340(piVar1_in,0);
    sub_DllField_00000790(piVar1_in,param_2_in,uVar2,&data_000FCECC,3);
    iVar3 = 0x6002F;
    sub_DllField_000004C0(piVar1_in[4],0x1c,iVar3);
    sub_DllField_000004C0(piVar1_in[4],0x22,iVar3);
    sub_DllField_000004C0(piVar1_in[4],0x3c,iVar3 + -0x2c);
    sub_DllField_00000710(piVar1_in[4],0x1c,param_8);
    sub_DllField_00000710(piVar1_in[4],0x22,param_8);
    sub_DllField_00000710(piVar1_in[4],0x3c,param_8 ^ 1);
    sub_DllField_00000518(piVar1_in,0,0xe,param_7);
    sub_DllField_00000518(piVar1_in,0,1,param_6);
    undefined4 param_6_t91 = param_6;
    sub_DllField_00000518(piVar1_in,0,0x33,param_6_t91);
    undefined4 param_7_t95 ;
    param_7_t95 = param_7;
    sub_DllField_00000518(piVar1_in,0,0x3b,param_7_t95);
    sub_DllField_00000518(piVar1_in,0,2,0x15);
    sub_DllField_00000518(piVar1_in,0,7,0x16);
    sub_DllField_000004C8(piVar1_in,piVar1_in + 0x1d);
    if ((s16)piVar1_in[0x20] < 0x3f000000) {
        piVar1_in[0x20] = (int)((float)piVar1_in[0x20] + ((int)0x3DCCCCCD));
    }
    sub_DllField_00000488();
    return piVar1_in;
}

