//@flags: fpreg
//! 0x003B8410 sub_main_003B8410
#include "types.h"
#include "main/TextStreamFormat.h"
static __forceinline bool IsLeadByte(u8 c) {
    return (u32)(c - 0x81) <= 0x1e || (u32)(c - 0xe0) <= 0xf;
}
extern "C" void sub_main_003B8410(TextStreamFormat *self, TextStreamSource *out, const pead::SafeString &str, u32 count) {
    u32 length = str.calcLength();
    if (count > length)
        count = length;
    char quote = '"';
    char escape = '\\';
    out->Write(&quote, 1);
    for (u32 i = 0; i < count; i++) {
        if (str.at(i) == '"' || ((i == 0 || !IsLeadByte(str.at(i - 1))) && str.at(i) == '"')) {
            out->Write(&escape, 1);
        }
        out->Write(str.cstr() + i, 1);
    }
    out->Write(&quote, 1);
}
