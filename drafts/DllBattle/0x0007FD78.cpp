//! DllBattle:0x0007FD78 sub_DllBattle_0007FD78
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_00062210(...);
extern "C" int sub_DllBattle_0006B2AC(...);
extern "C" void sub_DllBattle_0006B408(...);
extern "C" uint sub_DllBattle_0006D414(...);
extern "C" int sub_DllBattle_00076BF0(...);
//! DllBattle:0x0007FD78 sub_DllBattle_0007FD78
extern "C" u16 sub_DllBattle_0007FD78(u8 * param_1, undefined4 * param_2) {
  u8 * param_1_l = param_1;
  undefined4 * param_2_l = param_2;
    u8* param_1_c44 = param_1_l;
    u8 cVar1;
    undefined4 uVar3;
    u16 sVar2;
    int iVar4;
    byte abStack_20 [4];
    Unk_main_vtable_005DF560 *pUVar7;
    uint uVar6;
    uint uVar5;
    int iStack_1c;
    u8 * param_1_t20 = param_1_c44;
    uVar3 = sub_DllBattle_00062210(param_1_t20,*param_2_l);
    {
        int rc = sub_DllBattle_00076BF0(*(undefined4 *)(8 + param_1_c44),uVar3);
        iVar4 = rc;
    }
    pUVar7 = *(Unk_main_vtable_005DF560 **)(param_1_c44 + 4);
    {
        const int &k1 = 1;
        {
            uint rc = sub_DllBattle_0006D414(pUVar7,iVar4,k1);
            uVar5 = rc;
        }
        cVar1 = *(char *)(iVar4 + 0x19);
        sVar2 = 0;
        sub_DllBattle_0006B408(pUVar7,abStack_20);
        while (iVar4 = sub_DllBattle_0006B2AC(pUVar7,abStack_20,&iStack_1c), iVar4 != 0) {
            if ((*(byte *)(iStack_1c + 0x19) != cVar1) && (uVar6 = sub_DllBattle_0006D414(pUVar7,iStack_1c,k1), uVar5 < uVar6)) {
                sVar2 = sVar2 + 1;
            }
        }
    }
    return sVar2;
}

