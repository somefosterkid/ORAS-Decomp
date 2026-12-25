//@flags: fpreg
//! DllBattle:0x00089750 sub_DllBattle_00089750
#include "types.h"
struct Unk_DllBattle_Obj8;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBattle_000004D0(Unk_DllBattle_Obj8*, u32, u32);
extern "C" void sub_DllBattle_000004D8(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" void sub_DllBattle_00000500(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" int sub_DllBattle_00000578(int, undefined4 *, int);
extern "C" int sub_DllBattle_00000CB0(...);
extern "C" void sub_DllBattle_000814A4(undefined4 param_1,int param_2);
//! DllBattle:0x00089750 sub_DllBattle_00089750
extern "C" void sub_DllBattle_00089750(undefined4 param_1,u8 *param_2,u8 *param_3)
{
    u8 * param_2_l = param_2;
    union IdWord { u32 u; f32 f; } id;
    int iVar4 = *(int *)(param_3 + 0xc);
    int iVar6 = *(int *)(param_3 + 8) - *(int *)(param_3 + 4);
    sub_DllBattle_00000578(param_1,&id.u,1);
    iVar4 = *(int *)(param_2_l + iVar4 * 4 + 0x418);
    if (iVar4 != 0) {
        sub_DllBattle_00000500(*(Unk_DllBattle_Obj8 **)(iVar4 + 8),id.u,0);
        u32 idv = id.u;
        sub_DllBattle_000004D0(*(Unk_DllBattle_Obj8 **)(iVar4 + 8),idv,1);
        sub_DllBattle_000004D8(*(Unk_DllBattle_Obj8 **)(iVar4 + 8),idv,0.0f);
        if (iVar6 != 0) {
            undefined4 * puVar5 = *(undefined4 **)(param_2_l + 0x194);
            f32 idf = id.f;
            s32 arg1_2 = 0x14;
            int iVar2 = sub_DllBattle_00000CB0(puVar5 + 1,sub_DllBattle_000814A4,arg1_2,10);
            undefined4 *puVar5_s = puVar5;
            if (iVar2 == 0) {
                sub_DllBattle_000003B8(0, 0, 0);
            }
            puVar5[0xf] = puVar5_s[0xf] + 1;
            undefined4 * puVar3 = *(undefined4 **)(iVar2 + 0x10);
            ((undefined4 * *)puVar3)[1] = puVar5_s;
            *puVar3 = *puVar5_s;
            puVar3[4] = iVar4;
            ((f32 *)puVar3)[3] = idf;
            puVar3[2] = iVar6;
        }
    }
    return;
}
