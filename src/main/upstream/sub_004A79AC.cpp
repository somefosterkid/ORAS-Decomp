// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004A79AC.cpp
// file: src/main/unsorted/sub_004A79AC__0x004A79AC.cpp
// All struct and member names are guesses.
#include "types.h"
#include "main/upstream/sub_004A79AC_classes.h"

//! 0x004A79AC sub_004A79AC
extern "C" const u8** sub_002FEF64();
extern "C" u32 sub_002DC044(char* to, u32 size, const char* format, u32 value);
extern "C" char* sub_004A79AC(const Unk_Bytes_sub_004A79AC* self, char* text) {
    const Unk_Bytes_sub_004A79AC* bytes = self;  // needed for the match
    u32 length = 0;
    for (u32 i = 0; i < bytes->m_size && length < 0x81; i++) {
        u8 c = bytes->m_bytes[i];
        if ((*sub_002FEF64())[c] & 0x3e) {
            text[length++] = bytes->m_bytes[i];
        } else {
            length += sub_002DC044(text + length, 0x81 - length, "\\x%02X", c);
        }
    }
    text[length] = 0;
    return text;
}

