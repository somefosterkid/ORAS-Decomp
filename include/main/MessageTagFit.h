// Fits a message's text into its text box panes (font width tags, horizontal font scale).
#ifndef HOIST_MESSAGE_TAG_FIT_H
#define HOIST_MESSAGE_TAG_FIT_H

#include "types.h"
#include "main/Vec2.h"

struct MessageFitFont {
    virtual void vf00();
    virtual void vf04();
    virtual s32 GetWidth();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual s32 GetCharWidth(u16 code);
};

inline bool IsSameSize(nw::lyt::Vec2 a, nw::lyt::Vec2 b)
{
    if (a.x == b.x && a.y == b.y) {
        return true;
    }
    return false;
}

struct MessageFitTextBox {
    u8 m_pad0[0x48];
    f32 m_width;                    // +0x48
    u8 m_pad4C[0xE4 - 0x4C];
    nw::lyt::Vec2 m_fontSize;       // +0xE4
    u8 m_padEC[0xFE - 0xEC];
    u8 m_dirtyFlags;                // +0xFE

    void SetFontSize(const nw::lyt::Vec2 &size)
    {
        bool changed = !IsSameSize(m_fontSize, size);
        m_dirtyFlags |= changed;
        if (changed) {
            m_fontSize = size;
        }
    }
};

struct MessageFitEntry {
    MessageFitTextBox *m_textBox;
    u8 m_pad4[0x68 - 4];
};

struct MessageFitText {
    u32 m_0;
    u16 *m_str;                     // +0x04
};

struct MessageTagFit {
    u32 m_0;
    MessageFitEntry *m_entries;     // +0x04
    MessageFitText *m_text;         // +0x08
    u8 m_padC[0xB8 - 0xC];
    u8 m_B8;                        // +0xB8
    u8 m_padB9[0xC0 - 0xB9];
    s32 m_C0;                       // +0xC0
    u32 m_C4;
    MessageFitFont *m_font;         // +0xC8
    f32 m_fontWidth;                // +0xCC
    f32 m_baseFontWidth;            // +0xD0
    s32 m_entryCount;               // +0xD4
};

#endif
