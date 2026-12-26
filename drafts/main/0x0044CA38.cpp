//! 0x0044CA38 sub_main_0044CA38
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

// Request record passed by address to sub_main_0044F8A8 (0x24 bytes in the game's frame)
struct Sub44F8A8Rec {
  u16 kind;
  u16 enable;
  s32 value;
  f32 a;
  f32 b;
  f32 c;
  f32 d;
  u32 zero;
  u32 tail[2];
};

struct Sub44CA38Pair {
  s32 id;
  s32 value;
};

extern u8 data_005F4F88[];
extern "C" void sub_main_0044F8A8(u32 param_1, Sub44F8A8Rec *param_2, u32 param_3, u32 param_4);
extern "C" void sub_main_0044CA38(uint param_1)
{
    Sub44CA38Pair list[2];
    Sub44F8A8Rec rec;
    const int kHeld3C = 0x3C;
    if (*(u8 *)(data_005F4F88 + 1) == 0) {
        return;
    }
    u8 * c7_0 = *(u8 **)(data_005F4F88 + 0x10);
    u8 *obj = *(u8 **)(c7_0 + 0x18);
    int kHeld0 = 0;
    uint flags = *(uint *)(obj + 8);
    if ((param_1 & flags) != kHeld0) {
        u32 h1 = flags & ~param_1;
        flags = h1;
        *(uint *)(obj + 8) = flags;
        s32 h0_0 = *(s32 *)(obj + 0x10);
        if (flags == kHeld0) {
            int i = kHeld0;
            int n = 0;
            s32 h0 = 0;
            {
                u8 * h0_1 = obj + 0xc;
                s32 a = *(s32 *)(h0_1);
                if (a != -1) {
                    list[h0].id = a;
                    list[0].value = h0_0;
                    n = 1;
                }
            }
            s32 b = *(s32 *)(obj + 0x14);
            if (b != -1) {
                s32 c = *(s32 *)(obj + 0x18);
                list[n].id = b;
                list[n].value = c;
                n = n + 1;
            }
            if (n > kHeld0) {
                do {
                    rec.kind = kHeld3C;
                    rec.enable = 1;
                    rec.b = 0.0f;
                    rec.a = 1.0f;
                    rec.c = 1.0f;
                    rec.d = 1.0f;
                    rec.zero = kHeld0;
                    rec.value = list[i].value;
                    Sub44F8A8Rec *rec_at = &rec;
                    const s32 &k = 0;
                    sub_main_0044F8A8(list[i].id, rec_at, 0xffffffff, k);
                    i = i + 1;
                } while (i < n);
            }
        }
    }
}
