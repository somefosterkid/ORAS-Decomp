//@flags: fpreg
//! DllField:0x000C2448 sub_DllField_000C2448
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void _Z17f_DllField_000708C4PvS_(...);
extern "C" int sub_DllField_000001F8(int, int);
extern "C" undefined4 sub_DllField_00000278(int);
extern "C" undefined4 sub_DllField_000005C8(int);
extern "C" undefined4 sub_DllField_000005F8(void);
extern "C" int sub_DllField_00003D38(void);
extern "C" int sub_DllField_00005250(int);
extern "C" int sub_DllField_000052F8(void);
extern "C" undefined4 sub_DllField_00005308(int, int, int, int);
extern "C" int sub_DllField_00005310(int, u8 *);
extern "C" int sub_DllField_00005318(int, int);
extern "C" int sub_DllField_00005340(int, int);
extern "C" int sub_DllField_00005348(int, int);
extern "C" int sub_DllField_00005658(int, int, int, int, int, int);
extern "C" void sub_DllField_000C1C94(u8 *);
//! DllField:0x000C2448 sub_DllField_000C2448
extern "C" undefined4 sub_DllField_000C2448(u8 *param_1)
{
    u8 *param_1_c2 = param_1;
    
    int *piVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar5_c;
    piVar1 = *(int **)(param_1_c2 + 0x20);
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))(piVar1,*(undefined4 *)(param_1_c2 + 0x1c)), iVar2 != 0)) {
        u8* a_36 = param_1_c2;
        u8 * a_36_t85 = a_36;
        _Z17f_DllField_000708C4PvS_(a_36_t85,param_1_c2 + 0x20);
    }
    iVar2 = sub_DllField_00005348(*(undefined4 *)(param_1_c2 + 0xd0),1);
    if (iVar2 == 0) {
        iVar2 = sub_DllField_00005250(*(undefined4 *)(param_1_c2 + 0x24));
        if (iVar2 != 0) {
            if (*(int *)(param_1_c2 + 0xcc) != 0) {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                if (*(int **)(param_1_c2 + 0xcc) != (int *)0x0) {
                    (**(code **)(**(int **)(param_1_c2 + 0xcc) + 4))(*(int **)(param_1_c2 + 0xcc));
                    *(undefined4 *)(param_1_c2 + 0xcc) = 0;
                }
            }
            uVar4 = sub_DllField_00000278(0xd);
            uVar5 = sub_DllField_00000278(0xee);
            const int &k98 = 0x98;
            uVar5_c = uVar5;
                        iVar2 = sub_DllField_000001F8(0x30,uVar4);
            if (iVar2 != 0) {
                int iVar2_t44 = iVar2;
                iVar2 = sub_DllField_00005308(iVar2_t44,uVar4,uVar5_c,k98);
            }
            *(undefined4 *)(param_1_c2 + 0xcc) = iVar2;
            sub_DllField_00005310(iVar2, param_1_c2 + 0x50);
            uVar3 = sub_DllField_000005F8();
            sub_DllField_00005318(uVar3,*(undefined4 *)(param_1_c2 + 0xcc));
            uVar3 = sub_DllField_000005C8(*(undefined4 *)(param_1_c2 + 0x68));
            sub_DllField_00005658 (uVar3,*(undefined1 *)(param_1_c2 + 0x60),*(undefined1 *)(param_1_c2 + 0x61), (int)*(char *)(param_1_c2 + 0x62),0,(int)*(char *)(param_1_c2 + 0x123));
            sub_DllField_00005340(*(undefined4 *)(param_1_c2 + 0xd0),0);
            sub_DllField_000C1C94(param_1_c2);
            return 3;
        }
        uVar3 = 2;
    } else {
        if (*(int *)(param_1_c2 + 0xcc) != 0) {
            sub_DllField_000052F8();
        }
        uVar3 = 0x10;
        *(undefined1 *)(param_1_c2 + 0x11f) = 0;
    }
    return uVar3;
}

