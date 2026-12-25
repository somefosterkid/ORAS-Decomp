//! DllBox:0x00018030 sub_DllBox_00018030
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "DllBox/sub_DllBox_000006D0.h"
#include "DllBox/sub_DllBox_000004C0.h"

extern "C" s32 sub_DllBox_00018030(Unk_DllBoxUiCtx *ctx, Unk_sub_DllBox_00012938_Arg0 *box, u32 index, s32 value)
{
    Unk_DllBox_PaneEntry_00012938 *table;
    u32 pane;
    f32 value2[2];
    if (!(index >= 0x1e)) {
        table = sub_DllBox_00012938(box, 0);
    } else {
        table = sub_DllBox_00012938(box, 3);
        index = index - 0x1e;
    }
    pane = table[index].m_0;
    sub_DllBox_000006D0(ctx->m_04, 2, pane, &value2[0]);
    if (value == 0) {
        if (value2[0] == 0.0f) {
            return 0;
        }
        value2[0] -= 0.05f;
        value2[1] -= 0.05f;
        if (0.0f > value2[0] || value2[1] < 0.0f) {
            value2[0] = 0.0f;
            value2[1] = 0.0f;
        }
    } else if (value == 1) {
        if (value2[0] == 1.0f) {
            return 0;
        }
        value2[0] += 0.4f;
        value2[1] += 0.4f;
        if (value2[0] > 1.0f || value2[1] > 1.0f) {
            value2[0] = 1.0f;
            value2[1] = 1.0f;
        }
    } else {
        value2[0] = 1.0f;
        value2[1] = 1.0f;
        sub_DllBox_000004C0(ctx->m_04, 2, pane, &value2[0]);
        return 0;
    }
    sub_DllBox_000004C0(ctx->m_04, 2, pane, &value2[0]);
    return 1;
}
