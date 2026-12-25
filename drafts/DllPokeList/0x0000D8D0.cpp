//@flags: fpreg
//! DllPokeList:0x0000D8D0 sub_DllPokeList_0000D8D0
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012B08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u8 data_DllPokeList_00011000[];
extern u32 data_DllPokeList_00011188[];
extern u32 data_DllPokeList_000111B0[];
extern "C" void sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
//! DllPokeList:0x0000D8D0 sub_DllPokeList_0000D8D0
static inline void TwinHeld(Unk_DllPokeListVtable_00012B08 *const &param_1, u8* param_1_c93, undefined4 uVar3, int iVar5, int kHeld)
{
    if ((*(int *)(iVar5 + 0x2c) == kHeld) && ((*(uint *)(iVar5 + 0x30) & 1) == kHeld || *(uint *)(iVar5 + 0x30) == kHeld)) {
        iVar5 = (**(code **)(**(int **)(iVar5 + 0x24) + 0x1c))(*(int **)(iVar5 + 0x24));
        if (iVar5 == 4) {
            uVar3 = data_DllPokeList_00011188[1];
            *(undefined4 *)(param_1_c93 + 0x120) = uVar3;
            *(undefined4 *)(param_1_c93 + 0x124) = kHeld;
        } else if (iVar5 == 6) {
            param_1->m_11c = data_DllPokeList_00011190;
            param_1->m_124 = kHeld;
        } else if (iVar5 == 7) {
            param_1->m_11c = data_DllPokeList_00011198;
            param_1->m_124 = kHeld;
        } else {
            if (iVar5 == 0xb) {
                param_1->m_11c = data_DllPokeList_000111A0;
            } else {
                param_1->m_11c = data_DllPokeList_000111A8;
            }
            param_1->m_124 = kHeld;
        }
    }
}

extern "C" undefined4 sub_DllPokeList_0000D8D0(Unk_DllPokeListVtable_00012B08 *param_1)
{
    u8* param_1_c93 = ((u8 *) (((u8 *)param_1)));
    int iVar1;
    code *pcVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    int iVar5;
    if (*(int *)(param_1_c93 + 0x124) == 0) {
        iVar5 = *(int *)(param_1_c93 + 0x94);
        uVar3 = *data_DllPokeList_000111B0;
        uVar4 = data_DllPokeList_000111B0[1];
        {
            undefined4 *at_0 = (undefined4 *)(iVar5 + 0x34);
            *at_0 = 0;
        }
        *(undefined4 *)(iVar5 + 0x2c) = uVar3;
        *(undefined4 *)(iVar5 + 0x30) = uVar4;
        *(int *)(param_1_c93 + 0x124) = *(int *)(param_1_c93 + 0x124) + 1;
        return 0;
    }
    if (param_1->m_124 != 1) {
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    }
    iVar5 = (*(int *)&param_1->m_94);
    pcVar2 = *(code **)(iVar5 + 0x2c);
    if ((pcVar2 != (code *)0x0) || (((*(uint *)(iVar5 + 0x30) & 1) != 0 && (*(uint *)(iVar5 + 0x30) != 0)))) {
        if ((*(uint *)(iVar5 + 0x30) & 1) != 0) {
            pcVar2 = *(code **)((u8 *)pcVar2 + *(int *)((iVar5 & 0xffff) + ((int)*(uint *)(iVar5 + 0x30) >> 1)));
        }
        code * pcVar2_t99 = pcVar2;
        iVar1 = (*pcVar2_t99)();
        if (iVar1 != 0) {
            uVar3 = *(undefined4 *)(data_DllPokeList_00011000 + 0x1bc);
            *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(data_DllPokeList_00011000 + 0x1b8);
            *(undefined4 *)(iVar5 + 0x30) = uVar3;
        }
    }
    iVar5 = (*(int *)&param_1->m_94);
    TwinHeld(param_1, param_1_c93, uVar3, iVar5, 0);
    return 0;
}

