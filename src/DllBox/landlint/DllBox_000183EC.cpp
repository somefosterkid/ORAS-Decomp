//! DllBox:0x000183EC sub_DllBox_000183EC
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "gdata/DllBox/DllBox_Unk_DllBoxTriple.h"

extern "C" void sub_DllBox_000183EC(Unk_DllBoxUiCtx *ctx, Unk_sub_DllBox_00012938_Arg0 *box, s32 slot)
{
    Vec3 sp0;
    Unk_DllBox_PaneEntry_00012938 *panes;
    Unk_DllBox_PaneEntry_00012938 *panes2;
    s32 var_r5;
    s32 var_r5_2;

    panes = sub_DllBox_00012938(box, 0);
    var_r5 = 0;
    if (slot == 0xFF) {
        do {
            sub_DllBox_00000390(&sp0, ctx->m_04, 2, data_DllBox_000204C8[var_r5].m_00);
            Unk_DllBoxUiCtx *ctx1 = ctx;
            Unk_DllBoxUiCtx *ctx2 = ctx1;
            sub_DllBox_00000398(ctx2->m_04, 2, panes[var_r5].m_0, &sp0);
            var_r5 += 1;
        } while (var_r5 < 6);
    } else {
        do {
            Unk_DllBoxIdPair *pair = &data_DllBox_000203A8[var_r5];
            sub_DllBox_00000390(&sp0, ctx->m_04, 2, pair->m_00);
            sub_DllBox_00000398(ctx->m_04, 2, panes[pair->m_04].m_0, &sp0);
            var_r5 += 1;
        } while (var_r5 < 0x1E);
    }
    panes2 = sub_DllBox_00012938(box, 3);
    var_r5_2 = 0;
    do {
        sub_DllBox_00000390(&sp0, ctx->m_04, 2, data_DllBox_00020498[var_r5_2].m_00);
        sub_DllBox_00000398(ctx->m_04, 2, panes2[var_r5_2].m_0, &sp0);
        var_r5_2 += 1;
    } while (var_r5_2 < 6);
}
