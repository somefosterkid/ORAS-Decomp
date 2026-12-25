//! 0x00540D28 sub_main_00540D28
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_003031FE(...);
extern "C" void sub_main_001452B4(...);
extern "C" int sub_main_00302F52(...);
extern f32 data_006AD54C[12];
extern s32 data_0062F878;
//! 0x00540D28 sub_main_00540D28
#include "RemovedCall.h"
#include "Unk_main_vtable_005DC980.h"
static __forceinline s32 AllocateAligned(Unk_main_vtable_005DC980_Poly *allocator, s32 bytes) {
    return allocator->vf2(bytes, 0x20);
}
static __forceinline int Step1(undefined4 *param_1, int iVar5, undefined4 uVar9, undefined4 uVar10, int iVar11, int iVar12) {
    int iVar8;
    do {
                        if (iVar5 != 0) {
                            sub_main_001452B4(iVar5,iVar11);
                            uVar9 = *(undefined4 *)(iVar11 + 0x34);
                            uVar10 = *(undefined4 *)(iVar11 + 0x38);
                            { undefined4 *rt_1 = (undefined4 *)(iVar5 + 0x30); rt_1[0] = *(undefined4 *)(iVar11 + 0x30); rt_1[1] = uVar9; }
                            *(undefined4 *)(iVar5 + 0x38) = uVar10;
                            { undefined4 *at_3 = (undefined4 *)(iVar5 + 0x3c); *at_3 = *(undefined4 *)(iVar11 + 0x3c); }
                        }
                        iVar11 = iVar11 + 0x40;
                        iVar5 = iVar5 + 0x40;
                    } while (iVar12 != iVar11);
                    iVar8 = (int)(param_1[2] - param_1[1]) >> 6;
    return iVar8;
}
static __forceinline void Step2(f32 *element) {
    if (((data_0062F878 & 1) == 0) && (sub_main_003031FE(&data_0062F878) != 0)) {
                            data_006AD54C[0] = 1.0f;
                            data_006AD54C[1] = 0.0f;
                            data_006AD54C[2] = 0.0f;
                            data_006AD54C[3] = 0.0f;
                            data_006AD54C[4] = 0.0f;
                            data_006AD54C[5] = 1.0f;
                            data_006AD54C[6] = 0.0f;
                            data_006AD54C[7] = 0.0f;
                            data_006AD54C[8] = 0.0f;
                            data_006AD54C[9] = 0.0f;
                            data_006AD54C[10] = 1.0f;
                            data_006AD54C[11] = 0.0f;
                            sub_removed(&data_0062F878);
                        }
                        sub_main_001452B4(element, data_006AD54C);
}
static __forceinline void Call1(f32 * a0) { if (a0 != 0) Step2(a0); }
extern "C" bool sub_main_00540D28(undefined4 *param_1,uint param_2) {
    undefined4 *param_1_c = param_1;
    uint *puVar1;
    undefined4 uVar2;
    undefined4 *puVar3;
    int iVar4;
    int iVar5;
    undefined4 *puVar6;
    uint uVar7;
    int iVar8;
    undefined4 uVar9;
    undefined4 uVar10;
    bool bVar14;
    int *piVar13_n;
    uint param_2_c;
    bVar14 = true;
    iVar4 = (int)(param_1_c[2] - param_1_c[1]);
    {
        int iVar11;
        if ((int)param_2 < (iVar4 >> 6)) {
            if ((int)param_2 < 0) {
                param_2 = 0;
                bVar14 = false;
            }
            if ((int)param_2 < (iVar4 >> 6)) {
                uVar7 = ((iVar4 >> 6) - (int)param_2) & 1;
            } else {
                uVar7 = 0;
            }
            {
                iVar8 = uVar7 + param_2;
                if (iVar8 < (iVar4 >> 6)) {
                    for (;;) {
                        iVar8 = iVar8 + 2;
                        if (!(iVar8 < (iVar4 >> 6))) {
                            break;
                        }
                    }
                }
            }
            iVar4 = param_1_c[1] + param_2 * 0x40;
        } else {
            param_2_c = param_2;
            if ((int)(param_1_c[3] & 0x3fffffff) < (int)param_2_c) {
                piVar13_n = (int *)*param_1_c;
                if (!(((piVar13_n == (int *)0x0) || ((param_1_c[3] & 0xc0000000) != 0x40000000)) || (iVar4 = AllocateAligned((Unk_main_vtable_005DC980_Poly *)piVar13_n, param_2_c << 6), iVar4 == 0))) {
                    iVar8 = 0;
                    if ((iVar11 = param_1_c[1]) != ((int) param_1_c[2])) {
                        iVar5 = iVar4;
                        iVar8 = Step1(param_1_c, iVar5, uVar9, uVar10, iVar11, ((int) param_1_c[2]));
                    }
                    if (param_1_c[1] != 0) {
                        (**(code **)(*(int *)*param_1_c + 0xc))((int *)*param_1_c, param_1_c[1]);
                    }
                    param_1_c[2] = iVar4 + iVar8 * 0x40;
                    param_1_c[1] = iVar4;
                    sub_removed();
                    param_1_c[3] = param_1_c[3] & 0xc0000000 | param_2_c;
                } else {
                    bVar14 = false;
                    param_2_c = param_1_c[3] & 0x3fffffff;
                }
            }
            {
                iVar4 = (int)(param_1_c[2] - param_1_c[1]) >> 6;
                if (iVar4 < (int)param_2_c) {
                    for (;;) {
                        f32 *element = ((f32 **)param_1_c)[1] + iVar4 * 16;
                        f32 * element_self = element;
                        if (element_self != 0) {
                            Call1(element);
                            element_self[12] = 1.0f;
                            element_self[13] = 1.0f;
                            element_self[14] = 1.0f;
                            f32 * element_in = element_self;
                            *(u32 *)(element_in + 15) = 0x801;
                        }
                        iVar4 = iVar4 + 1;
                        if (!(iVar4 < (int)param_2_c)) {
                            break;
                        }
                    }
                }
            }
            iVar4 = param_1_c[1] + param_2_c * 0x40;
        }
        param_1_c[2] = iVar4;
    }
    return bVar14;
}

