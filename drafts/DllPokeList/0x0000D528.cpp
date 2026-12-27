//! DllPokeList:0x0000D528 sub_DllPokeList_0000D528
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012B08.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 sub_DllPokeList_00007D48(int param_1,int param_2);
//! DllPokeList:0x0000D528 sub_DllPokeList_0000D528
extern "C" void sub_DllPokeList_0000D528(Unk_DllPokeListVtable_00012B08 *param_1) {
    Unk_DllPokeListVtable_00012B08 * h0 = param_1;
    u8 *param_1_t;
    undefined1 uVar1;
    int iVar2;
    uint uVar3;
    undefined1 *puVar4;
    int iVar5;
    Unk_DllPokeListVtable_00012B08_Poly*v_9455;
    int iVar2_t33;
    param_1_t = (u8 *)param_1;
    if (*(char *)(((u8 *)param_1) + 0x114) == '\x01') {
        return;
    }
    v_9455 = param_1->m_94;
    iVar2 = (**(code **)(**(int **)((*(int *)&v_9455) + 0x24) + 0x1c))(*(int **)((*(int *)&v_9455) + 0x24));
    if (iVar2 == 1) {
        uVar1 = 1;
    } else if (iVar2 == 2) {
        puVar4 = *(undefined1 **)(param_1_t + 0x8c);
        uVar1 = 0;
    } else {
        if (iVar2 == 3) {
            puVar4 = *(undefined1 **)(param_1_t + 0x8c);
            uVar1 = 5;
            {
                *puVar4 = uVar1;
                return;
            }
        }
        if (iVar2 == 8) {
            puVar4 = *(undefined1 **)(((u8 *)param_1) + 0x8c);
            uVar1 = 4;
            *puVar4 = uVar1;
        } else {
            if (iVar2 == 5) {
                *(undefined2 *)((*(int *)&param_1->m_8c) + 4) = *(undefined2 *)((*(int *)&param_1->m_90) + 0x4e);
                **(undefined1 **)(((u8 *)param_1) + 0x8c) = 3;
            } else {
                if (iVar2 == 9) {
                    puVar4 = *(undefined1 **)(((u8 *)param_1) + 0x8c);
                    uVar1 = 6;
                    *puVar4 = uVar1;
                    goto LAB_0000d640;
                }
                if (iVar2 == 0xc) {
                    puVar4 = *(undefined1 **)(((u8 *)param_1) + 0x8c);
                    uVar1 = 7;
                } else {
                    puVar4 = *(undefined1 **)(((u8 *)h0) + 0x8c);
                    if (iVar2 == 0xd) {
                        uVar1 = 8;
                        {
                            *puVar4 = uVar1;
                            return;
                        }
                    }
                    uVar1 = 2;
                }
                *puVar4 = uVar1;
            }
            uVar1 = sub_DllPokeList_00007D48((*(undefined4 *)&param_1->m_90),2);
            *(undefined1 *)((*(int *)&param_1->m_8c) + 1) = uVar1;
            if (iVar2 != 9) {
                return;
            }
        }
LAB_0000d640:
        ;
        uVar3 = 0;
        do {
            iVar5 = uVar3 + 6;
            iVar2 = (*(int *)&param_1->m_90) + uVar3;
            uVar3 = uVar3 + 1 & 0xff;
            iVar2_t33 = iVar2;
            void ** h1 = &param_1->m_8c;
            *(undefined1 *)(iVar5 + (*(int *)h1)) = *(undefined1 *)(iVar2_t33 + 0x50);
        } while (uVar3 < 6);
        return;
    }
    *puVar4 = uVar1;
}

