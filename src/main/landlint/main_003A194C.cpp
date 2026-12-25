//! 0x003A194C sub_main_003A194C
#include "types.h"
#include "Unk_main_ChunkReader.h"
#include "Unk_main_vtable_005DD758.h"
#include "main/Unk_main_struct_003A17E0.h"
#include "Unk_main_0039DE78.h"

extern "C" u32 sub_main_00132378(u8 *block);
extern "C" void sub_main_0036B194(u8 *dst, u8 *src, s32 flag);
extern const u8 data_005A55FC[];

static __forceinline void Halt() {
    for (;;) {
        if (g_unk_halt_hooks.m_6c) {
            g_unk_halt_hooks.m_6c(data_005A55FC);
        }
    }
}

extern "C" s32 sub_main_003A194C(Unk_main_ChunkReader *self) {
    u32 pos = self->m_24;
    u32 total = self->m_28;
    if (pos >= total) {
        return 1;
    }
    u32 size = self->m_1c;
    s32 last = 0;
    u8 *buf = self->m_8;
    if (pos + size >= total) {
        size = total - pos;
        last = 1;
    }
    if (self->m_4 == 0) {
        pos = self->m_20;
    }
    sub_main_001287EC((Unk_main_0039DAACArc *)self->m_14, size, buf + pos);
    s32 two = self->m_4;
    self->m_24 += size;
    if (two == 0) {
        self->m_20 += size;
    }
    if (last && two) {
        u8 *old = self->m_8;
        u8 *next = self->m_c;
        self->m_28 = sub_main_00132378(old);
        if (self->m_28 + self->m_20 >= self->m_10) {
            Halt();
        }
        sub_main_0036B194(self->m_8, next + self->m_20, 0);
        sub_main_00139DA4(self->m_8);
        self->m_4 = 0;
        self->m_8 = self->m_c;
    }
    return last;
}
