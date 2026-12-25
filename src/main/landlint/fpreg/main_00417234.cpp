//@flags: fpreg
//! 0x00417234 sub_main_00417234
#include "types.h"
#include "Unk_FileFinder_00417354.h"
#include "main/Unk_main_004172A0.h"
static __forceinline void *Alloc8(Unk_PoolAlloc *h, const u32 &n, const u32 &al) { return h->Alloc(n, al); }
extern "C" void sub_main_00417234(Unk_FileFinder_00417354 *self, Unk_PoolAlloc **alloc, bool quiet, const wchar_t *path, s32 maxEntries)
{
    const u32 &k = 0x8A00;
    const u32 &a = 4;
    self->m_maxEntries = maxEntries;
    self->m_alloc = alloc;
    self->m_quiet = quiet;
    self->m_buffer = Alloc8(*alloc, k, a);
    u32 res = self->m_dir.Open(path);
    u32 flag = res >> 31;
    self->m_4 = flag ^ 1;
    if (!self->m_4) {
        if (!quiet)
            sub_main_0041554C(res);
    }
}
