//@flags: fpregO2
//! DllField:0x00095F20 sub_DllField_00095F20
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00002888(...);   // CRO import stub (Ghidra: jump through data_00002884)
extern "C" int sub_DllField_00000D88(...);
extern "C" int sub_DllField_00002790(int);
extern "C" int sub_DllField_000037B8(int, int);
extern "C" int sub_DllField_000037C0(...);
extern "C" int sub_DllField_000037C8(void);
extern code * data_00002884;
static __forceinline int CheckWork(int base, u32 flag) { return sub_DllField_00000D88(base + 0x13140, flag); }
static __forceinline void SetOnce(u8 *param_1, int *piVar5, u32 flag)
{
    if (CheckWork(*piVar5, flag) == 0 &&
        sub_DllField_00000D88(*piVar5 + 0x13140, flag | (int)flag >> 0xb) == 0) {
        sub_DllField_000037C0(**(int **)(param_1 + 8) + 0x13140, flag);
        sub_DllField_000037C8();
    }
}
static __forceinline void Piece1(int iVar7, uint *puVar2, u8 *param_1) { sub_DllField_00002888(iVar7,*puVar2 & 0xffff,*(u16 *)(puVar2 + 2),*(undefined4 *)(param_1 + 4)); }
extern "C" void sub_DllField_00095F20(u8 *param_1)
{
    uint *puVar2 = (uint *)sub_DllField_000037B8(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10));
    int *piVar5 = *(int **)(param_1 + 8);
    int iVar3 = *piVar5;
    int iVar7 = iVar3 + 0x2d4;
    if ((*puVar2 == 0x2d6) && sub_DllField_00002790(iVar3 + 0x27ed8) != 0) {
        SetOnce(param_1, piVar5, 0xBC2);
    }
    Piece1(iVar7, puVar2, param_1);
}
