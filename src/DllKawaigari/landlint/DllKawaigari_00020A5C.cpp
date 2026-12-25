//! DllKawaigari:0x00020A5C sub_DllKawaigari_00020A5C
#include "types.h"
extern "C" s32 sub_DllKawaigari_00020A5C(s32 param_1, const s32 *param_2, s32 param_3, s32 param_4) {
    s32 param_1_c = param_1;
    s32 iVar3 = 0;
    s32 iVar6 = param_2[param_1_c];
    {
        s32 iVar4 = 0;
        s32 iVar1 = 0;
        s32 iVar7 = param_1_c;
        while ((s32)((u32)iVar1) < (s32)((u32)param_4)) {
            param_1_c = param_1_c + -1;
            bool bVar8 = param_1_c == 0;
            iVar7 = iVar7 + 1;
            if (param_1_c >= 0) {
                bVar8 = param_3 == iVar7;
            }
            if (bVar8 || (param_1_c < 0 || param_3 < iVar7)) {
                break;
            }
            s32 iVar2 = param_2[param_1_c];
            s32 iVar5 = param_2[iVar7];
            iVar1 = iVar1 + 1;
            if ((iVar2 < iVar6)) {
                iVar6 = iVar2;
            } else {
                iVar6 = iVar6;
            }
            iVar6 = (iVar5 < iVar6) ? iVar5 : iVar6;
            iVar4 = iVar4 + iVar2;
            iVar3 = iVar3 + iVar5;
        }
        iVar4 = iVar4 - iVar6 * iVar1;
        iVar3 = iVar3 - iVar6 * iVar1;
        if (iVar3 < iVar4) {
            return iVar3 * 100 / iVar4;
        }
        if (iVar3 > iVar4) {
            return iVar4 * 100 / iVar3;
        }
    }
    return 100;
}
