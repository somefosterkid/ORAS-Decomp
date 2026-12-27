//@flags: fpreg
//! 0x0041A8A0 sub_main_0041A8A0
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint sub_main_0014DFEC(short *);
extern "C" int sub_main_0014E004(short *, int);
extern "C" int sub_main_0014E040(short *);
extern "C" void sub_main_00338360(void);
extern "C" undefined4 sub_main_0041A524(u8 *, int *, u32, short *);
extern "C" float sub_main_004C41B0(int);
extern "C" float sub_main_0056DD9C(int);

static __forceinline undefined4 Step1(u8 *param_1, int *param_3, u8 cVar1, undefined4 uVar2, undefined4 *puVar4, int &iVar5, short *psVar7, undefined1 *uStack_30) {
    if (cVar1 == 0) {
        const s32 &k = 0;
        iVar5 = sub_main_0014E004(psVar7,k);
        if (iVar5 == 0) {
            iVar5 = *param_3;
            u8 * param_1_in = param_1;
            if (*(char *)(param_1_in + 0x1c) != '\0') {
                uVar2 = *(undefined4 *)(param_1_in + 8);
                *(undefined4 *)(iVar5 + 0x18) = *(undefined4 *)(param_1_in + 4);
                *(undefined4 *)(iVar5 + 0x1c) = uVar2;
                sub_main_00338360();
                *(undefined1 *)(param_1_in + 0x1c) = 0;
            }
        } else {
            uStack_30[8] = 0;
            uStack_30[9] = 0x8c;
            uStack_30[0] = 0;
            uStack_30[4] = 0xff;
            uStack_30[12] = 0;
            uStack_30[1] = 0;
            uStack_30[5] = 0;
            uStack_30[13] = 0xc0;
            uStack_30[2] = 0;
            uStack_30[6] = 0;
            uStack_30[10] = 0xff;
            uStack_30[14] = 0;
            s32 rhs = iVar5 * 4;
            puVar4 = (undefined4 *)(uStack_30 + rhs);
            uStack_30[3] = 0xff;
            uStack_30[7] = 0xff;
            uStack_30[11] = 0xff;
            uStack_30[15] = 0xff;
            iVar5 = *param_3;
            if (*(char *)(param_1 + 0x1c) == '\0') {
                *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 0x18);
                *(undefined4 *)(param_1 + 8) = *(undefined4 *)(iVar5 + 0x1c);
                *(undefined4 *)(param_1 + 0xc) = *puVar4;
                *(undefined4 *)(param_1 + 0x10) = *puVar4;
                *(undefined4 *)(iVar5 + 0x18) = *puVar4;
                sub_main_00338360();
                *(undefined1 *)(param_1 + 0x1c) = 1;
            }
        }
    }
    return uVar2;
}
extern "C" undefined4 sub_main_0041A8A0(u8 *param_1, int param_2, int *param_3) {
    u8 *param_1_c = param_1;
    u8 cVar1;
    undefined4 uVar2;
    uint uVar3;
    undefined4 *puVar4;
    int iVar5;
    int iVar6;
    short *psVar7;
    float in_s0;
    float fVar8;
    float fVar9;
    float step;
    undefined1 uStack_30 [20];
    psVar7 = (short *)(param_3[1] + -2);
    if (!(*psVar7 == 0x10)) {
        if (param_2 == 9) {
            iVar5 = *param_3;
            int * h2 = (int *)(iVar5 + 0x58);
            iVar6 = *h2;
            if (0 < iVar6) {
                if (*(char *)(iVar5 + 0x48) == '\0') {
                    in_s0 = sub_main_004C41B0(iVar5);
                } else {
                    in_s0 = *(float *)(iVar5 + 0x38);
                }
                fVar8 = (float)iVar6;
                step = fVar8 * in_s0;
                fVar9 = (float)((int)((*(float *)(iVar5 + 0x2c) - *(float *)&param_3[2]) / step) + 1);
                *(float *)(iVar5 + 0x2c) = *(float *)&param_3[2] + step * fVar9;
            }
            return 1;
        }
        if (param_2 == 10) {
            iVar6 = *param_3;
            iVar5 = param_3[2];
            in_s0 = sub_main_0056DD9C(iVar6);
            float h0 = *(float *)(iVar6 + 0x30);
            *(int *)(iVar6 + 0x2c) = iVar5;
            uVar2 = 3;
            *(float *)(iVar6 + 0x30) = in_s0 + h0;
        } else {
            uVar2 = 0;
        }
        return uVar2;
    } else {
        uVar2 = 0;
        uVar3 = sub_main_0014DFEC(psVar7);
        uVar3 = uVar3 >> 8;
        cVar1 = (u8)sub_main_0014DFEC(psVar7);
        switch (uVar3) {
        case 0xbd:
            {
                uVar2 = sub_main_0041A524(param_1_c,param_3,cVar1,psVar7);
            }
            break;
        case 0xbe:
            {
                switch (cVar1) {
                case 0:
                case 1:
                case 3:
                case 6:
                case 7:
                case 8:
                case 9:
                    break;
                }
            }
            break;
        case 0xff:
            u8 * h3 = param_1_c;
            short * h1 = psVar7;
            {
                uVar2 = Step1(h3, param_3, cVar1, uVar2, puVar4, iVar5, h1, uStack_30);
                uVar2 = 1;
            }
            break;
        }
        if (*(uint *)(param_1_c + 0x24) <= (uint)param_3[1]) {
            uVar3 = param_3[1];
        } else {
            uVar3 = *(uint *)(param_1_c + 0x24);
        }
        *(uint *)(param_1_c + 0x24) = uVar3;
        iVar5 = sub_main_0014E040(psVar7);
        param_3[1] = iVar5;
        return uVar2;
    }
}
