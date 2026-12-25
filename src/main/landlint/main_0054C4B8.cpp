//! 0x0054C4B8 sub_main_0054C4B8
#include "types.h"
#include "NwTextWriter.h"
using namespace nw::font;
extern "C" int sub_main_0054C534(TextWriter *self, nw::ut::Rect *pRect, const u16 **pStr, int length);
extern "C" f32 sub_main_0054C4B8(TextWriter *self, const u16 *str, int length) {
    nw::ut::Rect rect;
    TextWriter copy(*self);
    copy.SetCursorX(0.0f);
    copy.SetCursorY(0.0f);
    sub_main_0054C534(&copy, &rect, &str, length);
    return rect.right - rect.left;
}
