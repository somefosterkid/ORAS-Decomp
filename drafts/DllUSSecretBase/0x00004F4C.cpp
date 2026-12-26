//! DllUSSecretBase:0x00004F4C sub_DllUSSecretBase_00004F4C
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_this_00004C38.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllUSSecretBase_00007F34(Unk_DllUSSecretBase_this_00004C38 *);
extern "C" undefined4 sub_DllUSSecretBase_00004F4C(Unk_DllUSSecretBase_this_00004C38 *param_1,u8 *param_2)
{
    Unk_DllUSSecretBase_this_00004C38 *param_1_s = param_1;
    ushort uVar1;
    char *pcVar2;
    uint uVar3;
    int iVar4;
    uint uVar5;
    uVar3 = 0;
    uVar1 = *(ushort *)(param_2 + 0x140);
    while (uVar3 < uVar1) {
        if (uVar3 < *(ushort *)(param_2 + 0x140)) {
            iVar4 = *(int *)(param_2 + uVar3 * 0xc + 0x1c);
        } else {
            iVar4 = 0;
        }
        uVar5 = 0;
        pcVar2 = (char *)(param_1_s->m_4);
        if (param_1_s->m_8 != 0) {
            while (uVar5 < param_1_s->m_8) {
                if (*(int *)(pcVar2 + 4) == iVar4) {
                    if (*pcVar2 == '\0') {
                        *pcVar2 = '\x01';
                        param_1_s->m_10 = param_1_s->m_10 + 1;
                    }
                    break;
                }
                uVar5 = uVar5 + 1;
                pcVar2 = pcVar2 + 8;
            }
        }
        uVar3 = uVar3 + 1 & 0xffff;
    }
    pcVar2 = (char *)(param_1->m_4);
    uVar3 = 0;
    Unk_DllUSSecretBase_this_00004C38 * param_1_in = param_1;
    while (uVar3 < param_1_in->m_8) {
        if (*(int *)(pcVar2 + 4) == *(int *)(param_2 + 4)) {
            if (*pcVar2 == '\0') {
                *pcVar2 = '\x01';
                param_1_in->m_10 = param_1_in->m_10 + 1;
            }
            break;
        }
        uVar3 = uVar3 + 1;
        pcVar2 = pcVar2 + 8;
    }
    sub_DllUSSecretBase_00007F34(param_1);
    return 1;
}

