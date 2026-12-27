//@flags: fpreg
//! 0x00337D64 sub_main_00337D64
#include "types.h"
#include "NwTextWriter.h"

// GL entry points and the upload of one sheet image
extern "C" void sub_main_00140A38(u32 target, u32 texture);
extern "C" void sub_main_00154E2C(s32 count, u32 *textures);
extern "C" void sub_main_00339EF8(s32 width, s32 height, u32 format, const u8 *image, s32 wrap, s32 filter);
extern "C" void sub_main_0050B4D0(u32 mode, s32 first, s32 count);
extern "C" void sub_main_0050C1B0(nw::font::GlyphDrawer *drawer, f32 depth);

static __forceinline bool Exchange(const u8 *&held, const u8 *image)
{
    const u8 *old = held;
    held = image;
    return old != image;
}

static __forceinline nw::font::GlyphRecord *GetGlyph(nw::font::DispStringBuffer *buffer, u32 index)
{
    return &((nw::font::GlyphRecord *) (buffer->m_glyphs))[index];
}

static __forceinline void SetPosition(nw::font::GlyphVertex &vertex, f32 x, f32 y)
{
    vertex.m_x = x;
    vertex.m_y = y;
}

static __forceinline f32 Advance(f32 from, f32 size, f32 scale)
{
    from += size * scale;
    return from;
}

extern "C" void sub_main_00337D64(nw::font::TextWriter *self, const Unk_FontGlyph *glyph, f32 x)
{
  f32 x_l = x;
    nw::font::TextWriter * h1 = self;
    f32 y = self->mCursorY - glyph->m_13 * self->mScaleY;
    f32 halfX = self->mScaleX * 0.5f;
    f32 halfY = self->mScaleY * 0.5f;
    f32 left = (glyph->m_c - 0.5f) / glyph->m_8;
    f32 right = (glyph->m_c + glyph->m_4.m_1 + 0.5f) / glyph->m_8;
    f32 top = (glyph->m_a - glyph->m_e + 0.5f) / glyph->m_a;
    f32 bottom = (glyph->m_a - (glyph->m_e + glyph->m_7) - 0.5f) / glyph->m_a;
    nw::font::DispStringBuffer *buffer = self->mStringBuffer;
    if (buffer != 0) {
        u32 h5 = buffer->m_capacity;
        f32 width = (glyph->m_4.m_1 + 1.0f) * self->mScaleX;
        u32 index = buffer->m_count;
        f32 height = (-1.0f - glyph->m_7) * self->mScaleY;
        if (h5 > index) {
            buffer->m_count = index + 1;
            nw::font::GlyphRecord *record = GetGlyph(self->mStringBuffer, index);
            record->m_width = width;
            record->m_height = height;
            record->m_x = x_l - halfX;
            record->m_y = y - halfY;
            record->m_colorStart = self->mTextColors[0];
            record->m_colorEnd = self->mTextColors[1];
            record->m_left = left;
            record->m_top = top;
            record->m_right = right;
            record->m_bottom = bottom;
            record->m_sheet = glyph->m_14;
        }
        return;
    }
    nw::font::GlyphVertex *vertices = self->mDrawer->m_vertices;
    f32 width = glyph->m_4.m_1 + 0.5f;
    f32 height = glyph->m_7 + 0.5f;
    {
        f32 x1 = x_l + width * self->mScaleX;
        f32 y0 = y - halfY;
        f32 y1 = y + height * self->mScaleY;
        SetPosition(vertices[0], x1, y0);
        SetPosition(vertices[1], ((f32) (x_l - halfX)), y0);
        SetPosition(vertices[2], ((f32) (x_l - halfX)), y1);
        SetPosition(vertices[3], x1, y1);
    }
    vertices[0].m_color = self->mVertexColors[0];
    vertices[1].m_color = self->mVertexColors[1];
    vertices[2].m_color = self->mVertexColors[2];
    vertices[3].m_color = self->mVertexColors[3];
    f32 h4 = right;
    vertices[0].m_u = h4;
    vertices[0].m_v = top;
    vertices[1].m_u = left;
    vertices[1].m_v = top;
    f32 h3 = left;
    vertices[2].m_u = h3;
    vertices[2].m_v = bottom;
    vertices[3].m_u = right;
    vertices[3].m_v = bottom;
    {
        u32 texture = 0;
        bool load;
        if (glyph->m_14 == 0) {
            texture = self->mDrawer->m_texture;
            const u8 *image = glyph->m_0;
            load = Exchange(self->mDrawer->m_loadedImage, image);
        } else {
            const Unk_FontGlyph * h0 = glyph;
            texture = h0->m_14->m_0;
            if (texture == 0) {
                sub_main_00154E2C(1, &texture);
                h0->m_14->m_0 = texture;
                load = true;
            } else {
                load = h0->m_12 != 0;
            }
        }
        sub_main_00140A38(0xDE1, texture);
        if (load) {
            sub_main_00339EF8(glyph->m_8, glyph->m_a, glyph->m_10, glyph->m_0, self->mFont->GetTextureWrap(), self->mFont->GetTextureFilter());
        }
    }
    if (h1->mDrawer->m_depth != h1->mCursorZ) {
        sub_main_0050C1B0(h1->mDrawer, h1->mCursorZ);
    }
    sub_main_0050B4D0(6, 0, 4);
}
