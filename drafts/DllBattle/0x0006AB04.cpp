//@flags: fpreg
//! DllBattle:0x0006AB04 sub_DllBattle_0006AB04
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_0006B2AC(Unk_main_vtable_005DF560 *, byte *, int *);
extern "C" void sub_DllBattle_0006B408(Unk_main_vtable_005DF560 *, byte *);
extern "C" s32 sub_DllBattle_00070FD0(...);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" void sub_DllBattle_000716F0(Unk_main_vtable_005DF560 *, Unk_main_vtable_005DF560 *);
extern "C" void sub_DllBattle_0007180C(...);
extern "C" void sub_DllBattle_000718D0(s32, s32);
static __forceinline void Call1(u8 a0, u8 a1) { sub_DllBattle_0007180C(a0, a1); }
extern "C" void sub_DllBattle_0006AB04(Unk_main_vtable_005DF560 *param_1,Unk_main_vtable_005DF560 *param_2)
{
    byte abStack_28 [4];
    int iStack_24;
    s32 iVar3;
    byte bVar1;
    s32 r8v;
    s32 k;
    uint *pBase;
    Unk_main_vtable_005DF560 *pThis;
    bVar1 = param_2->m_19;
    pThis = param_1;
    sub_DllBattle_0006B408(param_1, abStack_28);
    pBase = (uint *)&param_1->m_437c;
    while ((iVar3 = sub_DllBattle_0006B2AC(param_1, abStack_28, &iStack_24)) != 0) {
        int iVar2 = iStack_24;
        byte b2 = *(byte *)(iVar2 + 0x19);
        if (((bVar1 == 0x1f || b2 == 0x1f) || ((0xC <= bVar1) != (0xC <= b2))) && (*(ushort *)(iVar2 + 0x12) != 0)) {
            k = 7;
            s32 r_ = sub_DllBattle_00070FD0((Unk_main_vtable_005DF560 *)pBase);
            r8v = r_;
            sub_DllBattle_000718D0(r8v, r_);
            sub_DllBattle_0007180C((Unk_main_vtable_005DF560 *)0x2, (Unk_main_vtable_005DF560 *)(uint)*(byte *)(iVar2 + 0x19));
            Unk_main_vtable_005DF560 * pThis_in = pThis;
            Call1(0x2f, k);
            sub_DllBattle_000716F0(pThis_in, (Unk_main_vtable_005DF560 *)0x9c);
            sub_DllBattle_000715CC();
            *pBase = r8v;
        }
    }
}
