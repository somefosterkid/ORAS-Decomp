#ifndef NWTEXTWRITER_H
#define NWTEXTWRITER_H
// nw::font text writer (UTF-16 instance), the layout 0x0054C534 (CalcLineRectImpl) reads; scale/cursor/limit
// members carry the SDK's names, unread ranges are pads.
#include "types.h"
#include "Unk_FontGlyph.h"
#include <stddef.h>
#include "NwRect.h"
#include "RemovedCall.h"

namespace nw {
namespace font {

struct CharStrmReader {
    typedef u16 (CharStrmReader::*ReadNextCharFunc)();

    const void *mCharStrm;
    ReadNextCharFunc mReadFunc;

    void Set(const u16 *str) { mCharStrm = str; }
    const void *GetCurrentPos() const { return mCharStrm; }
    u16 Next() { return (this->*mReadFunc)(); }
};

struct Font {
    virtual ~Font();                          // slots 0, 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual int GetLineFeed() const;          // +0x24
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual int GetCharWidth(u16 code) const;  // +0x38
    virtual Unk_FontCharWidths GetCharWidths(u16 code) const;  // +0x3c
};

struct TextWriter;

struct PrintContext {
    TextWriter *writer;
    const u16 *str;
    f32 xOrigin;
    f32 yOrigin;
    u32 flags;
};

struct TagProcessor {
    enum Operation {
        OPERATION_DEFAULT,
        OPERATION_NO_CHAR_SPACE,
        OPERATION_CHAR_SPACE,
        OPERATION_NEXT_LINE,
        OPERATION_END_DRAW
    };

    virtual ~TagProcessor();
    virtual Operation Process(u16 code, PrintContext *context);
    virtual Operation CalcRect(ut::Rect *rect, u16 code, PrintContext *context);
};

struct TextWriter {
    u8 m_00[0x24];
    f32 mScaleX;       // +0x24
    f32 mScaleY;       // +0x28
    f32 mCursorX;      // +0x2c
    f32 mCursorY;      // +0x30
    u8 m_34[0x4];
    f32 mFixedWidth;   // +0x38
    const Font *mFont; // +0x3c
    u8 m_40[0x8];
    bool mIsWidthFixed;  // +0x48
    f32 mWidthLimit;     // +0x4c
    f32 mCharSpace;      // +0x50
    f32 mLineSpace;      // +0x54
    u8 m_58[0x8];
    TagProcessor *mTagProcessor;  // +0x60

    ~TextWriter() { sub_removed(this); }

    int GetFontLineFeed() const { return mFont != NULL ? mFont->GetLineFeed() : 0; }
    f32 GetLineHeight() const { return mLineSpace + GetFontLineFeed() * mScaleY; }
};

}  // namespace font
}  // namespace nw

// nw::font::Font::GetCharStrmReader (main 0x004C4674): the reader for the font's encoding
extern "C" void sub_main_004C4674(nw::font::CharStrmReader *reader, const nw::font::Font *font);

#endif
