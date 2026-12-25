//@flags: fpreg
//! 0x004EA32C sub_main_004EA32C
#include "types.h"
#include "Unk_main_vtable_005DF560.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, const u32 &n) {
    if (i >= n) {
        return false;
    }
    return true;
}


// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_003B7B10(Unk_main_vtable_005DF560*, int);
extern "C" int sub_main_004EA3C4(int, int, uint*);
//! 0x004EA32C sub_main_004EA32C
extern "C" int sub_main_004EA32C(undefined4 param_1, Unk_main_vtable_005DF560 *param_2, uint *param_3)
{
    u32 uVar1;
    u32 iVar2;
    u32 iVar2_c;
    uint uVar3;
    uint uVar4;
    Unk_main_vtable_005DF560 *pUVar5;
    ushort *puVar6;
    undefined8 uVar7;
    Unk_main_vtable_005DF560 * param_2_l = param_2;
    Unk_main_vtable_005DF560* a_72 = param_2_l;
    uVar7 = sub_main_003B7B10(a_72,0xb);
    iVar2 = sub_main_004EA3C4(param_1,(int)uVar7,param_3);
    iVar2_c = iVar2;
    uVar4 = 0xffffffff;
    uVar3 = 0;
    if (IsIndexValid(0, *param_3)) {
        do {
            puVar6 = (ushort *)(iVar2_c + uVar3 * 4);
            pUVar5 = (Unk_main_vtable_005DF560 *)(uint)*puVar6;
            if (pUVar5 == param_2_l) {
                return iVar2_c + uVar3 * 4;
            }
            if (uVar4 == 0xffffffff) {
                uVar1 = 0;
                if (pUVar5 != (Unk_main_vtable_005DF560 *)0x0) {
                    uVar1 = puVar6[1];
                }
                if (pUVar5 == (Unk_main_vtable_005DF560 *)0x0 || uVar1 == 0) {
                    uVar4 = uVar3;
                }
            }
            uVar3 = uVar3 + 1;
        } while (uVar3 < *param_3);
        uVar3 = uVar4;
        if (uVar4 != 0xffffffff) {
            return iVar2_c + uVar3 * 4;
        }
    }
    return 0;
}

