//@flags: fpreg
//! 0x001EB164 sub_main_001EB164
#include "types.h"
#include "version.h"
#include "main/Unk_Record_001EB164.h"
extern "C" s32 sub_main_00173F0C(void *p, s32 n, s32 init);
static __forceinline s32 Find(s32 a, s32 b, s32 c, s32 d) {
    if (a == GAME_VERSION) return 0;
    if (b == GAME_VERSION) return 1;
    if (c == GAME_VERSION) return 2;
    if (d == GAME_VERSION) return 3;
    return -1;
}
extern "C" s32 sub_main_001EB164(Unk_Record_001EB164 *self) {
    s32 crc = sub_main_00173F0C(self, 0x80E4, 0xFFFF);
    if (self->m_80E4 != crc) {
        return 1;
    }
    const s32 a = data_00581B58.m_3c;
    const s32 b = data_00581B58.m_40;
    const s32 c = data_00581B58.m_44;
    const s32 d = data_00581B58.m_48;
    s32 i = Find(a, b, c, d);
    if (i >= 0 && (self->m_6 & (1 << i))) {
        return 0;
    }
    return 3;
}
