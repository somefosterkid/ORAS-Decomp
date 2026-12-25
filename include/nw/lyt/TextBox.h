#ifndef NW_LYT_TEXTBOX_H
#define NW_LYT_TEXTBOX_H

#include "types.h"
#include "nw/lyt/Material.h"
#include "nw/lyt/PaneConstruct.h"
#include "nw/lyt/ResBlockSet.h"

// nw::lyt::TextBox (vtable 0x005DBE58 in the rev2 build), 0x108 bytes in the 32-bit build: its constructor
// 0x003275BC names the members. The older views of the object are Unk_main_vtable_005DC048 and TextBoxPane.
namespace nw {
namespace lyt {

namespace res {
struct TextBox : PaneBlock {
    u16 textBufBytes;    // +0x4C, with the closing zero
    u16 textStrBytes;    // +0x4E
    u16 materialIdx;     // +0x50
    u16 fontIdx;         // +0x52
    u8 textPosition;     // +0x54
    u8 textAlignment;    // +0x55
    u8 pad56[2];
    u32 textStrOffset;   // +0x58, from the block's start
    u8 textColors[2][4]; // +0x5C  r, g, b, a
    Float2 fontSize;     // +0x64
    f32 charSpace;       // +0x6C
    f32 lineSpace;       // +0x70
};
}  // namespace res

class TextBox : public PaneImpl {
public:
    TextBox(const res::TextBox* block, const ResBlockSet& blockSet, u16 allocStrBytes, bool shallowName);
    virtual void Slot00();

    // Marks a change that the glyphs have to be built again for, and says whether there is one.
    bool UpdateTextDirty(bool changed) {
        m_flags |= changed;
        return changed;
    }
    void SetVisible(bool visible) { m_flag = (m_flag & 0xFE) | (visible ? 1 : 0); }
    void SetTranslate(const Vec3& pos) {
        m_translate = pos;
        m_flag &= 0xCF;
    }
    void SetTextColor(const ColorRgba& top, const ColorRgba& bottom) {
        m_textColors[0] = top;
        m_textColors[1] = bottom;
    }
    void SetFontSize(const Float2& size) {
        if (UpdateTextDirty(!(m_fontSize == size))) {
            static_cast<Float2&>(m_fontSize) = size;
        }
    }
    void SetCharSpace(f32 space) {
        if (UpdateTextDirty(m_charSpace != space)) {
            m_charSpace = space;
        }
    }
    u8 GetTextPositionH() const { return m_textPosition % 3; }
    u8 GetTextPositionV() const { return m_textPosition / 3; }
    void SetTextPositionH(u8 pos) {
        if (UpdateTextDirty(GetTextPositionH() != pos)) {
            m_textPosition = GetTextPositionV() * 3 + pos;
        }
    }
    void SetTextPositionV(u8 pos) {
        if (UpdateTextDirty(GetTextPositionV() != pos)) {
            m_textPosition = pos * 3 + GetTextPositionH();
        }
    }

    u16* m_textBuf;              // +0xD4
    MaterialColor m_textColors[2];  // +0xD8 top, bottom
    const void* m_font;          // +0xE0
    PaneSize m_fontSize;         // +0xE4
    f32 m_lineSpace;             // +0xEC
    f32 m_charSpace;             // +0xF0
    const void* m_tagProcessor;  // +0xF4 (name guessed)
    u16 m_textBufLen;            // +0xF8
    u16 m_textLen;               // +0xFA
    u8 m_textPosition;           // +0xFC, horizontal + 3 * vertical
    u8 m_textAlignment;          // +0xFD
    u8 m_flags;                  // +0xFE, bit 0: the text changed
    u8 m_padFF;
    Material* m_material;        // +0x100
    void* m_104;                 // +0x104
};

}  // namespace lyt
}  // namespace nw

#ifdef __CC_ARM  /* 32-bit build only: pointers are 4 bytes */
typedef char nw_lyt_TextBox_size_check[sizeof(nw::lyt::TextBox) == 0x108 ? 1 : -1];
#endif

#endif
