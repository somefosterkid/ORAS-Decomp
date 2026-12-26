//@flags: fpreg
//! 0x0054CA60 sub_main_0054CA60
#include "types.h"
#include <float.h>
#include "NwTextWriter.h"

using namespace nw::font;
using nw::ut::Rect;

extern "C" f32 sub_main_0054C2E8(TextWriter *self, f32 *xOrigin, f32 *yOrigin, const u16 *str, int length);
extern "C" int sub_main_0054C534(TextWriter *self, Rect *pRect, const u16 **pStr, int length);
extern "C" f32 sub_main_0033868C(TextWriter *self, u32 code);
extern "C" f32 sub_main_004F3E68(f32 x);

static __forceinline f32 Max(f32 a, f32 b) { return (a >= b) ? a : b; }

static __forceinline f32 CalcLineWidth(const TextWriter *self, const u16 *str, int length) {
    Rect rect;
    TextWriter myCopy = *self;
    myCopy.SetCursorX(0.0f);
    myCopy.SetCursorY(0.0f);
    sub_main_0054C534(&myCopy, &rect, &str, length);
    return rect.GetWidth();
}

extern "C" f32 sub_main_0054CA60(const u16 * str, TextWriter * self, int length) {
    const u16 *prStreamPos = str;
    const u16 *prevNewLinePos = prStreamPos;
    f32 xOrigin = self->GetCursorX();
    f32 yOrigin = self->GetCursorY();
    const f32 orgCursorY = self->GetCursorY();
    CharStrmReader reader;
    bool bCharSpace = false;
    f32 x = 0.0f;
    const f32 xStart = x;
    const bool bUseLimit = self->mWidthLimit < FLT_MAX;
    f32 textWidth = sub_main_0054C2E8(self, &xOrigin, &yOrigin, str, length);
    const f32 yCursorAdj = orgCursorY - self->mCursorY;
    PrintContext context(self, str, xOrigin, yOrigin, 0);
    u16 code;
    TextWriter * self_in = self;
    sub_main_004C4674(&reader, self_in->mFont, 0);
    const u16 * str_in = str;
    const bool bUseLimit_in = bUseLimit;
    reader.Set(str_in);
    const f32 yCursorAdj_in = yCursorAdj;
    code = reader.Next();
    while (static_cast<const u16 *>(reader.GetCurrentPos()) - str <= length) {
        if (code < ' ') {
            context.str = static_cast<const u16 *>(reader.GetCurrentPos());
            context.flags = bCharSpace ? 0 : 1;
            if (bUseLimit_in && code != '\n' && prStreamPos != prevNewLinePos) {
                PrintContext context2 = context;
                TextWriter myCopy = *self;
                Rect rect;
                context2.writer = &myCopy;
                self->mTagProcessor->CalcRect(&rect, code, &context2);
                if (rect.GetWidth() > 0.0f && myCopy.mCursorX - context.xOrigin > self->mWidthLimit) {
                    code = '\n';
                    reader.Set(prStreamPos);
                    continue;
                }
            }
            TagProcessor::Operation operation = self->mTagProcessor->Process(code, &context);
            x = self->mCursorX - xOrigin;
            if (operation == TagProcessor::OPERATION_NEXT_LINE) {
                if ((self->mDrawFlag & TextWriter::HORIZONTAL_ALIGN_MASK) == TextWriter::HORIZONTAL_ALIGN_CENTER) {
                    const int remain = length - (context.str - str);
                    const f32 width = CalcLineWidth(self, context.str, remain);
                    const f32 halfLine = width * 0.5f;
                    const f32 offset = sub_main_004F3E68(textWidth * 0.5f) - sub_main_004F3E68(halfLine);
                    self->SetCursorX(context.xOrigin + offset);
                } else if ((self->mDrawFlag & TextWriter::HORIZONTAL_ALIGN_MASK) == TextWriter::HORIZONTAL_ALIGN_RIGHT) {
                    const int remain = length - (context.str - str);
                    const f32 width = CalcLineWidth(self, context.str, remain);
                    const f32 offset = textWidth - width;
                    self->SetCursorX(context.xOrigin + offset);
                } else {
                    const f32 width = self->mCursorX - context.xOrigin;
                    textWidth = (width <= textWidth) ? textWidth : width;
                    self->SetCursorX(context.xOrigin);
                }
                if (bUseLimit_in) {
                    prevNewLinePos = static_cast<const u16 *>(reader.GetCurrentPos());
                }
                bCharSpace = false;
            } else if (operation == TagProcessor::OPERATION_NO_CHAR_SPACE) {
                bCharSpace = false;
            } else if (operation == TagProcessor::OPERATION_CHAR_SPACE) {
                bCharSpace = true;
            } else if (operation == TagProcessor::OPERATION_END_DRAW) {
                break;
            }
            reader.Set(context.str);
        } else {
            f32 crntRx = x;
            if (bCharSpace) {
                crntRx += self->mCharSpace;
            }
            if (self->mIsWidthFixed) {
                crntRx += self->mFixedWidth;
            } else {
                crntRx += self->mFont->GetCharWidth(code) * self->mScaleX;
            }
            if (bUseLimit_in && prStreamPos != prevNewLinePos && crntRx - xStart > self->mWidthLimit) {
                code = '\n';
                reader.Set(prStreamPos);
                continue;
            }
            x = crntRx;
            if (bCharSpace) {
                self->MoveCursorX(self->mCharSpace);
            }
            bCharSpace = true;
            sub_main_0033868C(self, code);
        }
        if (bUseLimit_in) {
            prStreamPos = static_cast<const u16 *>(reader.GetCurrentPos());
        }
        code = reader.Next();
    }
    textWidth = Max(textWidth, self->mCursorX - context.xOrigin);
    const u32 origin = self->mDrawFlag & TextWriter::VERTICAL_ORIGIN_MASK;
    const u32 origin_in = origin;
    if (origin_in == TextWriter::VERTICAL_ORIGIN_MIDDLE || origin_in == TextWriter::VERTICAL_ORIGIN_BOTTOM) {
        const f32 orgCursorY_in = orgCursorY;
        self->SetCursorY(orgCursorY_in);
    } else {
        self->MoveCursorY(yCursorAdj_in);
    }
    return textWidth;
}
