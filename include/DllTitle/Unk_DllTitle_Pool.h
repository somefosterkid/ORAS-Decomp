#ifndef DLLTITLE_UNK_DLLTITLE_POOL_H
#define DLLTITLE_UNK_DLLTITLE_POOL_H

#include "types.h"

// Unknown: the object at +4 of Unk_DllTitle_vtable_0001F184 (allocated 0x18 bytes by its vf2).
struct Unk_DllTitle_Slot {
    const u8* m_src;
    u16* m_buf;
    u8 m_pad8[0x1c4];
    s32 m_unk1cc;
};

struct Unk_DllTitle_Alloc {
    void* (*alloc)(u32 size);
    void (*release)(void* p);
};
extern "C" Unk_DllTitle_Alloc data_DllTitle_00022D78;

void f_DllTitle_0000C0B8(Unk_DllTitle_Slot* slot);

struct Unk_DllTitle_Pool {
    Unk_DllTitle_Slot* m_slots;
    u16* m_buf;
    s32 m_size;
    s32 m_want;
    u32 m_pad10;
    s32 m_count;
};

bool f_DllTitle_0001C5C8(Unk_DllTitle_Pool* pool, const u8* src, s32 bytes);

#endif
