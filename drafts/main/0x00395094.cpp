//@flags: fpreg
//! 0x00395094 sub_main_00395094
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_0011BC74(undefined4 *, int);
extern "C" int sub_main_0011BD64(undefined4 *, void *, int);
extern "C" void sub_main_0011BDC8(undefined4 *);
extern "C" void sub_main_0011BE18(undefined4 *);
extern "C" uint *sub_main_0011BE84(undefined4 *);
extern "C" undefined4 * sub_main_0012BB30(...);
extern "C" void sub_main_00139DA4(void* allocation);
extern "C" bool sub_main_00374C80(int, u8 *, int, int);
extern u8 data_00395214[];
extern undefined4 data_0066EBE8[];
extern u8 data_005DDA20[];
extern "C" void sub_main_00395094(u8 *param_1,u8 *param_2,undefined4 param_3)
{
    void *uVar1;
    undefined4 auStack_58[15];
    if (*(int *)(data_00395214 + 0xc) == 0) {
        sub_main_0011BE18(auStack_58);
        int iVar3 = sub_main_0011BC74(auStack_58,*(undefined4 *)(data_005DDA20 + 0x74));
        if (iVar3 == 0) {
            sub_main_0011BE84(auStack_58);
            return;
        }
        int arg1_2 = auStack_58[5];
        {
            int k0 = 0x80;
            {
                void * rc = sub_main_0012BB30(*(undefined4 *)(param_1 + 4),auStack_58[5],k0,1);
                uVar1 = rc;
            }
        }
        {
            int rc = sub_main_0011BD64(auStack_58,uVar1,arg1_2);
            iVar3 = rc;
        }
        sub_main_0011BDC8(auStack_58);
        if (iVar3 < 0) {
            sub_main_00139DA4(uVar1);
            sub_main_0011BE84(auStack_58);
            return;
        }
        *(void * *)(param_1 + 0x54) = uVar1;
        *(undefined1 *)(param_1 + 0x58) = 1;
        sub_main_0011BE84(auStack_58);
    } else {
        *(int *)(param_1 + 0x54) = *(int *)(data_00395214 + 0xc);
        *(undefined1 *)(param_1 + 0x58) = 0;
    }
    int * piVar4 = *(int **)(param_2 + 4);
    const int &k4C = 0x4c;
    uVar1 = (**(void *(**)(...))(*piVar4 + 0x1c))(piVar4);
    undefined4 * puVar2 = (undefined4 *)sub_main_0012BB30(piVar4,k4C,uVar1,1);
    undefined4 * * h1 = (undefined4 * *)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
        *h1 = data_0066EBE8;
        puVar2[1] = 0;
        puVar2[0xb] = 0;
        puVar2[2] = 0x10000;
        puVar2[0xc] = 0;
        puVar2[0xd] = 0;
        puVar2[0xe] = 0;
        puVar2[0xf] = 0;
        puVar2[0x10] = 0;
        puVar2[0x11] = 0;
        puVar2[0x12] = 0;
    }
    *(undefined4 **)(param_1 + 0x5c) = puVar2;
    undefined4 v54 = *(undefined4 *)(param_1 + 0x54);
    if (puVar2[0xf] == 0) {
        puVar2[0xf] = v54;
    }
    auStack_58[0] = 0;
    sub_main_00374C80(*(undefined4 *)(param_1 + 0x5c),param_1,param_3,0);
    return;
}

