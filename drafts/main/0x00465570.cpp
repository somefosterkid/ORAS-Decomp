//! 0x00465570 sub_main_00465570
// savedata: draws a new secure value (upper half = old upper half + 1) and logs it
#include "types.h"
#include "SaveBlock.h"
#include "Unk_main_vtable_005E0D14.h"

extern "C" void sub_00126174(s32 level, const wchar_t *fmt, ...);  // the log call the linker removed
extern "C" void sub_002E0D88(void *out, u32 size);  // fills out with random bytes

static __inline void PrintSecureValues(const SaveBlock *blk) {
    sub_00126174(3, L"...", blk->m_flagA >> 32, (u32)blk->m_flagA);
    sub_00126174(3, L"...", blk->m_flagB >> 32, (u32)blk->m_flagB);
    sub_00126174(3, L"...", blk->m_trash >> 32, (u32)blk->m_trash);
}

//! 0x00465570 sub_main_00465570
extern "C" u64 sub_main_00465570(Unk_main_vtable_005E0D14 *self) {
    SaveBlock *blk = self->m_block;
    sub_00126174(3, L"...");
    PrintSecureValues(blk);
    u64 value;
    do {
        sub_002E0D88(&value, sizeof(value));
        value = (u32)value | ((blk->m_flagA & 0xFFFFFFFF00000000ULL) + 0x100000000ULL);
    } while (value == 0 || value == blk->m_flagA || blk->m_flagB == value);
    // shift the history: now -> prev -> trash (the two pointer copies give the game's register choice)
    SaveBlock *tmp = blk;
    SaveBlock *src = tmp;
    u64 prev = src->m_flagB;
    u64 now = blk->m_flagA;
    blk->m_trash = prev;
    blk->m_flagB = now;
    blk->m_flagA = value;
    PrintSecureValues(blk);
    return value;
}
