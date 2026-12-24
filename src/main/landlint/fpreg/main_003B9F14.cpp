//@flags: fpreg
//! 0x003B9F14 sub_main_003B9F14
#include "types.h"
#include "main/TextStreamFormat.h"

extern "C" void sub_main_003B9F14(TextStreamFormat *self, TextStreamSource *out, u32 unused, s64 value) {
    pead::FixedSafeString<32> str;
    sub_main_003BACFC(&str, "%lld", value);
    TextStreamFormat_WriteString(self, out, str);
}
