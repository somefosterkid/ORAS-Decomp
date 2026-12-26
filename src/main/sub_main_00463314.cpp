//! 0x00463314 sub_main_00463314
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "Unk_main_00463314_Item.h"
#include "main/Unk_main_00463314_Ctx.h"
#include "main/Unk_main_004949C0.h"
#include "proto/sub_main_0015EBE0.h"
#include "main/sub_main_004EDCD8.h"
#include "main/sub_main_004EDC68.h"
#include "main/Unk_sub_main_004EDC68_Arg0.h"

extern "C" void sub_main_00463314(Unk_main_00463314_Ctx *ctx, Unk_sub_main_004EDC68_Arg0 *value, Unk_main_00463314_Item *from, u32 count) {
    s32 size;
    s32 count2;
    u32 i;
    u32 index;

    if (ctx->m_ba8 == 0) {
        sub_00126174(0, 0, 0);
    }
    if (count >= 0x200U) {
        sub_00126174(0, 0, 0);
    }
    size = count * 4;
    Unk_main_00463314_Ctx *ctx2 = ctx; // needed for the match
    sub_main_00300CDC(ctx2->m_ba8, from, size);
    sub_main_0015EBE0(from, size);
    count2 = 0;
    for (index = 0; index < sub_main_004EDCD8(value); index++) {
        for (i = 0; i < count; i++) {
            if (ctx2->m_ba8[i].m_id != 0 && sub_main_004EDC68(value, index) == ctx2->m_ba8[i].m_id) {
                Unk_main_00463314_Item *dst_g = from + count2;
                count2++;
                Unk_main_00463314_Item *src_g = ctx2->m_ba8 + i;
                *dst_g = *src_g;
                ctx2->m_ba8[i].m_id = 0;
                break;
            }
        }
    }
}
