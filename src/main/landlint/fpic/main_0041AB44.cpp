//@flags: fpic
//! 0x0041AB44 sub_main_0041AB44
#include "types.h"
#include "NwTextWriter.h"
#include "main/sub_main_0054D2D4.h"
#include "main/sub_main_0014DFEC.h"
#include "main/sub_main_0014E040.h"

extern "C" s32 sub_main_0041AB44(void *self, nw::ut::Rect *rect, s32 code, nw::font::PrintContext *ctx) {
    const u16 *ptr;
    const u16 *str2;
    u32 value;

    ptr = ctx->str - 1;
    str2 = ptr;
    if (*str2 != 0x10) {
        return sub_main_0054D2D4(self, rect, code, ctx);
    }
    value = sub_main_0014DFEC(str2) >> 8;
    sub_main_0014DFEC(str2);
    switch (value) {
    case 0xBE:
    case 0xFF:
    case 0xBD:
        ctx->str = sub_main_0014E040(str2);
        return 1;
    default:
        ctx->str = sub_main_0014E040(str2);
        return 0;
    }
}
