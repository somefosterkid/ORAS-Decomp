#include "types.h"

extern const u16* data_0062AC70;   // 7-unit prefix: tested against the start of the source and, on the second form, copied in
extern const u16* data_0062AC74;   // 7-unit prefix: the second form drops it from the source

s32 Unk_WStrNCmp(const u16* a, const u16* b, s32 n);   // 0x00102E08
u32 Unk_WStrLen(const u16* s);                          // 0x001003E8
void Unk_WStrCpy(u16* dst, const u16* src);             // 0x001003CC
u32 sub_001003E0(const u16* s);                         // 0x001003E0 (ARM entry of the same length routine)

//! code.bin:0x00413DD0 sub_00413DD0
s32 sub_00413DD0(u16* dst, s32 cap, const u16* src) {
    if (dst) {
        if (!src) {
            *dst = 0;
            return 0;
        }
        if (Unk_WStrNCmp(data_0062AC70, src, 7) == 0) {
            if (Unk_WStrLen(src) < cap) {
                Unk_WStrCpy(dst, src);
                return sub_001003E0(dst);
            }
        } else if (Unk_WStrNCmp(src, data_0062AC74, 7) != 0) {
            if (cap > Unk_WStrLen(src)) {
                Unk_WStrCpy(dst, src);
                return sub_001003E0(dst);
            }
        } else if (cap > 7) {
            Unk_WStrCpy(dst, data_0062AC70);
            src += 7;
            if (Unk_WStrLen(src) + 7 < cap) {
                Unk_WStrCpy(dst + 7, src);
                return Unk_WStrLen(src) + 7;
            }
        }
        *dst = 0;
    }
    return 0;
}
