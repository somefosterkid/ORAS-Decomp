//@flags: noai
//! 0x0041AB44 sub_main_0041AB44
#include "types.h"
#include "nw/font/TagProcessorT.h"
#include "main/sub_main_0014DFEC.h"
#include "main/sub_main_0014E040.h"

// CalcRect of a tag processor that steps over the message tags and leaves the rest to the base
extern "C" s32 sub_main_0041AB44(nw::font::TagProcessor *self, nw::ut::Rect *rect, u16 code, nw::font::PrintContext *context)
{
    const u16 *start = context->str - 1;
    const u16 *tag = start;  // needed for the match
    if (*tag != 0x10) {
        return sub_0054D2D4<u16>(self, rect, code, context);
    }
    u32 group = sub_main_0014DFEC(tag) >> 8;
    sub_main_0014DFEC(tag);
    switch (group) {
    case 0xBD:
    case 0xBE:
    case 0xFF:
        context->str = sub_main_0014E040(tag);
        return nw::font::TagProcessor::OPERATION_NO_CHAR_SPACE;
    default:
        context->str = sub_main_0014E040(tag);
        return nw::font::TagProcessor::OPERATION_DEFAULT;
    }
}
