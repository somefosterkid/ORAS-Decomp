//@flags: fpreg
//! DllBattle:0x00089CE8 sub_DllBattle_00089CE8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000578(...);
extern "C" int sub_DllBattle_00000910(int, int *, int);
extern "C" int sub_DllBattle_00000918(int, int *, int);
extern "C" int sub_DllBattle_00001C68(int, undefined4 *, int);

struct BtlVec3 { f32 x, y, z; };
struct BtlVec2W { f32 x, y; u32 z; };

//! DllBattle:0x00089CE8 sub_DllBattle_00089CE8
extern "C" void sub_DllBattle_00089CE8(undefined4 param_1, u8 *param_2, u8 *param_3)
{
    u8 *param_2_c = param_2;
    int *piVar4;
    undefined4 uStack_50;
    int iStack_4c;
    BtlVec3 neg;
    BtlVec2W pos;
    undefined1 auStack_30 [8];
    int iVar3 = *(int *)(param_3 + 0xc);
    undefined4 a_50 = param_1;
    sub_DllBattle_00001C68(a_50,&uStack_50,1);
    sub_DllBattle_00000578(param_1,auStack_30,1);
    sub_DllBattle_00000578(param_1,&iStack_4c,1);
    u8 * iVar5 = param_2_c + iVar3 * 4;
    iVar3 = 0;
    int iVar6 = *(int *)(iVar5 + 0x2d8);
    int kHeld16 = 0x16;
    while (iVar3 < iVar6) {
        {
            u8 *sb0 = iVar5 + 0xC4;
            if (*(int *)(sb0 + 0x214) <= iVar3) {
                return;
            }
            piVar4 = *(int **)(*(int *)((iVar5 + 0xC4) + 0x23C) + iVar3 * 4);
        }
        if (piVar4 == (int *)0x0) {
            return;
        }
        int uVar7 = *(undefined4 *)(piVar4[0x2e] + 0x1ec);
        sub_DllBattle_00000910(uVar7,piVar4 + 0x31,0x14);
        sub_DllBattle_00000918(uVar7,piVar4 + 0x31,kHeld16);
        pos.z = uStack_50;
        pos.x = 0.0f;
        pos.y = 0.0f;
        (**(code **)(*piVar4 + 0xc))(piVar4,&pos);
        char cVar1 = '\0';
        if (iStack_4c != 0) {
            cVar1 = *(char *)(param_2_c + 0x261);
        }
        if (iStack_4c != 0 && cVar1 != '\0') {
            BtlVec3 *pfVar2 = (BtlVec3 *)(**(code **)(*piVar4 + 0x3c))(piVar4);
            neg = *pfVar2;
            neg.x = -neg.x;
            (**(code **)(*piVar4 + 0x44))(piVar4,&neg,0);
        }
        iVar3 = iVar3 + 1;
    }
    return;
}
