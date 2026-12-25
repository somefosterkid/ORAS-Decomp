//@flags: fpreg
//! 0x002C4B24 sub_main_002C4B24
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(int, int);
extern "C" uint sub_main_00145310(undefined2 * *, s32);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" uint sub_main_0016037C(int);
extern "C" void sub_main_00195078(...);
extern "C" int sub_main_002C5D70(undefined4 *, undefined2 *, int, int);
extern undefined4 data_0066E880;
extern u32 data_005A3CDC[];
extern u8 data_006172A8[];
extern "C" int sub_main_002C4B24(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4, uint param_5,int param_6)
{
    undefined4 param_1_l = param_1;
    undefined4 param_2_l = param_2;
    undefined4 param_3_l = param_3;
    int param_4_l = param_4;
    uint param_5_l = param_5;
    int param_6_l = param_6;
    int param_6_c = param_6_l;
    
    void *uVar1;
    bool iVar2;
    uint uVar3;
    int iVar4;
    undefined2 *puVar5;
    undefined2 *puStack_70;
    int iStack_6c;
    undefined4 uStack_68;
    undefined2 uStack_64 [4];
    int auStack_5c [11];
    int auStack_30 [2];
    undefined4 uStack_28;
    uVar1 = *(void * *)&data_0066E880;
    sub_main_00160294(data_0066E880, param_2_l, param_3_l, param_4_l);
    iVar2 = ((int)data_006172A8);
    iVar4 = ((int)0xE0A113F8);
    if (((*(char *)(((int)data_006172A8) + 1) != '\0') && (iVar4 = ((int)0xE10113FD), param_4_l != 0)) && (param_5_l <= 0xD)) {
        uStack_64[2] = 0x421;
        if (param_5_l != 0) {
            uStack_64[2] = (undefined2)(1 << (param_5_l - 1 & 0xff));
        }
        uStack_64[1] = 2;
        puStack_70 = (undefined2 *)*data_005A3CDC;
        int const &c0 = 1;
        uStack_64[0] = c0;
        iStack_6c = data_005A3CDC[1];
        sub_main_00195078(auStack_30,&puStack_70);
        sub_main_00195078(auStack_5c,auStack_30);
        const int &k0 = 0;
        if (param_6_c == 0) {
            param_6_c = 0x6e;
        }
        auStack_5c[10] = k0;
        uStack_64[3] = (undefined2)param_6_c;
        puVar5 = (undefined2 *)0x0;
        puStack_70 = (undefined2 *)0x0;
        uVar3 = sub_main_00145310(&puStack_70, k0);
        if (0 <= (int)uVar3) {
            uVar3 = k0;
            puVar5 = puStack_70;
        }
        uint uVar3_in = uVar3;
        if (((uVar3_in & 0x7e00000) != 0x600000) && ((int)uVar3_in < 0)) {
            sub_main_0016037C(uVar3_in);
        }
        if ((s32)(uVar3_in & 0x80000000) < 0) {
            iVar4 = ((int)0xC86113F3);
            if (puVar5 != (undefined2 *)0x0) {
                armintr_svc35();
            }
        } else {
            uStack_28 = *(undefined4 *)(iVar2 + 0xc);
            puStack_70 = uStack_64;
            iStack_6c = param_4_l;
            uStack_68 = param_3_l;
            iVar4 = sub_main_002C5D70(&uStack_28,puVar5,param_1_l,param_2_l);
            if (puVar5 != (undefined2 *)0x0) {
                armintr_svc35();
            }
            if ((iVar4 == ((int)0xC920181A)) && (iVar4 < 0)) {
                sub_main_00125140(iVar4,0x2c4a98);
            }
        }
    }
    sub_main_0016035C(uVar1);
    return iVar4;
}

