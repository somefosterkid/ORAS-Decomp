//@flags: O2
//! DllKawaigariArrange:0x00004490 sub_DllKawaigariArrange_00004490
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern char data_DllKawaigariArrange_000084FC[];
extern "C" int sub_DllKawaigariArrange_000001B8(int, int, int, int);
extern "C" uint sub_DllKawaigariArrange_00000248(int);
extern "C" void sub_DllKawaigariArrange_00003CB4(int param_1,undefined4 param_2,uint param_3,undefined4 param_4);
extern "C" void sub_DllKawaigariArrange_00003F80(int param_1,undefined4 param_2,uint param_3,undefined4 param_4);
extern "C" undefined4 sub_DllKawaigariArrange_00004490(u8 *param_1)
{
    u8 *param_1_s = param_1;
    uint uVar1;
    int iVar2;
    uint uVar3;
    int iVar4;
    int iVar5;
    uint uVar6;
    int iVar7;
    s32 kept = 1;
iVar5 = *(int *)(param_1 + 0x34);
    if (*(char *)(iVar5 + 0x3b) == '\0') {
        iVar2 = *(int *)(iVar5 + 0xc);
        iVar7 = *(short *)(iVar2 + 0x40) + -1;
        iVar4 = (int)*(short *)(iVar2 + 0x42);
        if (iVar7 < 0) {
            iVar7 = iVar7 + iVar4;
        } else if (iVar4 <= iVar7) {
            iVar7 = iVar7 - iVar4;
        }
        sub_DllKawaigariArrange_00003CB4(iVar2,*(undefined4 *)(param_1 + 0x10),iVar7,0);
        sub_DllKawaigariArrange_00003F80 (*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(param_1_s + 0x10),iVar7,0);
        iVar2 = *(int *)(iVar5 + 0xc);
        iVar7 = (int)*(short *)(iVar2 + 0x40);
        iVar4 = (int)*(short *)(iVar2 + 0x42);
        if (iVar7 < 0) {
            iVar7 = iVar7 + iVar4;
        } else if (iVar4 <= iVar7) {
            iVar7 = iVar7 - iVar4;
        }
        int iVar2_in_2 = iVar2;
        sub_DllKawaigariArrange_00003CB4(iVar2_in_2,*(undefined4 *)(param_1_s + 0x10),iVar7,1);
        sub_DllKawaigariArrange_00003F80 (*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(param_1_s + 0x10),iVar7,1);
        iVar2 = *(int *)(iVar5 + 0xc);
        iVar7 = *(short *)(iVar2 + 0x40) + 1;
        iVar4 = (int)*(short *)(iVar2 + 0x42);
        if (iVar7 < 0) {
            iVar7 = iVar7 + iVar4;
        } else if (iVar4 <= iVar7) {
            iVar7 = iVar7 - iVar4;
        }
        int iVar2_in = iVar2;
        sub_DllKawaigariArrange_00003CB4(iVar2_in,*(undefined4 *)(param_1_s + 0x10),iVar7,2);
        sub_DllKawaigariArrange_00003F80 (*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(param_1_s + 0x10),iVar7,2);
        iVar2 = *(int *)(iVar5 + 0xc);
        uVar3 = 0;
        if (!(*(byte *)(iVar5 + 0x3e) <= 1)) {
            do {
                sub_DllKawaigariArrange_000001B8 (*(undefined4 *)(iVar2 + 4),0,*(undefined4 *)(uVar3 * 4 + data_DllKawaigariArrange_000084FC),1);
                uVar3 = uVar3 + 1;
            } while (uVar3 < 4);
        } else {
            do {
                sub_DllKawaigariArrange_000001B8 (*(undefined4 *)(iVar2 + 4),0,*(undefined4 *)(uVar3 * 4 + data_DllKawaigariArrange_000084FC),0);
                uVar3 = uVar3 + 1;
            } while (uVar3 < 4);
        }
    } else {
        uVar1 = sub_DllKawaigariArrange_00000248(*(undefined4 *)(param_1_s + 0x14));
        iVar5 = *(int *)(iVar5 + 0xc);
        uVar6 = 0;
        uVar3 = uVar1 / 0xf;
        if (uVar1 % 0xf != 0) {
            uVar3 = uVar3 + 1;
        }
        if (uVar3 <= 1) {
            do {
                sub_DllKawaigariArrange_000001B8 (*(undefined4 *)(iVar5 + 4),0,*(undefined4 *)(uVar6 * 4 + data_DllKawaigariArrange_000084FC),0);
                uVar6 = uVar6 + 1;
            } while (uVar6 < 4);
        } else {
            do {
                sub_DllKawaigariArrange_000001B8 (*(undefined4 *)(iVar5 + 4),0,*(undefined4 *)(uVar6 * 4 + data_DllKawaigariArrange_000084FC),kept);
                uVar6 = uVar6 + 1;
            } while (uVar6 < 4);
        }
    }
    *(undefined4 *)(param_1_s + 0x28) = 0;
    return 4;
}

