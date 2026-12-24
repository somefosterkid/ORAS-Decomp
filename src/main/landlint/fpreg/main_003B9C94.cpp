//@flags: fpreg
//! 0x003B9C94 sub_main_003B9C94
#include "types.h"
#include "main/TextStreamFormat.h"

extern "C" void sub_main_003B9C94(TextStreamFormat *self, TextStreamSource *out, f32 value) {
    pead::FixedSafeString<32> str;
    sub_main_003BACFC(&str, "%.8f", value);
    TextStreamFormat_WriteString(self, out, str);
}
