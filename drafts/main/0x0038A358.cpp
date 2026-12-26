//@flags: fpreg
//! 0x0038A358 sub_main_0038A358
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_001452B4(...);
extern "C" int sub_main_00195D50(...);
extern "C" void sub_main_0031DEB4(...);
extern "C" void sub_main_00375D60(...);
extern "C" void sub_main_0038CB5C(...);
extern "C" void sub_main_0038D658(...);
extern "C" void sub_main_0039B1E0(...);
template <class P> static inline int ihvc_0x54(P p) { return (**(code **)(*p + 0x54))(p); }
//! 0x0038A358 sub_main_0038A358
static __forceinline void Piece1(int *piVar3, undefined4 *puVar9, undefined1 auStack_58) { if ( ( * ( byte * ) ( piVar3 + 0xe ) & 1 ) != 0 ) { sub_main_0031DEB4 ( piVar3 + 0xe , puVar9 , auStack_58 ) ; } }
static __forceinline void Piece2(int *piVar3, undefined4 *puVar9, undefined1 auStack_58) { if ( ( * ( byte * ) ( piVar3 + 0xe ) & 1 ) != 0 ) { sub_main_0031DEB4 ( piVar3 + 0xe , puVar9 , auStack_58 ) ; } }
extern "C" void sub_main_0038A358(u8 *param_1)
{
    u32 h11;
    undefined4 * h0;
    int iVar1;
    int iVar2;
    uint uVar4;
    int iVar5;
    uint uVar6;
    uint uVar7;
    int *piVar8;
    undefined4 *puVar9;
    undefined4 *puVar10;
    undefined1 *puVar11;
    int iVar12;
    bool bVar13;
    undefined1 auStack_58;
    s16 iStack_60;
    u8 * h2;
    iVar1 = 0;
    {
        int *piVar3;
        if (0 < *(short *)(param_1 + 0x20)) {
            do {
                int iVar1_t7 = iVar1;
                piVar3 = (int *)(*(int *)(param_1 + 0x30) + iVar1_t7 * 0xc);
                u32 h7 = piVar3[2];
                if ((h7 & 1U) != 0) {
                    s32 h12 = *piVar3 + 4;
                    iVar12 = *(int *)(h12);
                    h11 = *(int *)(param_1 + 0x40);
                    uVar4 = (uint)*(byte *)(h11 + 0x2d);
                    uVar6 = *(uint *)(iVar12 + 0x10);
                    bool h10 = uVar4 == 1;
                    {
                        int h5 = iVar12;
                        uVar7 = *(uint *)((h5 + 0xC) + 0x0);
                        bVar13 = h10;
                        if (uVar7 < uVar6) {
                            uint h16 = uVar7;
                            uVar4 = uVar6 - h16;
                        }
                        if (uVar7 < uVar6) {
                            uVar4 = uVar4 << 0x1b;
                        }
                        uVar4 = uVar4 >> 0x1f;
                        if (uVar7 >= uVar6) {
                            s32 h14 = 0;
                            uVar4 = h14;
                        }
                        uint uVar4_t59 = uVar4;
                        iVar5 = uVar4_t59 + 1;
                        if (iVar5 < ((int)(uVar6 - uVar7) >> 4) + 1) {
                            do {
                                iVar5 = iVar5 + 2;
                            } while (iVar5 < ((int)(uVar6 - uVar7) >> 4) + 1);
                        }
                        *(uint *)((h5 + 0xC) + 0x4) = uVar7;
                        *(bool *)((h5 + 0xC) + 0x1C) = bVar13;
                    }
                }
                iVar1 = (int)(iVar1 + 1);
            } while ((s16)iVar1 < *(short *)(param_1 + 0x20));
        }
        iStack_60 = 0;
        if (0 < *(short *)(param_1 + 0x1e)) {
            do {
                iVar1 = *(int *)(param_1 + 0x24) + iStack_60 * 0x20;
                iVar12 = iVar1 + 4;
                sub_main_0038CB5C(param_1,iVar12);
                sub_main_0038D658(param_1,iVar12);
                iVar1 = *(int *)(iVar1 + 0x14);
                for (puVar10 = *(undefined4 **)(iVar1 + 0x20); puVar10 != (undefined4 *)(iVar1 + 0xc); puVar10 = (undefined4 *)puVar10[5]) {
                    piVar3 = (int *)*puVar10;
                    if (piVar3 != (int *)0x0) {
                        piVar3[0x54] = *(int *)(*(int *)(param_1 + 0x40) + 0x34);
                    }
                    if ((((puVar10[1] & 2) != 0) && (iVar12 = (**(code **)(*(int *)*puVar10 + 0x44))((int *)*puVar10), iVar12 != 0 && piVar3 != (int *)0x0) )) {
                        s32 h1 = 60;
                        if ((iVar12 = (**(code **)(*piVar3 + 0x4c))(piVar3), iVar12 != 0)) {
                            iVar12 = (int)*(short *)(puVar10 + 2);
                            if (iVar12 >= 0) {
                                int * h4 = (int *)(*(int *)(param_1 + 0x30) + iVar12 * 0xc);
                                piVar8 = h4;
                                bool h3 = (piVar8[2] & 1U) != 0;
                                bool h9 = h3;
                                if (h9) {
                                    iVar12 = ihvc_0x54((int *)piVar8[1]);
                                    h0 = (undefined4 *)(iVar12 + 0x148);
                                    puVar9 = h0;
                                    int * h8 = (int *)(*piVar8 + 4);
                                    iVar5 = (s16)*h8;
                                    iVar2 = sub_main_00195D50(auStack_58,puVar9);
                                    sub_main_001452B4((Unk_main_vtable_005E1930 *)(piVar3 + 0x2d),puVar9);
                                    if (iVar2 != 0) {
                                        Piece1(piVar3, puVar9, auStack_58);
                                    }
                                    int* a_81 = piVar3;
                                    sub_main_0039B1E0(a_81,iVar5 + h1,iVar12);
                                }
                            } else {
                                if ((iVar12 == -2) && (uVar4 = 0, 0 < *(short *)(param_1 + 0x20))) {
                                    do {
                                        uint uVar4_t79 = uVar4;
                                        piVar8 = (int *)(*(int *)(param_1 + 0x30) + uVar4_t79 * 0xc);
                                        if ((uVar4 < *(uint *)puVar10[3]) && (((*(byte *)(((uint *)puVar10[3])[1] + (uVar4 >> 3)) >> (uVar4 & 7) & 1) != 0 && ((piVar8[2] & 1U) != 0)))) {
                                            iVar12 = ihvc_0x54((int *)piVar8[1]);
                                            iVar5 = (u16)*(int *)(*piVar8 + 4);
                                            undefined4 * h13 = (undefined4 *)(iVar12 + 0x148);
                                            puVar9 = h13;
                                            iVar2 = sub_main_00195D50(auStack_58,puVar9);
                                            undefined4* a_20 = puVar9;
                                            sub_main_001452B4((Unk_main_vtable_005E1930 *)(piVar3 + 0x2d),a_20);
                                            if (iVar2 != 0) {
                                                Piece2(piVar3, puVar9, auStack_58);
                                            }
                                            int * piVar3_in = piVar3;
                                            u32 h15 = iVar5 + 1;
                                            sub_main_0039B1E0(piVar3_in,h15,iVar12);
                                        }
                                        uVar4 = (uint)(uVar4 + 1);
                                    } while ((s16)((int)uVar4) < (int)*(short *)(param_1 + 0x20));
                                }
                            }
                        }
                    }
                }
                iStack_60 = (int)((short)iStack_60 + 1);
            } while (iStack_60 < *(short *)(param_1 + 0x1e));
        }
    }
    iVar1 = 0;
    u8 * h6 = param_1;
    if (0 < *(short *)(param_1 + 0x20)) {
        do {
            puVar10 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar1 * 0xc);
            uVar4 = puVar10[2];
            puVar11 = (undefined1 *)*puVar10;
            if ((uVar4 & 2) != 0) {
                h2 = h6 + 0x40;
                sub_main_00375D60(*(undefined4 *)(h2),puVar11);
            }
            if ((uVar4 & 1) != 0) {
                *puVar11 = 2;
            }
            iVar1 = (int)(short)((short)iVar1 + 56);
        } while (iVar1 < *(short *)(param_1 + 0x20));
    }
    return;
}

