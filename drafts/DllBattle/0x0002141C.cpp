//@flags: fpreg
//! DllBattle:0x0002141C sub_DllBattle_0002141C
#include "types.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003B8(...);
extern "C" int sub_DllBattle_00000400(...);
extern "C" int sub_DllBattle_00000868(...);
extern "C" int sub_DllBattle_000677E0(...);
extern "C" void sub_DllBattle_00071F78(...);
extern "C" void sub_DllBattle_0002141C(u8 *param_1,undefined2 *param_2,uint param_3,int param_4,int param_5,int param_6)
{
    Unk_DllBattle_ByteWriter *w3_in;
    undefined1 uVar1;
    uint uVar2;
    unsigned char cVar3;
    int iVar4;
    uint uVar5;
    uint uVar6;
    Unk_DllBattle_ByteWriter *w;
    Unk_DllBattle_ByteWriter *w2;
    Unk_DllBattle_ByteWriter *w3;
    u8 *d;
    u8 cnt;
    undefined4 *puVar8;
    undefined4 uVar9;
    uint uVar10;
    int param_5_l = param_5;
    uVar10 = 0;
    cVar3 = '\0';
    uVar6 = 0;
    if (0 < param_3) {
        do {
            puVar8 = *(undefined4 **)(param_5_l + uVar6 * 4);
            uVar2 = *(ushort *)(param_6 + uVar6 * 2);
            {
                int rc = sub_DllBattle_00000868(*(undefined4 *)(*(int *)(param_1 + 4) + 0x10),4);
                iVar4 = rc;
            }
            if (iVar4 == 0) {
                if (*(ushort *)(puVar8 + 4) > (ushort)uVar2) {
                    *(ushort *)(puVar8 + 4) = *(ushort *)(puVar8 + 4) - (ushort)uVar2;
                } else {
                    *(undefined2 *)(puVar8 + 4) = 0;
                    sub_DllBattle_00000400(*puVar8);
                }
                u8 * param_1_in = param_1;
                sub_DllBattle_00071F78 (*(undefined4 *)(param_1_in + 0xc),2,*(undefined1 *)((int)puVar8 + 0x19),(ushort)uVar2);
            }
            if (7 < *(byte *)(param_4 + uVar6)) {
                cVar3 = cVar3 + '\x01';
            }
            if (*(byte *)(param_4 + uVar6) < 7) {
                uVar10 = uVar10 + 1 & 0xff;
            }
            uVar6 = uVar6 + 1;
        } while (uVar6 < param_3);
        if (cVar3 != '\0') {
            uVar9 = 2;
        } else if (uVar10 != 0) {
            uVar9 = 3;
        } else {
            uVar9 = 1;
        }
    } else {
        uVar9 = 1;
    }
    w = *(Unk_DllBattle_ByteWriter **)(param_1 + 0xc);
    cnt = (u8)param_3;
    uVar10 = ((uint)0x1770);
    sub_DllBattle_000677E0(w,0x6f);
    if (((uint)0x1770) <= w->m_pos) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    uVar6 = w->m_pos;
    d = w->m_data;
    w->m_pos = uVar6 + 1;
    d[uVar6] = cnt;
    uVar6 = 0;
    while (uVar6 < param_3) {
        w2 = *(Unk_DllBattle_ByteWriter **)(param_1 + 0xc);
        {
            int c63_0 = *(int *)(param_5_l + uVar6 * 4);
            uVar1 = *(undefined1 *)(c63_0 + 0x19);
        }
        if (uVar10 <= w2->m_pos) {
            sub_DllBattle_000003B8(0,0, 0);
        }
        uVar5 = w2->m_pos;
        d = w2->m_data;
        uVar6 = uVar6 + 1;
        w2->m_pos = uVar5 + 1;
        d[uVar5] = uVar1;
    }
    w3 = *(Unk_DllBattle_ByteWriter **)(param_1 + 0xc);
    w3_in = w3;
    sub_DllBattle_00071F78(w3_in,0x3a,param_3 & 0xff,uVar9,*param_2);
}
