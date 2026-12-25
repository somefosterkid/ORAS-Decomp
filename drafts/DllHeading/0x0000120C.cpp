//@flags: fpreg
//! DllHeading:0x0000120C sub_DllHeading_0000120C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
static inline bool SBORROW4(s32 a, s32 b) { s32 r = (s32)((u32)a - (u32)b); return ((a ^ b) & (a ^ r)) < 0; }
extern "C" int sub_DllHeading_00000210(int);

// tables addressed through literal-pool bases: [kind][slot][50 ints = 200 bytes]
extern int data_DllHeading_0000D920[][30][50];
extern int data_DllHeading_000136E0[];

//! DllHeading:0x0000120C sub_DllHeading_0000120C
extern "C" void sub_DllHeading_0000120C(int param_1,int param_2)
{
    int param_2_c2 = param_2;
    int param_2_c2_t27 = param_2_c2;
    int param_2_c = param_2_c2_t27;
    int iVar2;
    int iVar4;
    int iVar5;
    int *piVar3;
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 0x4c) + 4);
    switch (iVar2) {
    case 0:
        {
            *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x21) = 0;
        }
        break;
    case 1:
        {
            *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x21) = 1;
        }
        break;
    case 2:
        {
            *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x21) = 2;
        }
        break;
    }
    if (param_2_c != 0) {
        *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x20) = 3;
        return;
    }
    iVar2 = *(int *)(param_1 + 0x4ec);
    if ((iVar5 = **(int **)(*(int *)(param_1 + 0xc) + 0x4c)) == 3) {
        iVar2 = data_DllHeading_000136E0[iVar2];
    }
    int (*tbl)[30][50] = data_DllHeading_0000D920;
    piVar3 = tbl[iVar5][iVar2];
    iVar5 = piVar3[1];
    iVar2 = piVar3[0];
    iVar5 = piVar3[1] + iVar2;
    if (*(char *)(param_1 + 0x4e8) != '\0') {
        *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x20) = 0;
        *(undefined1 *)(param_1 + 0x4e8) = 0;
        return;
    }
    iVar4 = sub_DllHeading_00000210(100);
    if (iVar4 >= 0 && iVar2 > iVar4) {
        *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x20) = 1;
        *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x52) = 1;
        *(undefined1 *)(param_1 + 0x4e8) = 1;
        return;
    }
    if (iVar2 <= iVar4 && iVar4 < iVar5) {
        *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x20) = 2;
        *(undefined1 *)(param_1 + 0x4e8) = 1;
        return;
    }
    *(undefined1 *)(param_1 + *(int *)(param_1 + 0x4cc) * 0x3c + 0x20) = 0;
    return;
}
