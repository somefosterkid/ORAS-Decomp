//@flags: fpregO2
//! DllBattle:0x0002BAE4 sub_DllBattle_0002BAE4
#include "types.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllBattle_00000740(void *);
extern "C" undefined4 sub_DllBattle_000009B8(void *);
extern "C" int sub_DllBattle_00000A48(int, int);
extern "C" int sub_DllBattle_00000A50(...);
extern "C" int sub_DllBattle_00000A58(int, int);
extern "C" void sub_DllBattle_0002B2E4(int *);
extern "C" int sub_DllBattle_00063F7C(...);
extern "C" undefined4 sub_DllBattle_0007A934(...);

struct BattleVec2 { f32 x; f32 y; };

//! DllBattle:0x0002BAE4 sub_DllBattle_0002BAE4
static __forceinline void Step1(int *param_1_c, int iVar4, int iVar5, int iVar6, int diff) {
    int range = iVar5 - iVar4;
    if (iVar6 == 0) {
        iVar4 = 0;
    } else {
        iVar4 = sub_DllBattle_00000A58(diff * 100, range);
    }
    param_1_c[0x15] = iVar4;
    param_1_c[0x16] = iVar4;
}
extern "C" void sub_DllBattle_0002BAE4(int *param_1)
{
    int *param_1_c = param_1;
    s32 cVar1;
    Unk_main_vtable_005DE89C *uVar2;
    int iVar4;
    undefined4 uVar3;
    int iVar5;
    int iVar6;
    sub_DllBattle_0002B2E4(param_1_c);
    sub_DllBattle_00063F7C(param_1_c[3]);
    uVar2 = ((Unk_DllBattle_PokeParam *)param_1_c[3])->GetCore();
    uVar3 = sub_DllBattle_0007A934(param_1_c[3],0xd);
    (**(code **)(*param_1_c + 0x20))(param_1_c,uVar3);
    cVar1 = sub_DllBattle_0007A934(param_1_c[3],0xf);
    undefined4 uVar8 = sub_DllBattle_000009B8(uVar2);
    sub_DllBattle_00000A48(sub_DllBattle_00000740(uVar2),uVar8);
    iVar4 = sub_DllBattle_00000A50((u8)cVar1);
    { int rc = sub_DllBattle_00000A50((byte)(cVar1 + 1)); iVar5 = rc; }
    iVar6 = sub_DllBattle_0007A934(param_1_c[3],0x13);
    int diff = iVar6 - iVar4;
    Step1(param_1_c, iVar4, iVar5, iVar6, diff);
    BattleVec2 *dst = (BattleVec2 *)(param_1_c[0x18] + 0x48);
    BattleVec2 v = *dst;
    v.x = (f32)(u32)(param_1_c[0x15] * 0x5d) * 0.01f;
    *dst = v;
}
