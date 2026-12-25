#ifndef MAIN_TEXTSTREAMFORMAT_H
#define MAIN_TEXTSTREAMFORMAT_H

#include "types.h"
#include "Unk_main_vtable_005DEA20.h"
#include "Unk_main_vtable_005DE9E0.h"
#include "pead/peadStringUtil.h"
#include "Unk_main_vtable_005DEB40.h"
#include "main/TextStreamSource.h"

// The text form of a parameter stream: words separated by the delimiter characters, with quotes and comments.
class TextStreamFormat : public Unk_main_vtable_005DEA20 {
public:
    TextStreamFormat();
    ~TextStreamFormat();  // code.bin:003BA368
    Unk_main_vtable_005DE9E0 m_delimiters;  // +0x4
};

// printf into a buffered string (cuts the text at the buffer size)
extern "C" int sub_main_003BACFC(pead::BufferedSafeStringBase<char> *self, const char *format, ...);

// The string, followed by the first delimiter character.
__forceinline void TextStreamFormat_WriteString(TextStreamFormat *self, TextStreamSource *out, const pead::SafeString &str) {
    s32 length = str.calcLength();
    out->Write(str.cstr(), length);
    out->Write(self->m_delimiters.Text(), 1);
}

extern Unk_main_vtable_005DEB40 data_006AB174;  // the word read last

#endif
