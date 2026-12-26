//@flags: fpreg
//! DllField:0x00068A04 sub_DllField_00068A04
#include "types.h"
extern "C" u8 data_DllField_000FACD4[];

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_000001F8(int, int);
extern "C" int sub_DllField_000004C0(...);
extern "C" int sub_DllField_00000530(int);
extern "C" uint sub_DllField_00000B28(int);
extern "C" undefined4 sub_DllField_00000B30(int, int);
extern "C" int sub_DllField_00000B38(int, int);
extern "C" int sub_DllField_00000E68(int,const void *, int);
extern "C" int sub_DllField_000012D8(int, int, int, int, int);
extern "C" int sub_DllField_00003968(int, int, int);
extern "C" uint sub_DllField_00003970(int);
extern "C" int sub_DllField_00003978(...);
extern "C" int sub_DllField_00003980(int, int);
static __forceinline void Step1(u8 *param_1_c, int iVar1, uint uVar5, uint uVar7_in) { do { sub_DllField_00003978 ( * ( undefined4 * ) ( param_1_c + 0x3c ) , * ( undefined4 * ) ( param_1_c + 4 ) , ( ( undefined4 * ) ( iVar1 + uVar5 * 0x18 ) ) [ 4 ] , * ( undefined4 * ) ( param_1_c + 0x28 ) , * ( ( undefined4 * ) ( iVar1 + uVar5 * 0x18 ) ) , ( ( undefined4 * ) ( iVar1 + uVar5 * 0x18 ) ) [ 1 ] , ( ( undefined4 * ) ( iVar1 + uVar5 * 0x18 ) ) [ 2 ] , ( ( undefined4 * ) ( iVar1 + uVar5 * 0x18 ) ) [ 3 ] , 0 ) ; sub_DllField_000004C0 ( * ( undefined4 * ) ( param_1_c + 0x3c ) , ( ( undefined4 * ) ( iVar1 + uVar5 * 0x18 ) ) [ 4 ] , ( ( undefined4 * ) ( iVar1 + uVar5 * 0x18 ) ) [ 5 ] ) ; uVar5 = uVar5 + 1 ; } while ( uVar5 < uVar7_in ) ; sub_DllField_00003980 ( * ( undefined4 * ) ( param_1_c + 0x3c ) , 1 ) ; }
extern "C" void sub_DllField_00068A04(u8 *param_1)
{
    u8 *param_1_c = param_1;
    int iVar1;
    int iVar2;
    uint uVar3;
    undefined4 uVar4;
    uint uVar5;
    iVar1 = sub_DllField_00003968(0xc0,*(undefined4 *)(param_1_c + 4),1);
    sub_DllField_00000E68(iVar1,data_DllField_000FACD4,0xc0);
    for (uVar5 = 0; uVar5 < sub_DllField_00000B28(*(undefined4 *)(param_1_c + 0x18)); uVar5 = uVar5 + 1) {
        uVar3 = sub_DllField_00003970(*(undefined4 *)(param_1_c + 0x18));
        if (uVar3 == uVar5) {
            if (uVar5 != 0) {
                iVar2 = iVar1 + uVar5 * 0x18;
                *(uint *)(iVar2 + 4) = uVar5 + 0x36;
                *(uint *)(iVar2 + 8) = uVar5 + 0x3b;
                *(uint *)(iVar2 + 0xc) = uVar5 + 0x40;
            } else {
                *(undefined4 *)(iVar1 + 4) = 0xe;
                *(undefined4 *)(iVar1 + 8) = 0xf;
                *(undefined4 *)(iVar1 + 0xc) = 0x10;
            }
        } else {
            uVar4 = sub_DllField_00000B30(*(undefined4 *)(param_1_c + 0x18),uVar5);
            iVar2 = sub_DllField_00000B38(uVar4,2);
            if (iVar2 != 0) {
                if (uVar5 == 0) {
                    *(undefined4 *)(iVar1 + 4) = 0x12;
                    *(undefined4 *)(iVar1 + 8) = 0x13;
                    *(undefined4 *)(iVar1 + 0xc) = 0x14;
                } else {
                    iVar2 = iVar1 + uVar5 * 0x18;
                    *(uint *)(iVar2 + 4) = uVar5 + 0x4a;
                    *(uint *)(iVar2 + 8) = uVar5 + 0x4f;
                    *(uint *)(iVar2 + 0xc) = uVar5 + 0x54;
                }
                *(undefined4 *)(iVar1 + uVar5 * 0x18 + 0x14) = 0x6000c;
            }
        }
    }
    const int &k8 = 8;
    uint uVar7_in = k8;
    iVar2 = sub_DllField_000001F8(0x30,*(undefined4 *)(param_1_c + 4));
    uVar4 = (iVar2 != 0) ? sub_DllField_000012D8 (iVar2,*(undefined4 *)(param_1_c + 4),*(undefined4 *)(param_1_c + 0x1c),k8, 0xffffffff) : 0;
    uVar5 = 0;
    *(undefined4 *)(param_1_c + 0x3c) = uVar4;
    Step1(param_1_c, iVar1, uVar5, uVar7_in);
    sub_DllField_00000530(iVar1);
    return;
}

