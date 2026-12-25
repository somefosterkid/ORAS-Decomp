//@flags: O2
//! 0x001D3000 sub_main_001D3000
#include "types.h"

extern "C" int sub_main_0015EC24(u32 param_1, u32 param_2);
extern "C" void sub_main_001D2C7C(u32 *param_1);

extern int data_00617AD0[];

static inline bool CARRY4(u32 a, u32 b)
{
    if (!((u32)(a + b) < a)) return 0;
    return 1;
}

extern "C" void sub_main_001D3000(s32 param_1)
{
    u64 uVar1;
    s64 lVar2;
    int *piVar3;
    s32 iVar4;
    u32 uVar5;
    u32 uVar6;
    u32 uVar7;
    u32 buf[2];

    sub_main_001D2C7C(buf);
    uVar6 = (u32)0xBAD34AEE;
    piVar3 = data_00617AD0;
    uVar5 = (u32)0x44A2FA85;
    uVar1 = (u64)0x44A2FA85000F4240ULL * (u64)(param_1 - 1);
    uVar7 = (u32)(uVar1 >> 0x20);
    *(u64 *)(data_00617AD0 + 2) =
         (u64)((u32)0x44A2FA85) * (u64)uVar7 +
         ((u64)(((s32)uVar7 >> 0x1f) * ((u32)0x44A2FA85)) << 32 |
          (u64)(u32)((s32)(((u64)((u32)0x44A2FA85) * (uVar1 & 0xffffffff) >> 0x20))));
    uVar7 = piVar3[3];
    lVar2 = (u64)(u32)piVar3[2] * 3 +
            ((u64)
             (((s32)uVar7 >> 0x1f) * uVar6 + (s32)(((u64)uVar6 * (u64)uVar7 >> 0x20))) <<
             0x20 | (u64)(uVar6 * (u64)uVar7 & 0xffffffff)) +
            ((u64)(uVar7 * 3) << 32 | (u64)(u32)((s32)(((u64)uVar6 * (u64)(u32)piVar3[2] >> 0x20))));
    uVar6 = (u32)lVar2;
    uVar7 = ((u32)0x77359400) - uVar6;
    uVar6 = (-(u32)(((u32)0x77359400) < uVar6) - (s32)(((u64)lVar2 >> 0x20))) -
            (u32)(uVar7 < ((s32)0x1D905C0));
    *(u64 *)(piVar3 + 4) =
         (u64)uVar5 * (u64)uVar6 +
         ((u64)(((s32)uVar6 >> 0x1f) * uVar5) << 32 |
          (u64)(u32)((s32)(((u64)uVar5 * (u64)(uVar7 - ((s32)0x1D905C0)) >> 0x20))));
    iVar4 = sub_main_0015EC24(1000, param_1);
    *piVar3 = iVar4 * 5;
    uVar5 = (u32)(((u64)uVar5 * (u64)((s32)0x501BD00) >> 0x20));
    piVar3[6] = uVar5 + buf[0];
    piVar3[7] = buf[1] + (u32)CARRY4(uVar5, buf[0]);
    return;
}
