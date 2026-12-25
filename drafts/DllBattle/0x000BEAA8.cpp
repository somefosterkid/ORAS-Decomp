//@flags: fpreg
//! DllBattle:0x000BEAA8 sub_DllBattle_000BEAA8
#include "types.h"
#include "DllBattle/Unk_DllBattle_Obj18.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_DllBattle_Obj18 *sub_DllBattle_0004F878(int param_1,undefined4 param_2);
extern "C" int sub_DllBattle_0005A35C(u8 *param_1);
extern "C" u8 *sub_DllBattle_00061A04(void *, uint);
extern "C" undefined4 sub_DllBattle_0006B618(uint param_1,uint param_2);
extern "C" uint sub_DllBattle_00071668(uint param_1);
extern "C" int sub_DllBattle_0007399C(u8 *);

extern "C" void sub_DllBattle_000BEAA8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4) {
    uint uVar1;
    Unk_DllBattle_Obj18 *iVar2;
    uint uVar3;
    u8 *iVar4;
    int iVar5;
    uint uVar6;
    u8 uVar7;
    int iVar8;
    u8 kept;
    uVar1 = sub_DllBattle_00071668(3);
    if (uVar1 == param_3) {
        uVar1 = 0;
        iVar8 = 0;
        undefined4 param_2_c = param_2;
        do {
            uVar7 = uVar1;
            iVar2 = sub_DllBattle_0004F878(param_2_c,param_3);
    kept = iVar2->Get18();
            uVar3 = kept;
            if (uVar7 < uVar3) {
                uVar6 = 0;
                while (uVar6 < uVar3) {
                    Unk_DllBattle_Obj18 *iVar2_in = iVar2;
                    iVar4 = sub_DllBattle_00061A04(iVar2_in,uVar6 & 0xff);
                    if ((iVar4[0x19] == param_3) || ((iVar5 = sub_DllBattle_0005A35C(iVar4), iVar5 != 0 && (iVar5 = sub_DllBattle_0007399C(iVar4), iVar5 == 0)))) {
                        if (uVar7 == 0) {
                            if (iVar4 != 0) {
                                iVar8 = iVar8 + 1;
                            }
                            break;
                        }
                        uVar7 = uVar7 - 1;
                    }
                    uVar6 = uVar6 + 1;
                }
            }
            uVar1 = uVar1 + 1;
        } while (uVar1 < 6);
        if (iVar8 == 0) {
            iVar8 = 1;
        }
        sub_DllBattle_0006B618(0x2b,iVar8);
        *param_4 = uVar3;
    }
    return;
}
