//@flags: fpreg
//! DllReport:0x0000115C sub_DllReport_0000115C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllReport_00000188(...);
extern "C" int sub_DllReport_000002A0(...);
extern "C" int sub_DllReport_000002C0(...);
extern "C" int sub_DllReport_000002C8(...);
extern "C" int sub_DllReport_000002D0(...);
extern "C" int sub_DllReport_000002D8(...);
extern "C" int sub_DllReport_000002E0(...);
extern "C" int sub_DllReport_000002E8(...);
extern "C" int sub_DllReport_000002F0(...);
extern "C" undefined4 sub_DllReport_000002F8(void);
extern "C" int sub_DllReport_00000300(...);
extern "C" void sub_DllReport_00001858(...);
extern int data_00001348;
extern undefined4 data_0000134C;
//! DllReport:0x0000115C sub_DllReport_0000115C
static __forceinline void Piece1(u8 *param_1, s32 val1, s32 val1_1) { * ( undefined4 * ) ( param_1 + 0x50 ) = val1 ; * ( undefined1 * ) ( param_1 + 0x44 ) = val1_1 ; }
extern "C" undefined4 sub_DllReport_0000115C(u8 *param_1)
{
    undefined4 uVar2;
    int iVar1;
    iVar1 = sub_DllReport_000002C8(*(undefined4 *)(param_1 + 8));
    int kHeld5 = 5;
    if (iVar1 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 0x48) + 0x14) = 1;
        iVar1 = sub_DllReport_000002D8(*(undefined4 *)(*(int *)(param_1 + 4) + 0x24));
        if ((((iVar1 != 0) && (iVar1 = sub_DllReport_000002E0(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x1fde0), iVar1 != 0)) && (iVar1 = sub_DllReport_000002E8(**(int **)(*(int *)(param_1 + 4) + 0x1c) + 0x1fde0), iVar1 != 0)) && (*(char *)(*(int *)(param_1 + 0x48) + 0x16) != '\0')) {
            {
                int rc = sub_DllReport_000002F0();
                iVar1 = rc;
            }
            iVar1 = **(int **)(iVar1 + 0x1c);
            sub_DllReport_000002F0();
            { undefined4 rc = sub_DllReport_000002F8(); uVar2 = rc; }
            undefined4 a_78 = uVar2;
            sub_DllReport_00000300 (*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x60), *(undefined4 *)(param_1 + 0x60),a_78,iVar1 + 0x129a0,1,0);
            *(undefined4 *)(param_1 + 0x50) = 7;
            *(undefined1 *)(param_1 + 0x44) = 0;
            *(undefined1 *)(param_1 + 0xa0) = 0;
            *(undefined4 *)(param_1 + 0xa4) = 0x1e;
            return kHeld5;
        }
        if (*(int *)(*(int *)(param_1 + 0x48) + 0xc) != 0) {
            sub_DllReport_000002C0(*(int *)(*(int *)(param_1 + 0x48) + 0xc));
        }
        uVar2 = sub_DllReport_00000188(*(undefined4 *)(param_1 + 0x2c));
        undefined4 uVar2_t39 = uVar2;
        sub_DllReport_00001858 (*(undefined4 *)(param_1 + 0x38),4,uVar2_t39,*(undefined4 *)(param_1 + 0x10),0);
        uVar2 = ((undefined4)&data_0000134C);
        *(undefined1 *)(param_1 + 0x71) = 0;
        sub_DllReport_000002A0(uVar2, 0, 0xffffffff, 0);
        Piece1(param_1, 0xe, 0);
        *(undefined1 *)(param_1 + 0xa0) = 1;
    } else if (iVar1 == 1) {
        return 6;
    } else {
        if (*(int *)(*(int *)(param_1 + 0x48) + 0xc) != 0) {
            sub_DllReport_000002C0(*(int *)(*(int *)(param_1 + 0x48) + 0xc));
        }
        *(undefined1 *)(param_1 + 0x70) = 1;
        sub_DllReport_000002D0(*(undefined4 *)(param_1 + 0x18));
        {
            undefined4 rc_2 = sub_DllReport_00000188(*(undefined4 *)(param_1 + 0x2c));
            uVar2 = rc_2;
        }
        sub_DllReport_00001858(*(undefined4 *)(param_1 + 0x38),6,uVar2,0,0);
        {
            int k0 = 0;
            unsigned int k2 = 0xffffffff;
            sub_DllReport_000002A0(data_00001348,k0,k2);
        }
        *(undefined1 *)(param_1 + 0x71) = 0;
        {
            undefined4 *at_10 = (undefined4 *)(param_1 + 0x50);
            *at_10 = 0xe;
        }
        *(undefined1 *)(param_1 + 0x44) = 0;
        *(undefined1 *)(param_1 + 0xa0) = 0;
    }
    *(undefined4 *)(param_1 + 0xa4) = 0x1e;
    return kHeld5;
}

