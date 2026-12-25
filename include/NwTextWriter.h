#ifndef NWTEXTWRITER_H
#define NWTEXTWRITER_H
// nw::font text writer (UTF-16 instance), the layout 0x0054C534 (CalcLineRectImpl) reads; scale/cursor/limit
// members carry the SDK's names, unread ranges are pads.
#include "types.h"
#include "Unk_FontGlyph.h"
#include <stddef.h>
#include "NwRect.h"
#include "RemovedCall.h"
#include "nw/ut/Color.h"

namespace nw {
namespace font {

struct CharStrmReader {
    typedef u16 (CharStrmReader::*ReadNextCharFunc)();

    const void *mCharStrm;
    ReadNextCharFunc mReadFunc;

    CharStrmReader() {}
    explicit CharStrmReader(ReadNextCharFunc func) : mCharStrm(0), mReadFunc(func) {}

    void Set(const u16 *str) { mCharStrm = str; }
    const void *GetCurrentPos() const { return mCharStrm; }
    u16 Next() { return (this->*mReadFunc)(); }
};

struct Font {
    virtual ~Font();                          // slots 0, 1
    virtual int GetWidth() const;             // +0x8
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
    virtual void GetGlyph(Unk_FontGlyph *glyph, u16 code) const;  // +0x40
    virtual void vf17();
    virtual int GetEncoding() const;          // +0x48: 1 takes the reader of data_005B08A0
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual int GetTextureWrap() const;       // +0x5c
    virtual int GetTextureFilter() const;     // +0x60
};

struct TextWriter;

struct PrintContext {
    TextWriter *writer;
    const u16 *str;
    f32 xOrigin;
    f32 yOrigin;
    u32 flags;

    PrintContext(TextWriter *aWriter, const u16 *aStr, f32 aXOrigin, f32 aYOrigin, u32 aFlags)
        : writer(aWriter), str(aStr), xOrigin(aXOrigin), yOrigin(aYOrigin), flags(aFlags) {}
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

// One corner of the quad an immediate glyph is drawn with.
struct GlyphVertex {
    f32 m_x;
    f32 m_y;
    ut::Color8 m_color;
    f32 m_u;
    f32 m_v;
};

// GL objects of a text writer that draws at once (writer +0x40).
struct GlyphDrawer {
    u32 m_00;
    u32 m_texture;               // +0x4: texture object for sheets without one of their own
    GlyphVertex m_vertices[4];   // +0x8
    s32 m_samplerUniforms[8];    // +0x58: locations of the texture settings
    s32 m_combinerUniforms[26];  // +0x78: locations of the texture combiner settings
    u32 m_e0;
    const u8 *m_loadedImage;     // +0xe4: sheet image m_texture holds
    f32 m_depth;                 // +0xe8
};

// A finished command list of a string.
struct StringCommands {
    const u32 *m_buffer;       // +0x0
    u32 m_capacity;            // +0x4
    const u32 *m_deviceBuffer; // +0x8: the same list where the GPU can jump to it
    u32 m_size;                // +0xc: in words
};

// One glyph of a buffered string.
struct GlyphRecord {
    f32 m_width;
    f32 m_height;
    f32 m_x;
    f32 m_y;
    ut::Color8 m_colorStart;
    ut::Color8 m_colorEnd;
    f32 m_left;                    // texture coordinates
    f32 m_top;
    f32 m_right;
    f32 m_bottom;
    Unk_FontSheetTex *m_sheet;     // +0x28
};

// Glyphs collected for one string (writer +0x44).
struct DispStringBuffer {
    u32 m_capacity;            // +0x0
    u16 m_count;               // +0x4
    u8 m_06[3];
    u8 m_flags;                // +0x9: 2 = jump to the list, 4 = jump to its device copy
    u8 m_0a[6];
    StringCommands m_commands; // +0x10
    u8 m_20[8];
    GlyphRecord m_glyphs[1];   // +0x28, m_capacity of them
};

// where the next glyph goes; copied as one object (code.bin 0x0054CA04)
struct CursorPos {
    f32 x;
    f32 y;
};

struct TextWriter {
    // mDrawFlag: how lines are placed against the widest one, and where the cursor is left
    enum DrawFlag {
        HORIZONTAL_ALIGN_CENTER = 0x1,
        HORIZONTAL_ALIGN_RIGHT = 0x2,
        HORIZONTAL_ALIGN_MASK = 0x3,
        VERTICAL_ORIGIN_MIDDLE = 0x100,
        VERTICAL_ORIGIN_BOTTOM = 0x200,
        VERTICAL_ORIGIN_MASK = 0x300
    };

    ut::Color8 mColorMin;        // +0x0
    ut::Color8 mColorMax;        // +0x4
    ut::Color8 mVertexColors[4]; // +0x8
    ut::Color8 mTextColors[2];   // +0x18: start and end of the gradation
    u8 mGradationMode;           // +0x20
    f32 mScaleX;       // +0x24
    f32 mScaleY;       // +0x28
    CursorPos mCursor; // +0x2c
    f32 mCursorZ;      // +0x34
    f32 mFixedWidth;   // +0x38
    const Font *mFont; // +0x3c
    GlyphDrawer *mDrawer;            // +0x40
    DispStringBuffer *mStringBuffer; // +0x44
    bool mIsWidthFixed;  // +0x48
    u8 mAlpha;           // +0x49
    f32 mWidthLimit;     // +0x4c
    f32 mCharSpace;      // +0x50
    f32 mLineSpace;      // +0x54
    s32 m_58;
    u32 mDrawFlag;       // +0x5c: DrawFlag bits
    TagProcessor *mTagProcessor;  // +0x60

    ~TextWriter() { sub_removed(this); }

    f32 GetCursorX() const { return mCursor.x; }
    f32 GetCursorY() const { return mCursor.y; }
    void SetCursorX(f32 x) { mCursor.x = x; }
    void SetCursorY(f32 y) { mCursor.y = y; }
    void MoveCursorX(f32 dx) { mCursor.x += dx; }
    void MoveCursorY(f32 dy) { mCursor.y += dy; }

    int GetFontLineFeed() const { return mFont != NULL ? mFont->GetLineFeed() : 0; }
    f32 GetLineHeight() const { return mLineSpace + GetFontLineFeed() * mScaleY; }
};

}  // namespace font
}  // namespace nw

// only the member at +0x18 is known: the reader of one of the encodings
struct Unk_data_005B08A0 {
    u8 m_0[0x18];
    nw::font::CharStrmReader::ReadNextCharFunc m_18;
};
extern const Unk_data_005B08A0 data_005B08A0;

// nw::font::Font::GetCharStrmReader (main 0x004C4674): the reader for the font's encoding.
// charType is never read: its type picks the overload for the string's characters (both text writers pass 0)
extern "C" void sub_main_004C4674(nw::font::CharStrmReader *reader, const nw::font::Font *font, u16 charType);

#endif
