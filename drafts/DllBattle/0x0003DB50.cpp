//@flags: fpreg
//! DllBattle:0x0003DB50 sub_DllBattle_0003DB50
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/ByteFill.h"
#include "DllBattle/Unk_DllBattle_Unit517D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_0005C6D0(...);
extern "C" void sub_DllBattle_0005D600(...);
extern "C" void sub_DllBattle_0005E0A8(int *, int);
extern "C" int sub_DllBattle_0007611C(Unk_DllBattle_0007611C *, u8);
static inline void TwinHeld(int * param_1, int kHeld)
{
  param_1[0x1af] = kHeld;
}

static __forceinline void Call1(Unk_DllBattle_0007611C * const &a0, const u8 &a1) { sub_DllBattle_0007611C(a0, a1); }
extern "C" void sub_DllBattle_0003DB50(int *param_1, int param_2) {
    u32 k0 = 255;
    int iVar1;
    sub_DllBattle_0005D600((Unk_DllBattle_MonSet *)param_1[100]);
    {
        Unk_DllBattle_0007611C * ld0 = (Unk_DllBattle_0007611C *)((int)param_1 + 0x6ce);
        Call1(ld0, (u8)k0);
    }
    {
        undefined1 *at_0 = (undefined1 *)(param_1 + 0x1b3);
        *at_0 = (u8)k0;
    }
    {
        undefined1 *at_1 = (undefined1 *)((int)param_1 + 0x6cd);
        *at_1 = (u8)k0;
    }
    *(undefined1 *)((int)param_1 + 0x261) = 0;
    if (!(!(!(!(!(!(param_2 == 1))))))) {
        param_1[0x1b5] = 1;
        iVar1 = 3;
    } else {
        iVar1 = 2;
        param_1[0x1b5] = 0;
    }
    param_1[0x1b6] = iVar1;
    TwinHeld(param_1, 256);
    param_1[0x1b0] = 0;
    if (!(param_2 != 1 && param_2 != 3)) {
        iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf29();
        if (!(iVar1 == 0)) {
            sub_DllBattle_0005E0A8(param_1,0x32f);
        } else {
            sub_DllBattle_0005E0A8(param_1,0x32d);
        }
        param_1[0x1af] = 0;
        param_1[0x1b0] = 1;
        param_1[0x1ae] = 0;
        *(undefined1 *)((int)param_1 + 0x261) = 0;
        return;
    } else {
        undefined4 uVar2 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf33(0);
        iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf64(uVar2);
        if (iVar1 == -1) {
            uVar2 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf33(0);
            iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf69(uVar2);
            if (iVar1 == 0) {
                uVar2 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf33(0);
                iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf68(uVar2);
                if (iVar1 == 0) {
                    return;
                }
            }
        }
        sub_DllBattle_0005C6D0(param_1[0x46],4);
        sub_DllBattle_0005C6D0(param_1[0x48],4);
        iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1)->vf29();
        if (iVar1 != 0) {
            sub_DllBattle_0005E0A8(param_1,0x32c);
        } else {
            sub_DllBattle_0005E0A8(param_1,0x32B);
        }
        param_1[0x1af] = 0;
        param_1[0x1ae] = 0;
        *(undefined1 *)((int)param_1 + 0x261) = 0;
        return;
    }
}
