//! DllBox:0x000183EC sub_DllBox_000183EC
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_000193B0.h"
#include "DllBox/sub_DllBox_00012938.h"
#include "gdata/DllBox/DllBox_Unk_DllBoxTriple.h"

extern "C" void sub_DllBox_000183EC(Unk_DllBoxUiCtx *ctx, Unk_sub_DllBox_00012938_Arg0 *box, s32 slot)
{
    Vec3 vec3;
    Unk_DllBox_PaneEntry_00012938 *panes;
    Unk_DllBox_PaneEntry_00012938 *panes2;
    s32 index;
    s32 index2;

    panes = sub_DllBox_00012938(box, 0);
    index = 0;
    if (slot == 0xFF) {
        do {
            sub_DllBox_00000390(&vec3, ctx->m_04, 2, data_DllBox_000204C8[index].m_00);
            Unk_DllBoxUiCtx *ctx1 = ctx;  // needed for the match
            Unk_DllBoxUiCtx *ctx2 = ctx1;  // needed for the match
            sub_DllBox_00000398(ctx2->m_04, 2, panes[index].m_0, &vec3);
            index += 1;
        } while (index < 6);
    } else {
        do {
            Unk_DllBoxIdPair *pair = &data_DllBox_000203A8[index];
            sub_DllBox_00000390(&vec3, ctx->m_04, 2, pair->m_00);
            sub_DllBox_00000398(ctx->m_04, 2, panes[pair->m_04].m_0, &vec3);
            index += 1;
        } while (index < 0x1E);
    }
    panes2 = sub_DllBox_00012938(box, 3);
    index2 = 0;
    do {
        sub_DllBox_00000390(&vec3, ctx->m_04, 2, data_DllBox_00020498[index2].m_00);
        sub_DllBox_00000398(ctx->m_04, 2, panes2[index2].m_0, &vec3);
        index2 += 1;
    } while (index2 < 6);
}
