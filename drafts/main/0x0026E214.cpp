//! 0x0026E214 sub_main_0026E214
// fuzzy twin of 0x00178C44 sub_main_00178C44 (tools/g6/fuzzytwin.py, similarity 0.722)
//@flags: O2
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int * sub_main_00188828(int param_1);
extern u8 data_00669DC4[];
extern u8 data_006124E0[];
extern "C" undefined2 sub_main_0026E214(void)
{
    u8 *iVar1;
    int *piVar2;
    undefined2 *puVar3;
    iVar1 = data_00669DC4;
    if (*(char *)(data_006124E0 + 0xd) != '\0') {
        piVar2 = (int *)sub_main_00188828(*(undefined4 *)(data_006124E0 + 0x94));
        if (*piVar2 != 0) {
            puVar3 = (undefined2 *)(*(int *)(iVar1 + 8) + *piVar2 * 2);
            return *puVar3;
        }
    }
    puVar3 = (undefined2 *)(iVar1 + 0xc);
    return *puVar3;
}