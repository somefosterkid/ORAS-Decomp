//@flags: fpreg
//! 0x004BF2D8 sub_main_004BF2D8
#include "types.h"
#include "Unk_main_vtable_005D79E8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_0016C00C(uint *, Unk_main_vtable_005D79E8 *);
extern "C" uint *sub_main_00176C04(int);
extern "C" int sub_main_004C205C(int, int);
extern "C" int sub_main_004C2110(int, int);
extern "C" byte *sub_main_004C2154(byte *);
extern "C" undefined1 sub_main_004C2160(uint *);
extern "C" Unk_main_vtable_005D79E8 *sub_main_004C218C(uint *);
extern "C" undefined1 sub_main_004C21C8(uint *);
extern "C" undefined1 sub_main_004C21F0(uint *);
extern "C" undefined1 *sub_main_004C221C(byte *);
extern "C" undefined1 sub_main_004C2234(uint *);
extern "C" undefined1 sub_main_004C2260(uint *);
extern "C" f32 sub_main_004C2288(uint *);
extern "C" undefined1 sub_main_004C22FC(uint *);
extern "C" uint *sub_main_004C2324(int, int);
//! 0x004BF2D8 sub_main_004BF2D8
extern "C" undefined4 sub_main_004BF2D8(u8 *param_1,uint *param_2,int param_3,undefined4 param_4,undefined4 param_5)
{
    Unk_main_vtable_005D79E8 * val;
    
    undefined1 uVar1;
    byte *pbVar2;
    int iVar3;
    uint *a0;
    uint *puVar4;
    uint *puVar5;
    undefined1 *puVar6;
    Unk_main_vtable_005D79E8 *pUVar7;
    uint uVar8;
    uint uVar9;
    if (*(char *)(param_1 + 8) == '\0') {
        return 0;
    }
    if ((param_3 >= 0) && (pbVar2 = sub_main_004C2154(*(byte **)(param_1 + 4)), param_3 < *(int *)pbVar2)) {
        iVar3 = sub_main_004C2110(*(undefined4 *)(param_1 + 4),param_3);
        if (iVar3 == 0) {
            return 0;
        }
        iVar3 = sub_main_004C205C(iVar3,param_4);
        if (iVar3 == 0) {
            return 0;
        }
        a0 = (uint *)sub_main_004C2324(iVar3,param_5);
        if (a0 == (uint *)0x0) {
            return 0;
        }
        uVar9 = *a0;
        int arg0_57 = *(undefined4 *)(param_1 + 4);
        puVar4 = (uint *)sub_main_00176C04(arg0_57);
        uVar8 = *puVar4;
        if (uVar8 > uVar9) {
            if ((puVar5 = puVar4 + uVar9 * 2 + 1) != (uint *)0x0) {
uVar8 = puVar5[1];
            }
            if (puVar5 != (uint *)0x0 && uVar8 != 0xffffffff) {
                *param_2 = *puVar5;
param_2[1] = puVar5[1];
                puVar6 = (undefined1 *)sub_main_004C221C((byte *)a0);
uint *dst = param_2 + 3;
                if (puVar6 == (undefined1 *)0x0) {
                    uVar1 = sub_main_004C21C8(a0);
                    *(undefined1 *)((int)param_2 + 0x11) = uVar1;
                    uVar1 = sub_main_004C22FC(a0);
                    *(undefined1 *)((int)param_2 + 0x12) = uVar1;
                    uVar1 = sub_main_004C2260(a0);
                    *(undefined1 *)((int)param_2 + 0x13) = uVar1;
*(f32 *)(param_2 + 2) = sub_main_004C2288(a0);
                    uVar1 = sub_main_004C21F0(a0);
                    *(undefined1 *)(param_2 + 5) = uVar1;
                    uVar1 = sub_main_004C2160(a0);
                    *(undefined1 *)((int)param_2 + 0x15) = uVar1;
                    uVar1 = sub_main_004C2234(a0);
                    *(undefined1 *)((int)param_2 + 0x16) = uVar1;
                    pUVar7 = (Unk_main_vtable_005D79E8 *)sub_main_004C218C(a0);
sub_main_0016C00C(dst,pUVar7);
                } else {
                    *(undefined1 *)((int)param_2 + 0x11) = *puVar6;
                    *(undefined1 *)((int)param_2 + 0x12) = puVar6[4];
                    *(undefined1 *)((int)param_2 + 0x13) = puVar6[8];
                    param_2[2] = *(uint *)(puVar6 + 0xc);
                    *(undefined1 *)(param_2 + 5) = puVar6[0x10];
                    *(undefined1 *)((int)param_2 + 0x15) = puVar6[0x11];
                    *(undefined1 *)((int)param_2 + 0x16) = puVar6[0x12];
                    val = (Unk_main_vtable_005D79E8 *)(puVar6 + 0x20);
                    sub_main_0016C00C(param_2 + 3,val);
                }
                return 1;
            }
        }
    }
    return 0;
}

