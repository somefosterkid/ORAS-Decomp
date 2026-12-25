//! DllBox:0x00018030 sub_DllBox_00018030
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/sub_DllBox_000006D0.h"
#include "DllBox/sub_DllBox_000004C0.h"

extern "C" s32 sub_DllBox_00018030(Unk_DllBoxUiCtx *ctx, Unk_sub_DllBox_00012938_Arg0 *box, u32 param_3, s32 param_4)
{
    Unk_DllBox_PaneEntry_00012938 *table;
    u32 uVar2;
    f32 fStack_18[2];
    if (!(param_3 >= 0x1e)) {
        table = sub_DllBox_00012938(box, 0);
    } else {
        table = sub_DllBox_00012938(box, 3);
        param_3 = param_3 - 0x1e;
    }
    uVar2 = table[param_3].m_0;
    sub_DllBox_000006D0(ctx->m_04, 2, uVar2, &fStack_18[0]);
    if (param_4 == 0) {
        if (fStack_18[0] == 0.0f) {
            return 0;
        }
        fStack_18[0] -= 0.05f;
        fStack_18[1] -= 0.05f;
        if (0.0f > fStack_18[0] || fStack_18[1] < 0.0f) {
            fStack_18[0] = 0.0f;
            fStack_18[1] = 0.0f;
        }
    } else if (param_4 == 1) {
        if (fStack_18[0] == 1.0f) {
            return 0;
        }
        fStack_18[0] += 0.4f;
        fStack_18[1] += 0.4f;
        if (fStack_18[0] > 1.0f || fStack_18[1] > 1.0f) {
            fStack_18[0] = 1.0f;
            fStack_18[1] = 1.0f;
        }
    } else {
        fStack_18[0] = 1.0f;
        fStack_18[1] = 1.0f;
        sub_DllBox_000004C0(ctx->m_04, 2, uVar2, &fStack_18[0]);
        return 0;
    }
    sub_DllBox_000004C0(ctx->m_04, 2, uVar2, &fStack_18[0]);
    return 1;
}
