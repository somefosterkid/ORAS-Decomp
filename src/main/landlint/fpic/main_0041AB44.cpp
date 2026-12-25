//@flags: fpic
//! 0x0041AB44 sub_main_0041AB44
#include "types.h"
#include "NwTextWriter.h"
#include "main/sub_main_0054D2D4.h"
#include "main/sub_main_0014DFEC.h"
#include "main/sub_main_0014E040.h"

extern "C" s32 sub_main_0041AB44(void *self, nw::ut::Rect *rect, s32 code, nw::font::PrintContext *ctx) {
    const u16 *temp_r4;
    const u16 *temp_r4_c;
    u32 temp_r6;

    temp_r4 = ctx->str - 1;
    temp_r4_c = temp_r4;
    if (*temp_r4_c != 0x10) {
        return sub_main_0054D2D4(self, rect, code, ctx);
    }
    temp_r6 = sub_main_0014DFEC(temp_r4_c) >> 8;
    sub_main_0014DFEC(temp_r4_c);
    switch (temp_r6) {
    case 0xBE:
    case 0xFF:
    case 0xBD:
        ctx->str = sub_main_0014E040(temp_r4_c);
        return 1;
    default:
        ctx->str = sub_main_0014E040(temp_r4_c);
        return 0;
    }
}
