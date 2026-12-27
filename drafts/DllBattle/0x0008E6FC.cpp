//@flags: fpreg
//! DllBattle:0x0008E6FC sub_DllBattle_0008E6FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00001C50(int, undefined4 *, int);
extern "C" void sub_DllBattle_000587A4(...);
extern "C" undefined4 sub_DllBattle_0007466C(...);
//! DllBattle:0x0008E6FC sub_DllBattle_0008E6FC
extern "C" void sub_DllBattle_0008E6FC(undefined4 param_1,int param_2,u8 *param_3)
{
    undefined4 h3 = param_1;
    int iVar3_t18;
    int param_2_c4 = param_2;
    int param_2_c3 = param_2_c4;
    int param_2_c2 = param_2_c3;
    int param_2_c = param_2_c2;
    s8 uVar1;
    s8 uVar1_c2;
    int iVar5;
    int iVar2;
    int iVar6;
    undefined4 uStack_6c;
    undefined4 uStack_64;
    undefined4 uStack_68;
    undefined4 auStack_54 [4];
    uint h1 = *(uint *)(param_3 + 0xc);
    int iStack_44;
    undefined4 uStack_34;
    undefined4 uStack_3c;
    uint uVar4;
    undefined4 uStack_38;
    undefined4 auStack_30 [3];
    uVar4 = h1;
    iStack_44 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    sub_DllBattle_00000578(param_1,auStack_54,1);
    sub_DllBattle_00000578(h3,&uStack_34,1);
    sub_DllBattle_00001C50(param_1,&uStack_6c,1);
    sub_DllBattle_00000578(param_1,auStack_30,1);
    u32 h0 = param_2_c + uVar4 * 4;
    iVar6 = h0;
    int h2 = *(int *)(iVar6 + 0x2d8);
    iVar2 = 0;
    iVar5 = h2;
    undefined4 uStack_40;
    if (0 < iVar5) {
        undefined4 uVar1_c;
        int iVar3;
        do {
            int h4 = iVar6;
            if (!(!(iVar2 < *(int *)(h4 + 0x2d8)))) {
                iVar3 = *(int *)(*(int *)(h4 + 0x300) + iVar2 * 4);
            } else {
                iVar3 = 0;
            }
            uVar1 = sub_DllBattle_0007466C(param_2_c,auStack_54[0],iVar2,*(undefined4 *)(param_3 + 0x10));
            uVar1_c2 = uVar1;
            uVar1_c = uVar1_c2;
            uStack_40 = uStack_6c;
            uStack_3c = uStack_68;
            uStack_38 = uStack_64;
            if ((uVar4 < 10)) {
                if ((iVar3 != 0)) {
                    undefined4 uStack_34_t63 = uStack_34;
                    iVar3_t18 = iVar3;
                    undefined4 uStack_34_t63_t63 = uStack_34_t63;
                    sub_DllBattle_000587A4(param_2_c,iVar3_t18,iStack_44,uVar1_c,uStack_34_t63_t63,&uStack_40,auStack_30[0]);
                }
            }
            iVar2 = iVar2 + 1;
        } while (iVar2 < iVar5);
    }
    return;
}

