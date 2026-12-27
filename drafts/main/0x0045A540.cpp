//@flags: O2
//! 0x0045A540 sub_main_0045A540
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
extern "C" void sub_main_003016E0(u8 *dst, s32 size);
extern const u16 data_0058C84C[][2];

static inline void SetEntry(u8 *self, u16 index, const u16 *row) {
    u8 *entry = self + 4 + index * 0x10;
    u16 id = row[0];
    u8 value = *(const u8 *) &row[1];
    bool kHeld0 = false;
    *(s16 *)(entry + 2) = kHeld0;
    *(s16 *)(entry + 4) = kHeld0;
    entry[0] = 5;
    *(u16 *)(entry + 6) = id;
    *(f32 *)(entry + 8) = (f32) value;
    entry[0xC] = 1;
}

extern "C" void sub_main_0045A540(u8 *self) {
    sub_main_003016E0(self + 4, 0x640);
    u32 n = 0;
    u8 *entry = self + 4;
    do {
        entry[0] = 0;
        *(s16 *)(entry + 2) = 0;
        *(s16 *)(entry + 4) = 0;
        *(s16 *)(entry + 6) = 0;
        *(f32 *)(entry + 8) = 0.0f;
        n++;
        entry[0xC] = 0;
        entry += 0x10;
    } while (n < 0x64);
    for (u32 i = 0; i < 0x5A; i++) {
        u8 * h4 = self;
        {
            u8 * h1 = h4 + 4;
            const u16 *row = data_0058C84C[i];
            u8 *entry = h1 + i * 0x10;
            s32 h2 = 0;
            bool kHeld0 = false;
            const u16 * h6 = row;
            const u8 * h3 = (const u8 *) &h6[1];
            u16 id = h6[h2];
            u8 value = *h3;
            bool h5 = kHeld0;
            {
                s16 *at_8 = (s16 *)(entry + 2);
                *at_8 = h5;
            }
            u8 * h0 = entry;
            {
                s16 *at_8 = (s16 *)(h0 + 4);
                *at_8 = h5;
            }
            h0[0] = 5;
            *(u16 *)(h0 + 6) = id;
            *(f32 *)(h0 + 8) = (f32) value;
            h0[0xC] = 1;
        }
    }
}
