//@flags: fpreg
//! 0x0033868C sub_main_0033868C
#include "types.h"
#include "NwTextWriter.h"
using nw::font::TextWriter;
extern "C" void sub_main_00337D64(TextWriter *writer, Unk_FontGlyph *glyph, f32 x);
extern "C" void sub_main_00339D34(Unk_FontGlyph *glyph);
extern "C" f32 sub_main_0033868C(TextWriter *self, u16 code)
{
    TextWriter *self_s = self;  // needed for the match
    Unk_FontGlyph g;
    sub_main_00339D34(&g);
    self->mFont->GetGlyph(&g, code);
    f32 x, adv;
    if (self->mIsWidthFixed) {
        adv = self->mFixedWidth;
        x = adv;
        x -= g.m_4.m_2 * self->mScaleX;
        x *= 0.5f;
        x += g.m_4.m_0 * self_s->mScaleX;
    } else {
        adv = g.m_4.m_2 * self_s->mScaleX;
        x = g.m_4.m_0 * self_s->mScaleX;
    }
    sub_main_00337D64(self_s, &g, self_s->mCursorX + x);
    self_s->mCursorX += adv;
    return adv;
}
