//@flags: fpreg
//! 0x003BA190 sub_main_003BA190
#include "types.h"
#include "main/TextStreamFormat.h"

extern "C" void sub_main_003BA190(TextStreamFormat *self, TextStreamSource *out, u32 unused, u64 value) {
    pead::FixedSafeString<32> str;
    sub_main_003BACFC(&str, "%llu", value);
    TextStreamFormat_WriteString(self, out, str);
}
