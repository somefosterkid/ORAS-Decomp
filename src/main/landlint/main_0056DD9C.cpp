//! 0x0056DD9C sub_main_0056DD9C
#include "types.h"
#include "NwTextWriter.h"
extern "C" f32 sub_main_0056DD9C(const nw::font::TextWriter *self)
{
    int feed = self->GetFontLineFeed();
    return self->mLineSpace + feed * self->mScaleY;
}
