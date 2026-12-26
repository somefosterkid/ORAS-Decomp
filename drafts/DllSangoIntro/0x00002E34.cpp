//@flags: fpreg
//! DllSangoIntro:0x00002E34 sub_DllSangoIntro_00002E34
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoIntro_00000400(...);
extern "C" int sub_DllSangoIntro_00000428(int);
extern "C" int sub_DllSangoIntro_00000430(...);
extern "C" int sub_DllSangoIntro_00000450(int, int, int);
extern "C" int sub_DllSangoIntro_00000458(int, int, int);
extern "C" int sub_DllSangoIntro_00000528(...);
extern "C" void sub_DllSangoIntro_000036DC(int param_1,undefined4 param_2,int param_3);
extern int data_000031C8;
extern int data_000031CC;
extern int data_DllSangoIntro_000081D8;
extern int data_DllSangoIntro_0000817C;
static __forceinline void Piece1(u8 *param_1) { * ( int * ) ( param_1 + 0x30 ) = * ( int * ) ( param_1 + 0x30 ) + 1 ; }
static __forceinline void Piece2(int iVar2, undefined4 uVar4, s32 val1) { ( * * ( code * * ) ( * * ( int * * ) ( * ( int * ) ( iVar2 + 8 ) + 0x1c ) + 0xc ) ) ( * ( int * * ) ( * ( int * ) ( iVar2 + 8 ) + 0x1c ) ) ; undefined4 uVar4_in = uVar4 ; const s32 & k_3 = val1 ; sub_DllSangoIntro_000036DC ( iVar2 , uVar4_in , k_3 ) ; }
extern "C" void sub_DllSangoIntro_00002E34(u8 *param_1)
{
    u8 * h0 = param_1;
    int iVar1;
    int iVar2;
    uint uVar3;
    undefined4 uVar4;
    int iVar5;
    byte cVar6;
    int iVar7;
    uint uVar8;
    iVar2 = data_000031CC;
    iVar1 = *(int *)(h0 + 0x2c);
    if (iVar1 != 0) {
        switch (iVar1) {
        case 1:
            {
                if (*(int *)(h0 + 0x30) == 0) {
                    sub_DllSangoIntro_000036DC (*(undefined4 *)(*(int *)(h0 + 0x18) + 0x28), *(undefined4 *)(data_000031CC + *(int *)(h0 + 0x34) * 4),0);
                    *(int *)(h0 + 0x34) = *(int *)(h0 + 0x34) + 1;
                    *(int *)(h0 + 0x30) = *(int *)(h0 + 0x30) + 1;
                    return;
                }
                iVar1 = *(int *)(*(int *)(*(int *)(h0 + 0x18) + 0x28) + 8);
                cVar6 = *(char *)(iVar1 + 0x2c);
                iVar1 = sub_DllSangoIntro_00000428(*(undefined4 *)(iVar1 + 0x1c));
                if ((cVar6 == '\x01' && iVar1 == 0) && (*(char *)(h0 + 0x44) != '\0')) {
                    sub_DllSangoIntro_00000400(0x1000C5, 0, -1, 0);
                    if (*(uint *)(h0 + 0x34) < 4) {
                        uVar4 = *(undefined4 *)(iVar2 + *(uint *)(h0 + 0x34) * 4);
                        iVar2 = *(int *)(*(int *)(h0 + 0x18) + 0x28);
                        {
                            s32 arg1_2 = 0;
                            Piece2(iVar2, uVar4, arg1_2);
                        }
                        *(int *)(h0 + 0x34) = *(int *)(h0 + 0x34) + 1;
                    } else {
                        *(undefined4 *)(h0 + 0x2c) = 0;
                    }
                }
            }
            break;
        case 2:
        case 3:
            {
                cVar6 = '\x01';
                {
                    if (iVar1 == 2) {
                        uVar8 = 7;
                        iVar1 = data_DllSangoIntro_0000817C + 0x1c;
                        cVar6 = *(char *)(*(int *)(*(int *)(h0 + 0x18) + 0x18) + 0xc5);
                        iVar2 = data_DllSangoIntro_0000817C;
                    } else {
                        uVar8 = 4;
                        iVar1 = data_000031C8 + 0x10;
                        iVar2 = data_000031C8;
                    }
                    u8 * param_1_in = h0;
                    iVar7 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(param_1_in + 0x18) + 0x18) + 0x14) + 0xc) + 0x2d8);
                }
                if (((*(int *)(h0 + 0x30) == 1 && cVar6 == '\0') && (0xBE <= iVar7)) && (iVar5 = *(int *)(*(int *)(h0 + 0x18) + 0x28), *(char *)(iVar5 + 0x1e) != '\0')) {
                    sub_DllSangoIntro_00000430(*(undefined4 *)(*(int *)(iVar5 + 8) + 0x1c),1);
                    (**(code **)(**(int **)(*(int *)(iVar5 + 8) + 0x1c) + 0xc))(*(int **)(*(int *)(iVar5 + 8) + 0x1c));
                    *(undefined1 *)(iVar5 + 0x1e) = 0;
                }
                iVar5 = *(int *)(h0 + 0x30);
                if (*(int *)(iVar1 + iVar5 * 4) <= iVar7) {
                    if (iVar5 == 0) {
                        if (*(int *)(h0 + 0x2c) == 2) {
                            iVar1 = *(int *)(*(int *)(h0 + 0x18) + 0x28);
                            uVar4 = *(undefined4 *)(iVar2 + *(int *)(h0 + 0x34) * 4);
                            (**(code **)(**(int **)(*(int *)(iVar1 + 8) + 0x1c) + 0xc))(*(int **)(*(int *)(iVar1 + 8) + 0x1c));
                            sub_DllSangoIntro_000036DC(iVar1,uVar4,iVar5);
                            iVar2 = *(int *)(*(int *)(h0 + 0x18) + 0x24);
                            const s32 &k_2 = 2;
                            sub_DllSangoIntro_00000450(*(undefined4 *)(iVar2 + 0x74),k_2,0);
                            const s32 &k_4 = 1;
                            sub_DllSangoIntro_00000458(*(undefined4 *)(iVar2 + 0x74),k_2,k_4);
                            *(undefined4 *)(iVar2 + 0x20) = 4;
                        } else {
                            sub_DllSangoIntro_000036DC (*(undefined4 *)(*(int *)(h0 + 0x18) + 0x28), *(undefined4 *)(iVar2 + *(int *)(h0 + 0x34) * 4),0);
                        }
                        {
                            int *rt_0 = (int *)(h0 + 0x30);
                            rt_0[0] = (int) (*(int *)(h0 + 0x30) + 1);
                            rt_0[1] = (int) (*(int *)(h0 + 0x30) + 1);
                        }
                        return;
                    }
                    if ((0 < iVar5) && (cVar6 != '\0')) {
                        iVar1 = *(int *)(*(int *)(*(int *)(h0 + 0x18) + 0x28) + 8);
                        cVar6 = *(char *)(iVar1 + 0x2c);
                        iVar1 = sub_DllSangoIntro_00000428(*(undefined4 *)(iVar1 + 0x1c));
                        if ((cVar6 == '\x01') && (iVar1 == 0)) {
                            uVar3 = *(uint *)(h0 + 0x34);
                            if (!(uVar3 < uVar8)) {
                                iVar2 = *(int *)(*(int *)(h0 + 0x18) + 0x28);
                                sub_DllSangoIntro_00000430(*(undefined4 *)(*(int *)(iVar2 + 8) + 0x1c),1);
                                (**(code **)(**(int **)(*(int *)(iVar2 + 8) + 0x1c) + 0xc))(*(int **)(*(int *)(iVar2 + 8) + 0x1c));
                                *(undefined1 *)(iVar2 + 0x1e) = 0;
                                *(undefined4 *)(h0 + 0x2c) = 0;
                                return;
                            } else {
                                iVar1 = *(int *)(*(int *)(h0 + 0x18) + 0x28);
                                if (*(char *)(iVar1 + 0x1e) == '\0') {
                                    uVar4 = *(undefined4 *)(iVar2 + uVar3 * 4);
                                } else {
                                    (**(code **)(**(int **)(*(int *)(iVar1 + 8) + 0x1c) + 0xc))(*(int **)(*(int *)(iVar1 + 8) + 0x1c));
                                    uVar4 = *(undefined4 *)(iVar2 + uVar3 * 4);
                                }
                                const s32 &k = 0;
                                sub_DllSangoIntro_000036DC(iVar1,uVar4,k);
                                Piece1(h0);
                                *(int *)(h0 + 0x4) = *(int *)(h0 + 0x34) + 1;
                                return;
                            }
                        }
                        iVar2 = *(int *)(*(int *)(*(int *)(h0 + 0x18) + 0x28) + 8);
                        cVar6 = *(char *)(iVar2 + 0x2c);
                        iVar2 = sub_DllSangoIntro_00000428(*(undefined4 *)(iVar2 + 0x1c));
                        if (cVar6 == '\x04' && iVar2 == 2) {
                            sub_DllSangoIntro_00000528 (*(undefined4 *) (*(int *)(*(int *)(*(int *)(h0 + 0x18) + 0x28) + 8) + 0x1c));
                            *(int *)(h0 + 0x30) = *(int *)(h0 + 0x30) + 1;
                            return;
                        }
                    }
                }
            }
            break;
        }
    }
    return;
}

