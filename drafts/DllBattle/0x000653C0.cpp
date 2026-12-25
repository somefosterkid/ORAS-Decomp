//@flags: fpreg
//! DllBattle:0x000653C0 sub_DllBattle_000653C0
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_DllBattle_000003E0(int, int);
extern "C" u32 sub_DllBattle_000004A0(int, int);
extern "C" int sub_DllBattle_00000868(int, int);
extern "C" undefined4 sub_DllBattle_00068AA4(Unk_main_vtable_005DF560 *, undefined2 *, u8 *, u8 *, u32);
extern "C" void sub_DllBattle_0007126C(int, int);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" void sub_DllBattle_000716F0(Unk_main_vtable_005DF560 *, int);
extern "C" void sub_DllBattle_00071748(int, int);
extern "C" void sub_DllBattle_0007180C(int, int);
extern "C" void sub_DllBattle_000718D0(void);
extern "C" uint sub_DllBattle_0007A934(Unk_main_vtable_005DF560 *, int);
extern u8 data_001092B0[];
//! DllBattle:0x000653C0 sub_DllBattle_000653C0
extern "C" void sub_DllBattle_000653C0(Unk_main_vtable_005DF560 *param_1,undefined2 *param_2,u8 *param_3,u8 *param_4)
{
    Unk_main_vtable_005DF560 *param_1_c = param_1;
    int iVar5;
    u8 * param_4_t34 = param_4;
    uint uVar3 = sub_DllBattle_0007A934((Unk_main_vtable_005DF560 *)param_4_t34,0xd);
    uint uVar4;
    if (uVar3 != 0) {
        undefined1 uVar1 = sub_DllBattle_000004A0(*param_2,0x16);
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(3,*(undefined1 *)(param_3 + 0x19));
        sub_DllBattle_0007180C(4,*(undefined1 *)(param_4 + 0x19));
        sub_DllBattle_0007180C(0x12,*param_2);
        sub_DllBattle_00071748(0x42,0);
        sub_DllBattle_0007126C(0x27,uVar1);
        sub_DllBattle_000716F0(param_1_c,0x59);
        u8 cVar2 = sub_DllBattle_00071668(0x42);
        {
            uint rc = (u8)sub_DllBattle_00071668(0x27);
            uVar3 = rc;
        }
        sub_DllBattle_000715CC();
        if ((cVar2 == '\0') && ((uVar4 = sub_DllBattle_000003E0(*(undefined4 *)(data_001092B0 + 0x54),100), uVar4 < (uVar3 ) || (iVar5 = sub_DllBattle_00000868(*(undefined4 *)(param_1_c->m_4 + 0x10),0), iVar5 != 0)))) {
            undefined2 * arg1_1 = param_2;
            u8 * arg1_3 = param_4;
            sub_DllBattle_00068AA4(param_1_c, arg1_1, param_3, arg1_3, cVar2);
        }
    }
    return;
}

