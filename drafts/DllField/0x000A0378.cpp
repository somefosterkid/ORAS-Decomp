//@flags: fpreg
//! DllField:0x000A0378 sub_DllField_000A0378
#include "types.h"
#include "DllField/Unk_DllField_this_0002C75C.h"
#include "Unk_main_vtable_005DF560.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined1 * sub_DllField_000001F8(...);
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000E68(...);
extern "C" uint sub_DllField_00001170(Unk_main_vtable_005DF560 *, int);
extern "C" int *sub_DllField_00001178(Unk_main_vtable_005DF560 *, int);
extern "C" void sub_DllField_0001CFA0(Unk_main_vtable_005E1930 *, int *);
extern "C" undefined1 *sub_DllField_0002DCA8(...);
extern "C" void sub_DllField_000A0378(u8 *param_1,Unk_main_vtable_005DF560 *param_2)
{
    
    
    
    
    
    
    int *piVar4;
    
    
    undefined4 uVar6;
    
    
    {
        
        
        
        int aiStack_88 [26];
        int iVar9 = *(int *)(param_1 + 0xaf4);
        int * iVar2_p = sub_DllField_00001178(param_2,6);
        uint uVar3 = sub_DllField_00001170(param_2,6);
        uint uVar3_c = uVar3;
        ushort uVar1 = *(ushort *)(param_2->unk_8 + 6);
        u8 idx = (u8)uVar1;
        *(u8 *)(iVar9 + 0x14) = idx;
        *(uint *)(iVar9 + 0x18) = uVar3_c;
        if (uVar3_c <= (uint)idx * 0x44) {
            sub_DllField_00000330(0, 0, 0);
            *(undefined1 *)(iVar9 + 0x14) = 0;
        }
        sub_DllField_00000E68(iVar9 + 0x1c,(u8 *)iVar2_p + (uint)*(byte *)(iVar9 + 0x14) * 0x44,0x44);
        *(undefined1 *)(iVar9 + 4) = 4;
        *(undefined4 *)(iVar9 + 8) = 0;
        *(undefined4 *)(iVar9 + 0xc) = 0;
        *(undefined4 *)(iVar9 + 0x10) = 0;
        if (*(short *)(param_2->unk_8 + 4) == 0xff) {
            piVar4 = aiStack_88;
            aiStack_88[0] = 0;
        } else {
            piVar4 = (int *)sub_DllField_00001178(param_2,3);
        }
        undefined1 * puVar5 = (undefined1 *)sub_DllField_000001F8(0xd4,*(undefined4 *)(*(int *)(param_1 + 0x28) + 4));
        undefined1 * pRes = puVar5;
        if (puVar5 != (undefined1 *)0x0) {
            { Unk_main_vtable_005E1930 * ld0 = *(Unk_main_vtable_005E1930 **)(*(int *)(param_1 + 0x28) + 4); undefined4 ld1 = *(undefined4 *)(param_1 + 0x2c); Unk_DllField_this_0002C75C * ld2 = *(Unk_DllField_this_0002C75C **)(param_1 + 0x34); undefined4 ld3 = *(undefined4 *)(param_1 + 0xafc); pRes = sub_DllField_0002DCA8 (puVar5,ld0, ld1, ld2, ld3,piVar4);
         }}
        *(undefined1 **)(param_1 + 0xaf8) = pRes;
        int iVar2 = *(int *)(param_1 + 0xb6c);
        undefined4 uVar10 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 4);
        int * uVar6_p = sub_DllField_00001178(param_2,4);
        undefined4 uVar7 = sub_DllField_00001170(param_2,4);
        if (*(char *)(iVar2 + 4) == '\0') {
            *(undefined4 *)(iVar2 + 8) = uVar10;
            *(undefined1 *)(iVar2 + 4) = 1;
            *(int * *)(iVar2 + 0xc) = uVar6_p;
            *(undefined4 *)(iVar2 + 0x10) = uVar7;
        }
        *(int *)(param_1 + 0xc6c) = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 0x1c) + 0x10) + 0x901c;
        if (*(char *)((int)&param_2->m_10 + 3) != '\0') {
            int *pItem = sub_DllField_00001178(param_2,7);
            sub_DllField_0001CFA0((Unk_main_vtable_005E1930 *)(param_1 + 0xe50), pItem);
            *(undefined1 *)(param_1 + 0xe54) = 0;
            *(undefined1 *)(param_1 + 0xe55) = 0;
        }
        undefined4 * puVar8 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x14) + 0x1c) + 0x178);
        int iCopy = puVar8[0];
        *(int *)(param_1 + 0xd4c) = iCopy;
        *(undefined4 *)(param_1 + 0xd50) = puVar8[1];
    }
    *(undefined2 *)(param_1 + 0xb78) = 0;
    return;
}
