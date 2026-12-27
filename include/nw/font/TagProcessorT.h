#ifndef NW_FONT_TAGPROCESSORT_H
#define NW_FONT_TAGPROCESSORT_H
// g6t8241: the base CalcRect of the tag processor (0x0054D2D4: tab and new line) as the SDK's header template it
// is: overriding processors that call it end in bl; pop, never in a tail call.
#include "NwTextWriter.h"

template <class CharType>
s32 sub_0054D2D4(nw::font::TagProcessor *self, nw::ut::Rect *rect, CharType code, nw::font::PrintContext *context)
{
    switch (code) {
    case '\n': {
        nw::font::TextWriter *writer = context->writer;
        rect->right = writer->GetCursorX();
        rect->top = writer->GetCursorY();
        writer->SetCursorX(context->xOrigin);
        writer->MoveCursorY(writer->GetLineHeight());
        rect->left = writer->GetCursorX();
        rect->bottom = writer->GetCursorY() + writer->mFont->GetHeight() * writer->mScaleY;
        rect->Normalize();
        return nw::font::TagProcessor::OPERATION_NEXT_LINE;
    }
    case '\t': {
        nw::font::TextWriter *writer = context->writer;
        rect->left = writer->GetCursorX();
        const s32 tabWidth = writer->m_58;
        if (tabWidth > 0) {
            const f32 width = tabWidth * (writer->mIsWidthFixed ? writer->mFixedWidth : writer->mFont->GetWidth() * writer->mScaleX);
            const f32 x = writer->GetCursorX() - context->xOrigin;
            writer->SetCursorX(context->xOrigin + width * static_cast<f32>(static_cast<s32>(x / width) + 1));
        }
        rect->right = writer->GetCursorX();
        rect->top = writer->GetCursorY();
        rect->bottom = rect->top + writer->mFont->GetHeight() * writer->mScaleY;
        rect->Normalize();
        return nw::font::TagProcessor::OPERATION_NO_CHAR_SPACE;
    }
    }
    return nw::font::TagProcessor::OPERATION_DEFAULT;
}

#endif
