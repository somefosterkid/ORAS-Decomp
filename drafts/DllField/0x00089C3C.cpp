//! DllField:0x00089C3C sub_DllField_00089C3C
#include "types.h"
#include "DllField/Unk_DllField_this_00021D8C.h"
#include "DllSparring/Unk_DllSparring_vtable_00019638.h"
#include "DllField/Unk_Field36.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000C40(...);
extern "C" int sub_DllField_00000CA8(...);
extern "C" int sub_DllField_00000E28(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" int sub_DllField_00001680(...);
extern "C" int sub_DllField_00001688(...);
extern "C" uint sub_DllField_00001690(...);
extern "C" int sub_DllField_00001A98(...);
extern "C" int sub_DllField_000020F8(...);
extern "C" undefined4 sub_DllField_0008F0B4(...);
extern "C" undefined4 * sub_DllField_0008F6EC(...);
extern "C" undefined4 * sub_DllField_00090314(...);
extern "C" undefined4 sub_DllField_00089C3C(Unk_DllField_this_00021D8C *param_1,Unk_DllSparring_vtable_00019638 *param_2)
{
    int iVar1;
    uint uVar2;
    Unk_F36Pair34 UStack_e0;
    Unk_F36Pair34 UStack_a8;
    Unk_F36Pair34 UStack_70;
    f32 auStack_38[3];
    f32 auStack_2c[3];
    undefined1 auStack_20 [16];
    sub_DllField_00001680(*(undefined4 *)((int)param_1->m_4 + 0x48),auStack_20,param_2);
    iVar1 = sub_DllField_00001688(auStack_20,2);
    if (iVar1 == 0) {
        iVar1 = *(int *)((int)param_1->m_10 + 0x10c);
        sub_DllField_0008F6EC(&UStack_a8,*(undefined4 *)(iVar1 + 0x7c),iVar1);
        iVar1 = *(int *)((int)param_1->m_10 + 0x10c);
        sub_DllField_00090314(&UStack_70,*(undefined4 *)(iVar1 + 0x7c),iVar1);
        iVar1 = *(int *)((int)param_1->m_10 + 0x10c);
        sub_DllField_00090314(&UStack_e0,*(undefined4 *)(iVar1 + 0x7c),iVar1);
        sub_DllField_00000CA8(*(undefined4 *)((int)param_1->m_14 + 0xc),param_2,&UStack_a8,2);
        sub_DllField_00000E28(&UStack_a8,&UStack_e0);
          iVar1 = sub_DllField_00001A98(*(undefined4 *)((int)param_1->m_14 + 0xc),&UStack_e0,&UStack_e0);
        if (iVar1 != 0) {
            sub_DllField_0008F0B4((Unk_main_vtable_005DF560 *)&UStack_e0,auStack_38);
            iVar1 = sub_DllField_00001A98 (*(undefined4 *)((int)param_1->m_14 + 0xc),param_1->m_30,&UStack_70);
            if (iVar1 != 0) {
                sub_DllField_0008F0B4((Unk_main_vtable_005DF560 *)&UStack_70,auStack_2c);
                if ((auStack_2c[1] > auStack_38[1]) && (uVar2 = sub_DllField_00001690(*(undefined4 *)((int)param_1->m_4 + 0x1c),0xffffffff,0x7f) , uVar2 != 0xffffffff)) {
                    sub_DllField_000020F8(*(undefined4 *)((int)param_1->m_14 + 0xc),param_2);
                    sub_DllField_00000C40(param_1->m_4,0x2753,0,uVar2 & 0xffff,0,0,0);
                    return 1;
                }
            }
        }
    }
    return 0;
}

