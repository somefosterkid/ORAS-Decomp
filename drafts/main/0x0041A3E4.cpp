//! 0x0041A3E4 sub_main_0041A3E4
#include "types.h"
#include "NwTextWriter.h"
#include "main/sub_main_0014DFEC.h"
#include "main/sub_main_0014E040.h"

extern "C" u32 sub_main_0014E004(const u16 *str, s32 line);
extern "C" f32 sub_main_004C41B0(const nw::font::TextWriter *writer);

static __forceinline bool IsTag(const u16 *str, u32 group, u32 type) {
    switch (sub_main_0014DFEC(str) >> 8) {
    case 0xBD:
        return (sub_main_0014DFEC(str) & 0xff) == 8;
    default:
        return false;
    }
}

static __forceinline u32 FitScale(const nw::font::TextWriter *writer, const u16 *str, f32 limit) {
    const nw::font::TextWriter *w0 = writer;
    const nw::font::Font *font = w0->mFont;
    f32 fontWidth = sub_main_004C41B0(w0);
    s32 width = 0;
    while (*str != 0) {
        u16 code = *str;
        if (code == 0x10) {
            if (IsTag(str, 0xBD, 8)) {
                break;
            }
            str = sub_main_0014E040(str);
        } else {
            width += font->GetCharWidth(code);
            ++str;
        }
    }
    f32 w = (f32)width * (fontWidth / (f32)font->GetWidth());
    if (w > limit) {
        return (u16)(limit / w * 1000.0f);
    }
    return 1000;
}

extern "C" u32 sub_main_0041A3E4(s32 unused, const u16 *str, nw::font::TextWriter **writer) {
    nw::font::TextWriter ** h0 = writer;
    f32 scale = sub_main_004C41B0(*writer);
    const u16 * arg1_0 = str;
    u32 h1 = (u32)((f32)sub_main_0014E004(arg1_0, 0) * scale);
    scale = (f32)(h1 >> 8);
    str = sub_main_0014E040(str);
    f32 h2 = scale;
    nw::font::TextWriter * h3 = *h0;
    return FitScale(h3, str, h2);
}
