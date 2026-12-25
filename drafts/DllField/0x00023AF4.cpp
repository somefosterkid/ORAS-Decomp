//@flags: fpreg
//! DllField:0x00023AF4 sub_DllField_00023AF4
#include "types.h"
#include "DllField/Unk_0008B6DC.h"
#include "DllField/Unk_Field36.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000CA8(int, int, Unk_F36Pair34 *, int);
extern "C" int sub_DllField_00000D60(...);
extern "C" int sub_DllField_00000DC0(int, Unk_F36Pair34 *);
extern "C" int sub_DllField_00001648(...);
extern "C" int sub_DllField_00001650(...);
extern "C" byte sub_DllField_0008B6DC(...);
extern "C" undefined4 sub_DllField_0008F630(Unk_F36Pair34 *, Unk_F36Pair34 *);
extern "C" undefined4 * sub_DllField_0008F6EC(...);
extern "C" undefined4 * sub_DllField_00090314(...);
//! DllField:0x00023AF4 sub_DllField_00023AF4
extern "C" undefined4 sub_DllField_00023AF4(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
    u8 cVar1;
    byte bVar2;
    int iVar3;
    Unk_F36Pair34 UStack_100;
    Unk_F36Pair34 UStack_c8;
    Unk_F36Pair34 UStack_90;
    Unk_F36Pair34 UStack_58;
    undefined4 uStack_20;
undefined4 auStack_1c [1];
    iVar3 = *(int *)(param_1 + 0x164);
    sub_DllField_00090314 (&UStack_100,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x7c),*(int *)(param_1 + 0x10c) );
    cVar1 = *(char *)(iVar3 + 0x24);
    if ((cVar1 == '\0' || cVar1 == '\x03') || (cVar1 == '\f' || cVar1 == '\v')) {
        sub_DllField_0008F6EC (&UStack_c8,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x7c), *(int *)(param_1 + 0x10c));
        sub_DllField_00000DC0(param_2,&UStack_c8);
        sub_DllField_0008F630(&UStack_c8,&UStack_100);
        bVar2 = sub_DllField_0008B6DC((Unk_0008B6DC *)&UStack_100);
        if (bVar2 != 1) {
            sub_DllField_0008F6EC (&UStack_58,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x7c), *(int *)(param_1 + 0x10c));
            sub_DllField_00000CA8(param_2,param_3,&UStack_58,1);
            sub_DllField_0008F6EC (&UStack_90,*(undefined4 *)(*(int *)(param_1 + 0x10c) + 0x7c), *(int *)(param_1 + 0x10c));
            sub_DllField_00000CA8(param_2,param_3,&UStack_90,2);
            sub_DllField_0008F630(&UStack_90,&UStack_100);
            bVar2 = sub_DllField_0008B6DC((Unk_0008B6DC *)&UStack_100);
            if (bVar2 != 1) {
                sub_DllField_00000D60(param_2,&UStack_c8,&uStack_20);
                iVar3 = sub_DllField_00001648(uStack_20);
                if (iVar3 != 0) {
                    sub_DllField_00000D60(param_2,&UStack_90,auStack_1c);
                    iVar3 = sub_DllField_00001648(auStack_1c[0]);
                    if ((iVar3 != 0) && ((iVar3 = sub_DllField_00001650(uStack_20), iVar3 == 0 || (iVar3 = sub_DllField_00001650(auStack_1c[0]), iVar3 == 0)))) {
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}

