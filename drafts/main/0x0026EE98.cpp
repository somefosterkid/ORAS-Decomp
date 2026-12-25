//! 0x0026EE98 sub_main_0026EE98
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "main/sub_main_00171F48.h"
#include "proto/sub_main_0056CDC4.h"
#include "main/Unk_0026EE98.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_00178FC0(...);
extern "C" undefined4 sub_main_00243854(...);
extern int data_00598A3C;
extern u32 data_0026EF40[];
extern undefined4 data_005D66D0;
extern "C" void sub_main_0026EE98(u8 *param_1) {
    int iVar1;
    int iVar2;
    int iVar3;
    undefined4 *puVar4;
    undefined4 uVar5;
    int *puStack_14;
    undefined4 uStack_10;
    undefined4 uStack_20 [4];
    iVar2 = sub_main_0056CDC4(param_1 + 0x6c);
    iVar1 = data_00598A3C;
    iVar3 = 0;
    if (iVar2 != 0) {
        iVar3 = *(int *)(param_1 + 0x70);
    }
    u32 flag = *(u16 *)((u8 *)iVar3 + 0x30);
    u32 masked = 1 & ~flag;
    if (masked == 0) {
        iVar3 = sub_main_00171F48();
        if (iVar3 == 0) {
            puVar4 = (undefined4 *)(iVar1 + 0xc);
        } else {
            puVar4 = (undefined4 *)(*(int *)(iVar1 + 8) + iVar3 * 4);
        }
        uStack_10 = *puVar4;
        iVar3 = sub_main_0056CDC4(param_1 + 0x6c);
        uVar5 = 0;
        if (iVar3 != 0) {
            uVar5 = *(undefined4 *)(param_1 + 0x70);
        }
        sub_main_00243854(uVar5,&uStack_10,1,0);
    }
    uStack_20[1] = *data_0026EF40;
    uStack_20[2] = data_0026EF40[1];
    uStack_20[0] = data_005D66D0;
    puStack_14 = ((int *)"");
    sub_main_00178FC0(param_1,uStack_20);
    return;
}

