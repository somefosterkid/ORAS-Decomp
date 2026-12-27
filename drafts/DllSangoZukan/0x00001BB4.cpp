//@flags: fpreg
//! DllSangoZukan:0x00001BB4 sub_DllSangoZukan_00001BB4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllSangoZukan_000001F8(...);
extern "C" undefined4 sub_DllSangoZukan_00000200(...);
extern "C" undefined4 sub_DllSangoZukan_00000208(...);
extern "C" undefined4 * sub_DllSangoZukan_00000210(...);
extern "C" undefined4 sub_DllSangoZukan_00000218(...);
extern "C" void sub_DllSangoZukan_0000191C(undefined4 *, int);
extern u8 data_DllSangoZukan_00030A34[];
extern u8 data_DllSangoZukan_00000FF8[];
extern int data_DllSangoZukan_0002FF38;
extern undefined4 data_000312A8[];
static __forceinline undefined4 Piece1(undefined4 *param_1, int param_4_c) { return sub_DllSangoZukan_00000208(param_1[0xd],0x1E9U,param_4_c,0,0); }
extern "C" undefined4 * sub_DllSangoZukan_00001BB4(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)
{
    undefined4 *param_2_c2 = param_2;
    int param_4_c2 = param_4;
    int param_4_c = (u8)param_4_c2;
    undefined4 uVar1;
    int iVar2;
    undefined4 *iVar2_p;
    undefined4 *iVar2_p2;
    {
        undefined4 *puVar3;
        int iVar4;
        undefined4 uVar5;
        int iVar6;
        undefined4 uVar7;
        undefined4 uVar8;
        undefined4 uVar9;
        undefined4 uVar10;
        undefined4 uVar11;
        *param_1 = ((int)data_DllSangoZukan_00030A34);
        uVar5 = param_2_c2[3];
        uVar7 = param_2_c2[4];
        uVar8 = param_2_c2[5];
        uVar9 = param_2_c2[6];
        uVar10 = param_2_c2[7];
        uVar1 = *param_2_c2;
        uVar11 = param_2_c2[1];
        param_1[3] = param_2_c2[2];
        param_1[1] = uVar1;
        param_1[2] = uVar11;
        param_1[4] = uVar5;
        param_1[5] = uVar7;
        param_1[6] = uVar8;
        param_1[7] = uVar9;
        param_1[8] = uVar10;
        uVar5 = param_2_c2[9];
        param_1[9] = param_2_c2[8];
        param_1[10] = uVar5;
        {
            char *at_0 = (char *)(param_1 + 0xb);
            *at_0 = (char)param_3;
        }
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        param_1[0xf] = 0;
        param_1[0x11] = 0;
        param_1[0x12] = 0;
        param_1[0x13] = 0;
        param_1[0x14] = 0;
        *(undefined1 *)(param_1 + 0x15) = 0;
        if (!(param_3 == 0)) {
            param_1[0xc] = uVar1;
            param_1[0xd] = uVar11;
            iVar2_p = sub_DllSangoZukan_00000210(0xc,param_1[0xc]);
        } else {
            iVar2 = param_1[3];
            iVar6 = param_1[4];
            if ((s8)iVar2 < 1) {
                iVar2 = 1;
            } else if (9 < iVar2) {
                iVar2 = 9;
            }
            if (iVar6 < 1) {
                iVar6 = 1;
            } else if (9 < iVar6) {
                iVar6 = 9;
            }
            if (0xc < iVar2) {
                iVar2 = 0xc;
            }
            iVar4 = iVar2 * 0xB3353U;
            undefined4 * param_1_in = param_1;
            param_4_c = iVar6 * 0x271U * 8 + 0x80;
            s32 h2 = iVar2 * 0x200;
            {
                int iVar4_in = iVar4;
                const u32 &k = 0x1E7U;
                undefined4 uVar11_in = uVar11;
                uVar1 = sub_DllSangoZukan_00000208 (uVar1,k,h2 + (0x38080U * iVar2) + 0x10000,0,0, 0);
                const s32 &k_2 = 0x0;
                const s32 &k_3 = 0;
                const s32 &k_4 = 0;
                int h0 = iVar4_in;
                uVar5 = sub_DllSangoZukan_00000208(uVar11_in,k_2,param_4_c + h0 * 4 + 0x1080,0,k_4);
            }
            param_1_in[0xd] = uVar5;
            param_1_in[0xc] = uVar1;
            param_1_in[3] = iVar2;
            param_1_in[4] = iVar6;
            iVar2_p = sub_DllSangoZukan_00000210(0xc,param_1_in[0x80]);
        }
        if (iVar2_p != 0) {
            uVar1 = sub_DllSangoZukan_00000218(iVar2_p,param_1[0xc]);
        } else {
            uVar1 = 0;
        }
        param_1[0xe] = uVar1;
        iVar2_p2 = sub_DllSangoZukan_00000210(0xc,param_1[0xc]);
        if (iVar2_p2 != 0) {
            uVar1 = sub_DllSangoZukan_00000218(iVar2_p2,param_1[0xd]);
        } else {
            uVar1 = 0;
        }
        iVar2 = data_DllSangoZukan_0002FF38;
        param_1[0xf] = uVar1;
        s32 h1 = 0;
        sub_DllSangoZukan_0000191C(param_1,iVar2 + -0x30);
        uVar1 = Piece1(param_1, param_4_c);
        iVar6 = param_1[4];
        param_1[0x10] = uVar1;
        iVar2 = sub_DllSangoZukan_000001F8(iVar6 << 5,param_1[0xc]);
        if (iVar2 != h1) {
            uVar1 = sub_DllSangoZukan_00000200(iVar2,data_DllSangoZukan_00000FF8,0x20,iVar6);
            param_1[0x13] = uVar1;
        } else {
            uVar1 = h1;
            param_1[0x13] = uVar1;
        }
        iVar2 = h1;
        if (h1 < (int)param_1[4]) {
            do {
                *(int *)(param_1[0x13] + iVar2 * 0x20 + 0x1c) = iVar2;
                iVar6 = param_1[0x13] + iVar2 * 0x20;
                iVar2 = iVar2 + 1;
                *(undefined1 *)(iVar6 + 0x10) = h1;
                *(undefined1 *)(iVar6 + 0x11) = h1;
            } while (iVar2 < (int)param_1[4]);
        }
        puVar3 = (undefined4 *)sub_DllSangoZukan_00000210(0x10,param_1[0xc]);
        if (puVar3 != (undefined4 *)0x0) {
            *(undefined4 * *)puVar3 = data_000312A8;
            puVar3[1] = h1;
            puVar3[2] = h1;
            puVar3[3] = h1;
        }
        ((undefined4 * *)param_1)[0x14] = puVar3;
    }
    return param_1;
}

