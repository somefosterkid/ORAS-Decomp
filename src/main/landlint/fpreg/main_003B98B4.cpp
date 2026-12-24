//@flags: fpreg
//! 0x003B98B4 sub_main_003B98B4
#include "types.h"
#include "main/TextStreamFormat.h"

extern "C" void sub_main_003B98B4(TextStreamFormat *self, TextStreamSource *out, u32 unused, s32 value) {
    pead::FixedSafeString<32> str;
    sub_main_003BACFC(&str, "%d", value);
    TextStreamFormat_WriteString(self, out, str);
}
