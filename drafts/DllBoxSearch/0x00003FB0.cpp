//@flags: fpreg
//! DllBoxSearch:0x00003FB0 sub_DllBoxSearch_00003FB0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBoxSearch_00000190(...);
extern "C" int sub_DllBoxSearch_00000198(...);
extern "C" undefined4 sub_DllBoxSearch_00000208(...);
extern "C" int sub_DllBoxSearch_00000318(...);
extern "C" int sub_DllBoxSearch_000003A0(...);
extern "C" int sub_DllBoxSearch_000003A8(...);
extern "C" int sub_DllBoxSearch_000003C8(...);
extern "C" int sub_DllBoxSearch_000003D0(...);
extern "C" undefined4 sub_DllBoxSearch_000003D8(...);
extern "C" int sub_DllBoxSearch_000003E0(...);
extern "C" int sub_DllBoxSearch_000003E8(...);
extern "C" void sub_DllBoxSearch_00002DC4(int param_1,int param_2);
extern code * data_00000194;
extern code * data_0000019C;
extern code * data_000003AC;
extern int data_000026AC;
extern int data_000046C0;
extern int data_00004910;
extern int data_00004914;
extern int data_00004918;
static __forceinline void Piece1(int iVar11, int iVar9, s32 k0) { if ( * ( char * ) ( iVar11 + 6 ) == '\0' ) { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x96 ) ; } else if ( * ( char * ) ( iVar11 + 6 ) == '\x01' ) { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x9a ) ; } else { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x9b ) ; } }
static __forceinline void Piece2(int iVar11, int iVar9, s32 k0) { if ( * ( char * ) ( iVar11 + 5 ) == '\x12' ) { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x96 ) ; } else { sub_DllBoxSearch_000003A0 ( * ( undefined4 * ) ( iVar9 + 4 ) , 0 ) ; sub_DllBoxSearch_000003A8 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x87 ) ; } }
static __forceinline void Piece3(char cVar5, int iVar9, s32 k0) { if ( cVar5 == '\x01' ) { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x94 ) ; } else { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x95 ) ; } }
static __forceinline void Piece1(char cVar5, int iVar9, s32 k0) { if ( cVar5 == '\x01' ) { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x94 ) ; } else { sub_DllBoxSearch_00000190 ( * ( undefined4 * ) ( iVar9 + 4 ) , 1 , k0 , 0x95 ) ; } }
extern "C" void sub_DllBoxSearch_00003FB0(int param_1, undefined1 param_2) {
    s32 k0 = 162;
    int iVar1;
    undefined4 uVar2;
    bool cVar3;
    uint uVar4;
    char cVar5;
    undefined4 uVar6;
    int *piVar7;
    undefined4 *puVar8;
    int iVar9;
    short *psVar10;
    int iVar11;
    undefined4 in_lr;
    piVar7 = *(int **)(param_1 + 0x28);
    puVar8 = (undefined4 *)(param_1 + 4);
    *(undefined1 *)(piVar7 + 0x34) = param_2;
    switch (param_2) {
    case 0:
        iVar9 = *piVar7;
        psVar10 = *(short **)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x84);
        if (*psVar10 == 0) {
code_r0x00004058:
            ;
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x96);
        } else {
            s32 k0_in = k0;
            sub_DllBoxSearch_000003C8(*(undefined4 *)(iVar9 + 4),0);
            sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar9 + 4),1,k0_in,0x85);
        }
        goto code_r0x0000436c;
    case 1:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        int h0 = *piVar7;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x86);
        int h4 = *(int *)*puVar8;
        if (*(char *)(iVar11 + 4) == '\x12') {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x96);
        } else {
            s32 k0_in_2 = k0;
            sub_DllBoxSearch_000003A0(*(undefined4 *)(iVar9 + 4),0);
            u32 h2 = iVar9 + 4;
            sub_DllBoxSearch_000003A8(*(undefined4 *)(h2),1,k0_in_2,0x87);
        }
        cVar3 = '\x12';
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,k0);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        sub_DllBoxSearch_00002DC4(param_1,1);
        iVar9 = h0;
        cVar5 = *(char *)(h4 + 5);
        goto code_r0x00002594;
    case 2:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x88);
        if (*(char *)(iVar11 + 5) == '\x12') {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x96);
        } else {
            sub_DllBoxSearch_000003A0(*(undefined4 *)(iVar9 + 4),0);
            sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar9 + 4),1,k0,0x87);
        }
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,k0);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        cVar5 = '\x12';
        sub_DllBoxSearch_00002DC4(param_1,2);
        iVar9 = *piVar7;
        cVar3 = *(char *)(*(int *)*puVar8 + 4);
code_r0x00002594:
        ;
        sub_DllBoxSearch_00000198 (*(undefined4 *)(iVar9 + 4),0,0x120,1, in_lr);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),0,0x110,1);
        iVar11 = data_000026AC;
        const s32 &k = 0;
        const s32 &k_2 = 1;
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),k,data_000026AC,k_2);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),0,iVar11 + 2);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),0,iVar11 + -4);
        sub_DllBoxSearch_00000198(*(u8 *)(iVar9 + 4),0,iVar11 + -2);
        if (cVar3 == '\x12') {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),0,0x110,0x96);
            if (cVar5 == '\x12') {
                (*data_00000194)(*(undefined4 *)(iVar9 + 4),0,iVar11,0x96);
                return;
            }
            sub_DllBoxSearch_000003A0(*(undefined4 *)(iVar9 + 4),2,cVar5);
        } else {
            sub_DllBoxSearch_000003A0(*(undefined4 *)(iVar9 + 4),1,cVar3);
            sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar9 + 4),0,0x110,0xaa);
            if (cVar5 == '\x12') {
                (*data_00000194)(*(undefined4 *)(iVar9 + 4),0,iVar11,0x96);
                return;
            }
            sub_DllBoxSearch_000003A0(*(undefined4 *)(iVar9 + 4),2,cVar5);
        }
        (*data_000003AC)(*(undefined4 *)(iVar9 + 4),0,iVar11,0xab);
        return;
    case 3:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x8a);
        if (*(short *)(iVar11 + 2) == 0) {
            goto code_r0x00004058;
        } else {
            sub_DllBoxSearch_000003D0(*(undefined4 *)(iVar9 + 4),0);
            sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar9 + 4),1,k0,0x8b);
            goto code_r0x0000436c;
        }
    case 4:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x8c);
        if (*(byte *)(iVar11 + 7) == 0) {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x96);
        } else {
            uVar2 = sub_DllBoxSearch_000003D8(*(byte *)(iVar11 + 7) - 1);
            sub_DllBoxSearch_000003D0(*(undefined4 *)(iVar9 + 4),0,uVar2);
            sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar9 + 4),1,k0,0x8d);
        }
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xA2);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        sub_DllBoxSearch_00002DC4(param_1,4);
        uVar6 = 0;
        iVar9 = 0x120;
        uVar2 = *(undefined4 *)(*piVar7 + 4);
        break;
    case 5:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x8e);
        if (*(char *)(iVar11 + 0xb) == '\0') {
            goto code_r0x00004058;
        }
        sub_DllBoxSearch_000003E0(*(undefined4 *)(iVar9 + 4),0);
        sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar9 + 4),1,k0,0x8f);
code_r0x0000436c:
        ;
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xA2);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        sub_DllBoxSearch_00002DC4(param_1,0xb);
        uVar6 = 0;
        iVar9 = 0x120;
        uVar2 = (u8)*(undefined4 *)(*piVar7 + 4);
        break;
    case 6:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x90);
        undefined4 h3 = *(undefined4 *)(iVar9 + 4);
        if (*(char *)(iVar11 + 10) != '\x19') {
            sub_DllBoxSearch_000003E8(*(undefined4 *)(iVar9 + 4),0);
            sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar9 + 4),1,k0,0x91);
        } else {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x96);
        }
        sub_DllBoxSearch_00000198(h3,1,k0);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        sub_DllBoxSearch_00002DC4(param_1,6);
        iVar1 = *piVar7;
        uVar4 = (uint)*(byte *)(*(int *)*puVar8 + 10);
        sub_DllBoxSearch_00000198 (*(undefined4 *)(iVar1 + 4),0,0x120,1, in_lr);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar1 + 4),0,0x110);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar1 + 4),0,data_00004910);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar1 + 4),0,data_00004914);
        iVar11 = data_00004918;
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar1 + 4),0,data_00004918,1);
        iVar9 = iVar11 + 2;
        if (uVar4 == 0x19) {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar1 + 4),1,iVar11,0x96);
            uVar2 = *(undefined4 *)(iVar1 + 4);
            uVar6 = 0;
        } else {
            sub_DllBoxSearch_000003E8(*(undefined4 *)(iVar1 + 4),0,uVar4);
            sub_DllBoxSearch_000003A8(*(undefined4 *)(iVar1 + 4),0,iVar11,0x91);
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar1 + 4),0,iVar9,uVar4 + 0xb0);
            uVar2 = *(undefined4 *)(iVar1 + 4);
            uVar6 = 1;
        }
        break;
    case 7:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x92);
        cVar5 = *(char *)(iVar11 + 8);
        if (cVar5 == '\x03') {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x96);
            sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,k0);
            sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        } else {
            if (cVar5 == '\0') {
                sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x93);
                sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,k0);
            } else {
                Piece1(cVar5, iVar9, k0);
                sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,k0);
            }
            sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        }
        sub_DllBoxSearch_00002DC4(param_1,7);
        uVar6 = 0;
        iVar9 = 0x120;
        uVar2 = *(undefined4 *)(*piVar7 + 4);
        break;
    case 8:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x97);
        if (*(char *)(iVar11 + 6) == '\0') {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x96);
        } else if (*(char *)(iVar11 + 6) == '\x01') {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x9a);
        } else {
            sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,k0,0x9b);
        }
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,k0);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6,0);
        sub_DllBoxSearch_00002DC4(param_1,8);
        uVar6 = 0;
        iVar9 = 0x120;
        uVar2 = *(undefined4 *)(*piVar7 + 4);
        break;
    case 9:
        iVar9 = *piVar7;
        iVar11 = *(int *)*puVar8;
        sub_DllBoxSearch_00000190(*(undefined4 *)(iVar9 + 4),1,0xa4,0x99);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,k0,0);
        uVar2 = sub_DllBoxSearch_00000208(*(undefined4 *)(iVar9 + 4),1);
        sub_DllBoxSearch_00000318(*(undefined1 *)(iVar11 + 9),uVar2,data_000046C0);
        sub_DllBoxSearch_00000198(*(undefined4 *)(iVar9 + 4),1,0xe6);
        sub_DllBoxSearch_00002DC4(param_1,9);
        uVar6 = 0;
        iVar9 = 0x120;
        uVar2 = *(undefined4 *)(*piVar7 + 4);
        break;
    default:
        return;
    }
    (*data_0000019C)(uVar2,0,iVar9,uVar6);
    return;
}
