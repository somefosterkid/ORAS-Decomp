#ifndef MAIN_UNK_TEXTSINK_003B9A54_H
#define MAIN_UNK_TEXTSINK_003B9A54_H
#include "types.h"
// Output object of sub_main_003B9A54: only its second virtual slot is used there (characters and their count).
class Unk_TextSink_003B9A54 {
public:
    virtual void vf0();
    virtual void Write(const char *text, u32 size);  // slot 1
};
#endif
