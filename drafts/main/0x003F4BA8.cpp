//! 0x003F4BA8 sub_main_003F4BA8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "field/mmodel/MoveModel.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003F1840(...);
//! 0x003F4BA8 sub_main_003F4BA8
extern "C" void sub_main_003F4BA8(Unk_main_vtable_005DF560 *param_1,Unk_DllSparring_vtable_00019638 *param_2)
{
    uint uVar1;
    uint uVar2;
    *(undefined4 *)(param_1->unk_28 + 0x18) = *(undefined4 *)param_1->unk_28;
    *(undefined4 *)(param_1->unk_28 + 0x1c) = *(undefined4 *)(param_1->unk_28 + 4);
    *(undefined4 *)(param_1->unk_28 + 0x20) = *(undefined4 *)(param_1->unk_28 + 8);
    Unk_DllSparring_vtable_00019638 * param_2_t20 = param_2;
    sub_main_003F1840((uint)param_2_t20,(Unk_Vec3f *)param_1->unk_28);
    Unk_DllSparring_vtable_00019638 * param_2_c = param_2;
    if (!nw::ut::CheckFlag<u32>(param_1->m_4, 8U)) {
        uVar1 = param_1->m_20;
        uVar2 = param_1->m_24;
        *(uint *)(param_1->unk_28 + 0xc) = param_1->m_1c;
        *(uint *)(param_1->unk_28 + 0x10) = uVar1;
        *(uint *)(param_1->unk_28 + 0x14) = uVar2;
        Unk_DllSparring_vtable_00019638 * param_2_t72 = param_2_c;
        sub_main_003F1840((uint)param_2_t72,(Unk_Vec3f *)&param_1->m_1c);
        return;
    }
    return;
}

