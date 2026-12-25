//@flags: fpreg
//! DllField:0x000901B4 sub_DllField_000901B4
#include "types.h"
#include "DllField/Unk_Field36.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000CA8(int, int, Unk_F36Pair34 *, int);
extern "C" f32 sub_DllField_000013F8(int);
extern "C" int sub_DllField_000016D0(int, f32, f32, f32, Unk_F36Pair34 *, int, int);
extern "C" int sub_DllField_00001A90(...);
extern "C" int sub_DllField_00004700(int, int);
extern "C" undefined4 *sub_DllField_0008F6EC(Unk_F36Pair34 *, int, int);
extern "C" undefined4 *sub_DllField_00090314(Unk_F36Pair34 *, int, int);
static inline uint ihget_llField_000901B4_0_c(int p) { return *(uint *)(p + 0x68c); }
static inline int ihget_llField_000901B4_1_c(int p) { return *(int *)(p + 0x664); }
static inline int ihget_llField_000901B4_2_c(int p) { return *(int *)(p + 0x34); }
static inline undefined4 ihget_llField_000901B4_3_c(int p) { return *(undefined4 *)(p + 0x7c); }
static inline undefined4 ihget_llField_000901B4_4_c(int p) { return *(undefined4 *)(p + 0xc); }
static inline undefined4 ihget_llField_000901B4_5_c(int p) { return *(undefined4 *)(p + 8); }
extern "C" int sub_DllField_000901B4(int param_1, uint param_2, undefined4 param_3) {
    uint uVar1;
    int iVar2;
    int iVar3;
    int *piVar4;
    f32 uVar5;
    Unk_F36Pair34 UStack_88;
    Unk_F36Pair34 UStack_50;
    int param_1_c = param_1;
    uint param_2_in = param_2;
    piVar4 = (int *)(param_1_c + 0x68c);
    uVar1 = 0;
    while (uVar1 < ihget_llField_000901B4_0_c(param_1_c)) {
        if (*(byte *)(param_1_c + uVar1 + 0x684) == param_2_in) {
            iVar3 = param_1_c + uVar1 * 4;
            {
                int rc = ihget_llField_000901B4_1_c(iVar3);
                iVar2 = rc;
            }
            if ((iVar2 == 0) || (iVar2 = sub_DllField_00004700(iVar2,param_3), iVar2 != 0)) {
                return ihget_llField_000901B4_1_c(iVar3);
            }
            break;
        }
        uVar1 = uVar1 + 1;
    }
    iVar2 = *(int *)(ihget_llField_000901B4_2_c(param_1_c) + 0x10c);
    sub_DllField_00090314(&UStack_88,ihget_llField_000901B4_3_c(iVar2),iVar2);
    iVar2 = *(int *)(ihget_llField_000901B4_2_c(param_1_c) + 0x10c);
    sub_DllField_0008F6EC(&UStack_50,ihget_llField_000901B4_3_c(iVar2),iVar2);
    sub_DllField_00000CA8(ihget_llField_000901B4_4_c(param_1_c),param_2_in,&UStack_50,1);
    sub_DllField_000013F8(ihget_llField_000901B4_4_c(param_1_c));
    iVar2 = sub_DllField_00001A90(&UStack_50,&UStack_88);
    if (iVar2 == 0) {
        return 0;
    }
    {
        f32 rc = sub_DllField_000013F8(ihget_llField_000901B4_4_c(param_1_c));
        uVar5 = rc;
    }
    {
        const f32 k259 = 259.2f;
        const f32 k36 = 36.0f;
        int rc = sub_DllField_000016D0 (ihget_llField_000901B4_5_c(param_1_c),uVar5,k36,k259,&UStack_88,1,0);
        iVar2 = rc;
    }
    if (ihget_llField_000901B4_0_c(param_1_c) < 8) {
        *(int *)(param_1_c + ihget_llField_000901B4_0_c(param_1_c) * 4 + 0x664) = iVar2;
        *(char *)(*piVar4 + param_1_c + 0x684) = param_2_in;
        *(int *)(param_1_c + 0x68c) = *(int *)(param_1_c + 0x68c) + 1;
    }
    if ((iVar2 != 0) && (iVar3 = sub_DllField_00004700(iVar2,param_3), iVar3 == 0)) {
        iVar2 = 0;
    }
    return iVar2;
}

