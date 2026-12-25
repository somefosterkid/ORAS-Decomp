//! 0x0054CA04 sub_main_0054CA04
#include "types.h"
#include "NwTextWriter.h"
#include "main/sub_main_0054CA60.h"

extern "C" f32 sub_main_0054CA04(nw::font::TextWriter *writer, const u16 *str, s32 length) {
    nw::font::TextWriter copy(*writer);
    f32 width = sub_main_0054CA60(&copy, str, length);
    writer->mCursor = copy.mCursor;
    return width;
}
