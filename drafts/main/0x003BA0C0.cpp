//@flags: fpreg
//! 0x003BA0C0 sub_main_003BA0C0
// fuzzy twin of 0x003B9984 sub_main_003B9984 (tools/g6/fuzzytwin.py, similarity 1.000)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
extern "C" void sub_main_003BACFC(u8 *str, const char *format, u32 value);
extern "C" void sub_main_0056B168(u8 *str);

static inline const char *StringText(u8 *str) {
    (*(void (***)(u8 *))str)[2](str);
    return *(const char **)(str + 4);
}

static inline s32 StringLength(u8 *str) {
    const char *text = StringText(str);
    s32 len = 0;
    while (len <= 0x40000 && text[len] != 0) {
        len++;
    }
    if (len > 0x40000) {
        len = 0;
    }
    return len;
}

static inline void WriteText(u8 *out, const char *text, s32 len) {
    (*(void (***)(u8 *, const char *, s32))out)[1](out, text, len);
}

static inline void WriteFirst(u8 *str, u8 *out) {
    WriteText(out, StringText(str), 1);
}

//! 0x003BA0C0 sub_main_003BA0C0
extern "C" void sub_main_003BA0C0(u8 *self, u8 *out, u32 arg2, u32 value) {
    u8 str[0x30];
    sub_main_0056B168(str);
    sub_main_003BACFC(str, "%u", value);
    s32 len = StringLength(str);
    const char* a_1 = StringText(str);
    WriteText(out, a_1, len);
    u8* a_53 = out;
    WriteFirst(self + 4, a_53);
}
