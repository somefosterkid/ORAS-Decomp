//@flags: fpreg
//! DllSangoZukan:0x00018D20 sub_DllSangoZukan_00018D20
#include "types.h"
#include "MathTypes.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 * sub_DllSangoZukan_00000210(...);
extern "C" int sub_DllSangoZukan_000009D8(...);
extern "C" void sub_DllSangoZukan_00001FE8(...);
//! DllSangoZukan:0x00018D20 sub_DllSangoZukan_00018D20
static __forceinline undefined4 * Step1(u8 *param_1) {
    undefined4 *n;
    n = (undefined4 *)sub_DllSangoZukan_00000210(0x2c,*(undefined4 *)(param_1 + 4));
    if (n != (undefined4 *)0x0) {
        n[4] = 0;
        n[5] = 0;
        *(undefined1 *)(n + 6) = 0;
        n[7] = 0;
        n[8] = 0;
        n[9] = 0;
        n[10] = 0;
    }
    return n;
}
static __forceinline void Piece1(int iVar1, undefined4 *n) { if ( * ( int * ) ( iVar1 + 8 ) != 0 ) { { int c27_0 = * ( int * ) ( iVar1 + 8 ) ; * ( undefined4 * * ) ( c27_0 + 0x28 ) = n ; } } }
extern "C" undefined4 sub_DllSangoZukan_00018D20(u8 *param_1,undefined4 *param_2,undefined1 *param_3,undefined4 param_4,undefined4 param_5)
{
    undefined1 *param_3_c = param_3;
    undefined4 param_5_c ;
    param_5_c = param_5;
    undefined4 *param_2_c = param_2;
    int iVar1;
    undefined4 *puVar6;
    undefined4 *n;
    if (param_3_c != (undefined1 *)0x0) {
        *param_3_c = 0;
    }
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x20) + 4);
    while (puVar6 != (undefined4 *)0x0) {
        iVar1 = sub_DllSangoZukan_000009D8(puVar6,param_2_c);
        undefined4 *param_2_c_in1 = param_2_c;
        if ((iVar1 != 0) && (puVar6[3] == param_2_c_in1[3])) {
            if (puVar6 == (undefined4 *)0x0 || *(byte *)(puVar6 + 6) == 3) {
                break;
            }
            return puVar6[5];
        }
        puVar6 = (undefined4 *)puVar6[10];
    }
    iVar1 = *(int *)(param_1 + 0x20);
    n = Step1(param_1);
    n[9] = *(undefined4 *)(iVar1 + 8);
    Piece1(iVar1, n);
    *(undefined4 **)(iVar1 + 8) = n;
    if (*(int *)(iVar1 + 4) == 0) {
        *(undefined4 **)(iVar1 + 4) = n;
    }
    int iVar1_in = iVar1;
    *(int *)(iVar1_in + 0xc) = *(int *)(iVar1_in + 0xc) + 1;
    *(Vec4 *)n = *(Vec4 *)param_2;
    sub_DllSangoZukan_00001FE8(param_1,n,param_4,param_5_c);
    if (param_3_c != (undefined1 *)0x0) {
        *param_3_c = 1;
    }
    return n[5];
}
