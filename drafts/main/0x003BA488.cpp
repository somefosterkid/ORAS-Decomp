//@flags: fpreg
//! 0x003BA488 sub_main_003BA488
#include "types.h"
#include "main/TextStreamFormat.h"
extern "C" void sub_main_003BA488(void *self, TextStreamSource *out, const pead::SafeString &str, u32 count) {
    u32 length = str.calcLength();
    if (length > count)
        length = count;
    out->Write(str.cstr(), length);
    char zero = 0;
    for (; length < count; ++length)
        out->Write(&zero, 1);
}
