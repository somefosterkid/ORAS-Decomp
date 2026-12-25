//! DllBattle:0x000B521C sub_DllBattle_000B521C
#include "types.h"
#include "DllBattle/BtlIdFnEntry.h"
#include "DllBattle/Unk_000892A0.h"
#include "DllBattle/BtlSmallObjs.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_00050EC8(Unk_DllBattle_Words1c *, int, int);
extern "C" Unk_DllBattle_Words1c * sub_DllBattle_00050EFC(...);
extern "C" uint sub_DllBattle_0007A8BC(Unk_main_vtable_005DF560 *, int);
extern "C" int sub_DllBattle_000892A0(Unk_000892A0 *);
extern BtlIdFnEntry data_000DDA04[0xb8];
//! DllBattle:0x000B521C sub_DllBattle_000B521C
extern "C" Unk_DllBattle_Words1c * sub_DllBattle_000B521C(Unk_main_vtable_005DF560 *param_1,int param_2)
{
    BtlIdFnEntry *gp_data_000DDA04 = data_000DDA04;
    Unk_main_vtable_005DF560 *param_1_c = param_1;
    byte bVar1;
    int iVar2;
    Unk_DllBattle_Words1c *self;
    uint uVar3;
    undefined4 uVar4;
    Unk_DllBattle_Words1c *self_c;
    uint uVar5;
    uint uStack_1c;
    if (param_2 != 0) {
        uVar5 = 0;
        do {
            if (gp_data_000DDA04[uVar5].id == param_2) {
                uVar3 = sub_DllBattle_0007A8BC(param_1_c,0xc);
                byte m19 = param_1_c->m_19;
                uVar4 = gp_data_000DDA04[uVar5].fn(&uStack_1c);
                uint w16 = uVar3 & 0xffff;
                byte a_3 = m19;
                self = (Unk_DllBattle_Words1c *) sub_DllBattle_00050EFC(5,param_2,6,w16,a_3,uVar4,uStack_1c & 0xffff);
                self_c = self;
                if (self_c == (Unk_DllBattle_Words1c *)0x0) {
                    return (Unk_DllBattle_Words1c *)0x0;
                }
                sub_DllBattle_000892A0((Unk_000892A0 *)self);
                sub_DllBattle_00050EC8(self,6,1);
                return self;
            }
            uVar5 = uVar5 + 1;
        } while (uVar5 < 0xb8);
    }
    return (Unk_DllBattle_Words1c *)0x0;
}

