#ifndef UNK_MAIN_TEXTWRITER_H
#define UNK_MAIN_TEXTWRITER_H

#include "types.h"
#include "pead/peadStringUtil.h"

// where code.bin 0x003B968C writes its text: slot 1 takes a block and its length
class Unk_main_TextSink {
public:
    virtual void vf0();
    virtual void Write(const void *data, s32 length);
};

// writes a number followed by the separator kept at +0x4
struct Unk_main_TextWriter {
    u32 unk_00;
    pead::SafeString m_separator;
};

extern "C" void sub_main_003BACFC(pead::BufferedSafeStringBase<char> *out, const char *format, ...);

#endif
