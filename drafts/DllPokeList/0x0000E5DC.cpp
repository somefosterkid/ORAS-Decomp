//@flags: fpreg
//! DllPokeList:0x0000E5DC sub_DllPokeList_0000E5DC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_000001A4(...);
extern "C" undefined4 sub_DllPokeList_000001C4(...);
extern "C" int sub_DllPokeList_00000264(...);
extern "C" int sub_DllPokeList_00000284(...);
extern "C" int sub_DllPokeList_000002A4(...);
extern "C" int sub_DllPokeList_000002AC(...);
extern "C" int sub_DllPokeList_000002BC(...);
extern "C" int sub_DllPokeList_000002C4(...);
extern "C" int sub_DllPokeList_000002CC(...);
extern "C" int sub_DllPokeList_0000071C(...);
extern "C" undefined4 sub_DllPokeList_00009A10(...);
extern int data_DllPokeList_000116E8;
extern int data_DllPokeList_00011000;
extern int data_0000E838;
extern int data_0000E83C;
static __forceinline undefined4 Call1(const int &a0, const s32 &a1) { return sub_DllPokeList_000001A4(a0, a1); }
extern "C" void sub_DllPokeList_0000E5DC(u8 *param_1)
{
    undefined4 uStack_30 [3];
    int iVar9;
    int iVar8;
    u8 uVar7;
    u8 uVar6;
    int iVar5;
    uint uVar4;
    undefined4 uVar3;
    undefined4 uVar3_c;
    undefined4 uVar2;
    byte bVar1;
    iVar9 = *(int *)(param_1 + 0x3c);
    uVar2 = sub_DllPokeList_000001A4(iVar9 + 0xc,0);
    uVar3 = sub_DllPokeList_000001C4(iVar9 + 0xc);
    uVar3_c = uVar3;
    uVar6 = 0;
    for (;;) {
        if (*(char *)(iVar9 + uVar6 + 0xd5) == '\x01') {
            sub_DllPokeList_000002A4(uVar3_c,uVar2,*(undefined1 *)(iVar8 + uVar6 * 0x70 + 0x6d));
            *(undefined1 *)(iVar9 + uVar6 + 0xd5) = 0;
        }
        uVar6 = uVar6 + 1 & 0xff;
        if (uVar6 >= 6) {
            break;
        }
    }
    uVar6 = 0;
    for (;;) {
        uVar7 = 0;
        int* p_data_DllPokeList_0001100032 = &data_DllPokeList_00011000;
        undefined4 h1 = *(undefined4 *)((u8 *)&(*p_data_DllPokeList_0001100032) + 0x24);
        int * h0 = (int *)(param_1 + 4);
        uStack_30[0] = h1;
        iVar8 = *h0;
        for (;;) {
            if (*(char *)(param_1 + uVar7 + 0x52) != '\0') {
                bVar1 = *(byte *)(iVar8 + uVar7 + 0x40);
                int iVar8_c = iVar8;
                uVar4 = 0;
                for (;;) {
                    if (*(byte *)(iVar8_c + uVar4 + 0x43) == uVar6) {
                        goto LAB_0000e6c0;
                    }
                    uVar4 = uVar4 + 1 & 0xff;
                    if (uVar4 >= 8) {
                        break;
                    }
                }
                sub_DllPokeList_00000264(0, 0, 0, iVar8_c);
                uVar4 = 9;
LAB_0000e6c0:
                if (uVar4 == bVar1) {
                    uVar7 = (uint)*(byte *)((int)uStack_30 + uVar7);
                    goto LAB_0000e6e4;
                }
            }
            uVar7 = uVar7 + 1 & 0xff;
            if (uVar7 >= 3) {
                break;
            }
        }
        uVar7 = 0;
LAB_0000e6e4:
        if (*(byte *)(param_1 + uVar6 + 0x4c) != uVar7) {
            *(char *)(param_1 + uVar6 + 0x4c) = (char)uVar7;
            iVar9 = *(int *)(param_1 + 0x3c);
            uVar4 = 0;
            uStack_30[1] = Call1(iVar9 + 0xc, 0);
            uStack_30[2] = sub_DllPokeList_000001C4(iVar9 + 0xc);
            iVar8 = data_DllPokeList_000116E8 + uVar6 * 0x70;
            for (;;) {
                sub_DllPokeList_000002A4(uStack_30[2],uStack_30[1],*(undefined1 *)(iVar8 + uVar4 + 0x62));
                uVar4 = uVar4 + 1 & 0xff;
                if (uVar4 >= 4) {
                    break;
                }
            }
            uStack_30[0] = 1;
            sub_DllPokeList_000002BC(uStack_30[2],uStack_30[1],*(undefined1 *)(iVar8 + uVar7 + 0x62),1);
            uVar2 = sub_DllPokeList_00009A10(*(undefined4 *)(iVar9 + 4),uVar6);
            if (!(!(((uVar7 == 1) && (iVar5 = sub_DllPokeList_0000071C(uVar2), iVar5 == 0)) && (iVar5 = sub_DllPokeList_000002AC(uVar2), iVar5 != 0)))) {
                uStack_30[0] = 1;
                {
                    undefined1 ld0 = *(undefined1 *)(iVar8 + 0x6d);
                    sub_DllPokeList_000002BC(uStack_30[2],uStack_30[1],ld0,1);
                }
            } else {
                iVar5 = sub_DllPokeList_00000284(uVar2,2);
                if (!(iVar5 == 0)) {
                    sub_DllPokeList_000002C4(uStack_30[2],uStack_30[1],*(undefined1 *)(iVar8 + 0x6d),0);
                    sub_DllPokeList_000002CC(uStack_30[2],uStack_30[1],*(undefined1 *)(iVar8 + 0x6d),0);
                    *(undefined1 *)(iVar9 + uVar6 + 0xd5) = 1;
                } else {
                    sub_DllPokeList_000002A4(uStack_30[2],uStack_30[1],*(undefined1 *)(iVar8 + 0x6d));
                }
            }
        }
        uVar6 = uVar6 + 1;
        if (6 <= uVar6) {
            return;
        }
        if (!( true )) {
            break;
        }
    }
}

