//! 0x003918EC sub_main_003918EC
// twin of 0x00391CEC sub_main_00391CEC (tools/g6/twinxfer.py, distance 0)
//@flags: fpregO2
#include "types.h"
#include "Unk_main_vtable_005DAE24.h"
#include "Unk_main_vtable_005DDCC8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZN10Unk_KeyMap9FindEntryEjPiPh(...);
extern "C" undefined4 * sub_main_0015EBE0(...);
extern "C" undefined4 sub_main_003918EC(Unk_main_vtable_005DDCC8 *param_1,int param_2)
{
undefined1 auStack_28 [8];
    int iVar1;
    undefined4 uVar2;
    int aiStack_30 [2];
undefined1 auStack_24 [4];
    aiStack_30[1] = 0xffffffff;
    auStack_28[0] = 0;
    uVar2 = 0;
    iVar1 = _ZN10Unk_KeyMap9FindEntryEjPiPh(param_1,param_2,aiStack_30 + 1,auStack_28);
    if (iVar1 != 0) {
        uVar2 = 1;
        aiStack_30[0] = -1;
        auStack_24[0] = 0;
        Unk_main_vtable_005DDCC8* a_68 = param_1;
        Unk_main_vtable_005DDCC8 * a_68_t34 = a_68;
        int param_2_t2 = param_2;
        int a_63 = param_2_t2;
        iVar1 = _ZN10Unk_KeyMap9FindEntryEjPiPh(a_68_t34,a_63,aiStack_30,auStack_24);
        if (iVar1 != 0) {
            int iVar1_c = iVar1;
            sub_main_0015EBE0((Unk_main_vtable_005DAE24 *)(*(int **)(iVar1_c + 0xc))[1], **(int **)(iVar1_c + 0xc) + 7U >> 3);
*(s16 *)(iVar1_c + 8) = -1;
        }
    }
    return uVar2;
}