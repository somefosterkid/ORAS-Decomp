//! DllKawaigari:0x000220C0 sub_DllKawaigari_000220C0
#include "types.h"
#include "DllKawaigari/sub_DllKawaigari_000001B0.h"

extern "C" int sub_DllKawaigari_000220C0(int param_1, const s32 *param_2, int param_3, int param_4) {
    int param_1_c = param_1;
    int iVar3 = 0;
    int iVar6 = param_2[param_1_c];
    {
        int iVar4 = 0;
        int iVar1 = 0;
        int iVar7 = param_1_c;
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
            int iVar2 = param_2[param_1_c];
            int iVar5 = param_2[iVar7];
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
            return sub_DllKawaigari_000001B0(iVar3 * 100, iVar4);
        }
        if (iVar3 > iVar4) {
            return sub_DllKawaigari_000001B0(iVar4 * 100, iVar3);
        }
    }
    return 100;
}
