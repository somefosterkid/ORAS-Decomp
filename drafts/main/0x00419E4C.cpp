//@flags: fpreg
//! 0x00419E4C sub_main_00419E4C
#include "types.h"
#include "main/MessageTagFit.h"

extern "C" {
void sub_main_003A719C(MessageTagFit *self, void *arg1);
s32 sub_main_0041942C(MessageFitTextBox *textBox, s32 type);
u32 sub_0014DFEC(const u16 *str);
u32 sub_0014E004(const u16 *str, u32 index);
u16 *sub_main_0014E040(u16 *str);
s32 sub_main_00419290(const u16 *str, MessageFitFont *font, s32 a2, f32 scale);
}

static __forceinline u8 TagGroup(const u16 *p) { return sub_0014DFEC(p) >> 8; }
static __forceinline u8 TagIndex(const u16 *p) { return sub_0014DFEC(p); }
static __forceinline void FitWidthTag(MessageTagFit *self, u16 *tag)
{
    f32 oldWidth = self->m_fontWidth;
    f32 limit = (f32)((u32)((f32)sub_0014E004(tag, 0) * oldWidth) >> 8);
    u16 *p = sub_main_0014E040(tag);
    MessageFitFont *font = self->m_font;
    f32 fontWidth = self->m_fontWidth;
    s32 width = 0;
    while (*p != 0) {
        if (*p == 0x10) {
            if (TagGroup(p) == 0xBD && TagIndex(p) == 8) {
                break;
            }
            p = sub_main_0014E040(p);
        } else {
            width += font->GetCharWidth(*p);
            p++;
        }
    }
    f32 scale = fontWidth / (f32)font->GetWidth();
    f32 textWidth = (f32)width * scale;
    u16 ratio = 1000;
    if (textWidth > limit) {
        ratio = (u16)(u32)(limit / textWidth * 1000.0f);
    }
    tag[3] = ratio;
    tag[2] = 0xBD07;
}

static __forceinline void SetAllFontWidth(MessageTagFit *self, f32 width, f32 height)
{
    self->m_fontWidth = width;
    for (s32 i = 0; i < self->m_entryCount; i++) {
        nw::lyt::Vec2 size;
        size.x = width;
        size.y = height;
        self->m_entries[i].m_textBox->SetFontSize(size);
    }
}

extern "C" void sub_main_00419E4C(MessageTagFit *self, void *arg1, s32 type)
{
    self->m_C0 = 0;
    self->m_B8 = 0;
    sub_main_003A719C(self, arg1);
    u16 *str = self->m_text->m_str;
    while (*str != 0) {
        if (*str == 0x10) {
            if (TagGroup(str) == 0xBD && TagIndex(str) == 6) {
                FitWidthTag(self, str);
            }
            str = sub_main_0014E040(str);
        } else {
            str++;
        }
    }
    {
        s32 narrow = sub_main_0041942C(self->m_entries->m_textBox, type);
        f32 height = self->m_entries->m_textBox->m_fontSize.y;
        f32 width = self->m_baseFontWidth;
        if (narrow != 0) {
            width *= 0.78125f;
            SetAllFontWidth(self, width, height);
        } else {
            SetAllFontWidth(self, width, height);
        }
    }
    MessageFitFont *font = self->m_font;
    f32 scale = self->m_fontWidth;
    s32 lineWidth = sub_main_00419290(self->m_text->m_str, font, 0, scale);
    MessageFitTextBox *textBox = self->m_entries->m_textBox;
    if (textBox->m_width < (f32)lineWidth) {
        f32 y = textBox->m_fontSize.y;
        self->m_fontWidth = textBox->m_width / (f32)lineWidth * self->m_fontWidth;
        f32 x = self->m_fontWidth - 0.05f;
        nw::lyt::Vec2 size;
        size.x = x;
        size.y = y;
        for (s32 i = 0; i < self->m_entryCount; i++) {
            self->m_entries[i].m_textBox->SetFontSize(size);
        }
    }
}
