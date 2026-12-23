#ifndef MAIN_TEXTSTREAMFORMAT_H
#define MAIN_TEXTSTREAMFORMAT_H

#include "types.h"
#include "Unk_main_vtable_005DEA20.h"
#include "Unk_main_vtable_005DE9E0.h"
#include "Unk_main_vtable_005DEB40.h"
#include "main/TextStreamSource.h"

// The text form of a parameter stream: words separated by the delimiter characters, with quotes and comments.
class TextStreamFormat : public Unk_main_vtable_005DEA20 {
public:
    TextStreamFormat();
    Unk_main_vtable_005DE9E0 m_delimiters;  // +0x4
};

extern Unk_main_vtable_005DEB40 data_006AB174;  // the word read last

#endif
