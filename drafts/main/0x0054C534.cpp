//@flags: fpreg
//! 0x0054C534 sub_main_0054C534
#include "types.h"
#include <float.h>
#include "NwTextWriter.h"

using namespace nw::font;
using nw::ut::Rect;

static __forceinline f32 Min(f32 b, f32 a) { return (a <= b) ? a : b; }
static __forceinline f32 Max(f32 b, f32 a) { return (a >= b) ? a : b; }

extern "C" int sub_main_0054C534(TextWriter *self, Rect *pRect, const u16 **pStr, int length) {
    const u16 *str = *pStr;
    const u16 *end = str + length;
    u16 code;
    const bool bUseLimit = self->mWidthLimit < FLT_MAX;
    f32 x = 0.0f;
    PrintContext context(self, str, x, x, 0);
    bool bCharSpace = false;
    int bOverflow = 0;
    const f32 xOrigin = context.xOrigin;
    const u16 *prStrPos = 0;
    CharStrmReader reader;
    sub_main_004C4674(&reader, self->mFont, 0);
    const f32 h = self->GetLineHeight() - self->mLineSpace;
    pRect->left = 0.0f;
    pRect->right = 0.0f;
    pRect->top = h >= 0.0f ? 0.0f : h;
    pRect->bottom = h <= 0.0f ? 0.0f : h;
    reader.Set(str);
    code = reader.Next();
    while (reader.GetCurrentPos() <= end) {
        if (code < ' ') {
            Rect rect(x, 0.0f, 0.0f, 0.0f);
            const u32 flags = bCharSpace ? 0 : 1;
            const u16 *pos = static_cast<const u16 *>(reader.GetCurrentPos());
            context.flags = flags;
            context.str = pos;
            const bool bUseLimit_in = bUseLimit;
            self->SetCursorX(x);
            if (bUseLimit_in && code != '\n' && prStrPos != 0) {
                PrintContext context2 = context;
                TextWriter myCopy = *self;
                Rect rect2;
                context2.writer = &myCopy;
                self->mTagProcessor->CalcRect(&rect2, code, &context2);
                if (rect2.GetWidth() > 0.0f && myCopy.mCursorX - context.xOrigin > self->mWidthLimit) {
                    bOverflow = 1;
                    code = '\n';
                    reader.Set(prStrPos);
                    continue;
                }
            }
            TagProcessor::Operation operation = self->mTagProcessor->CalcRect(&rect, code, &context);
            reader.Set(context.str);
            pRect->left = Min(rect.left, pRect->left);
            pRect->top = Min(rect.top, pRect->top);
            pRect->right = Max(rect.right, pRect->right);
            pRect->bottom = Max(rect.bottom, pRect->bottom);
            x = self->GetCursorX();
            if (operation == TagProcessor::OPERATION_END_DRAW) {
                *pStr += length;
                return 0;
            } else if (operation == TagProcessor::OPERATION_NO_CHAR_SPACE) {
                bCharSpace = false;
            } else if (operation == TagProcessor::OPERATION_CHAR_SPACE) {
                bCharSpace = true;
            } else if (operation == TagProcessor::OPERATION_NEXT_LINE) {
                break;
            }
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
            if (bUseLimit && prStrPos != 0 && crntRx - xOrigin > self->mWidthLimit) {
                bOverflow = 1;
                code = '\n';
                reader.Set(prStrPos);
                continue;
            }
            x = crntRx;
            pRect->left = Min(x, pRect->left);
            pRect->right = Max(x, pRect->right);
            bCharSpace = true;
        }
        if (bUseLimit) {
            prStrPos = static_cast<const u16 *>(reader.GetCurrentPos());
        }
        code = reader.Next();
    }
    const u16 **pStr_s = pStr;
    *pStr_s = static_cast<const u16 *>(reader.GetCurrentPos());
    return bOverflow;
}
