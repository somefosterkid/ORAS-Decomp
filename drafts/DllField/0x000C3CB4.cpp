//! DllField:0x000C3CB4 sub_DllField_000C3CB4
// fuzzy twin of DllField:0x00070290 sub_DllField_00070290 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int *sub_DllField_00003C78(int);
static __forceinline void Piece1(undefined4 *puVar2) { puVar2 [ 1 ] = 0 ; puVar2 [ 2 ] = 0 ; }
extern "C" void sub_DllField_000C3CB4(u8 *param_1)
{
    int *piVar1;
    undefined4 *puVar2;
    puVar2 = *(undefined4 **)(param_1 + 0x28);
    *puVar2 = 0;
    Piece1(puVar2);
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar2[10] = 0;
    puVar2[0xb] = 0;
    puVar2[0xc] = 0;
    puVar2[0xd] = 0;
    puVar2[1] = *(undefined4 *)(param_1 + 0x2c);
    puVar2[2] = *(undefined4 *)(param_1 + 0x60);
    puVar2[3] = *(undefined4 *)(param_1 + 100);
    *(undefined1 *)(puVar2 + 4) = 3;
    puVar2[10] = 0xAB;
    *puVar2 = *(undefined4 *)(param_1 + 0x54);
    *(undefined1 *)(puVar2 + 0xb) = 0;
    *(undefined1 *)((int)puVar2 + 0x2d) = 0;
    piVar1 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c));
    *(int **)(param_1 + 0x20) = piVar1;
    /* WARNING: Could not recover jumptable at 0x00070284. Too many branches */
    /* WARNING: Treating indirect jump as call */
    code *slot = *(code **)(*piVar1 + 8);
    slot(piVar1,*(undefined4 *)(param_1 + 0x1c));
    return;
}