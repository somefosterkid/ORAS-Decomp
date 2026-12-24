//@flags: fpreg
//! 0x003B9FF0 sub_main_003B9FF0
#include "types.h"
#include "main/TextStreamFormat.h"

extern "C" void sub_main_003B9FF0(TextStreamFormat *self, TextStreamSource *out, u32 unused, u32 value) {
    pead::FixedSafeString<32> str;
    sub_main_003BACFC(&str, "%u", value);
    TextStreamFormat_WriteString(self, out, str);
}
