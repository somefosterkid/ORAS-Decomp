//@flags: fpreg
//! 0x002C4B24 sub_main_002C4B24
#include "types.h"
#include "armintr.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00125140(s16, int);
extern "C" uint sub_main_00145310(undefined2 * *, s32);
extern "C" void sub_main_00160294(...);
extern "C" int sub_main_0016035C(void* mutex);
extern "C" uint sub_main_0016037C(u32);
extern "C" void sub_main_00195078(...);
extern "C" int sub_main_002C5D70(undefined4 *, undefined2 *, int, int);
extern undefined4 data_0066E880;
extern u32 data_005A3CDC[];
extern u8 data_006172A8[];
extern "C" int sub_main_002C4B24(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4, uint param_5,int param_6)
{
    uint h4 = param_5;
    undefined4 h3 = param_2;
    int param_6_c = param_6;
    void *uVar1;
    s32 iVar2;
    uint uVar3;
    int iVar4;
    undefined2 *puVar5;
    undefined2 *puStack_70;
    int iStack_6c;
    undefined4 uStack_68;
    undefined2 uStack_64 [4];
    int h8 = (int)data_006172A8;
    int auStack_5c [11];
    int auStack_30 [2];
    undefined4 uStack_28;
    uVar1 = *(void * *)&data_0066E880;
    iVar4 = ((int)0xE0A113F8);
    sub_main_00160294(data_0066E880, param_2, param_1, param_4);
    char h6 = *(char *)(((int)data_006172A8) + 1);
    iVar2 = (h8);
    u32 h7 = (s32)param_5;
    if (((h6 != '\0') && (iVar4 = ((int)0xE10113FD), param_4 != 0)) && (h7 <= 0xD)) {
        uStack_64[2] = 0x421;
        bool h1 = h4 != 0;
        if (h1) {
            s32 h5 = 2;
            uStack_64[h5] = (undefined2)(1 << (param_5 - 1 & 0xff));
        }
        uStack_64[1] = 2;
        puStack_70 = (undefined2 *)*data_005A3CDC;
        int const &c0 = 1;
        uStack_64[0] = c0;
        iStack_6c = data_005A3CDC[1];
        sub_main_00195078(auStack_30,&puStack_70);
        sub_main_00195078(auStack_5c,auStack_30);
        const int &k0 = 0;
        auStack_5c[10] = k0;
        puVar5 = (undefined2 *)0x0;
        if (param_6_c == 0) {
            param_6_c = 0x6e;
        }
        puStack_70 = (undefined2 *)0x0;
        uStack_64[3] = (undefined2)param_6_c;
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
            puStack_70 = uStack_64;
            uStack_28 = *(undefined4 *)(iVar2 + 0xc);
            iStack_6c = param_4;
            uStack_68 = param_3;
            undefined4 h2 = param_1;
            u32 h0 = sub_main_002C5D70(&uStack_28,puVar5,h2,h3);
            iVar4 = (u8)h0;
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

