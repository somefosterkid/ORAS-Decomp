//@flags: fpreg
//! 0x0040CDE4 sub_main_0040CDE4
#include "types.h"
#include "Unk_FileFinder_00417354.h"
#include "main/Unk_main_Batch00402A7C.h"

extern "C" s32 Unk_WStrLenC(const u16 *);
s32 Unk_WStrLen(const u16 *);
extern "C" void sub_main_001003CC(u16 *dst, const u16 *src);
extern "C" s32 sub_main_00414F90(u16 *out, s32 size, u8 archive, s32 unused);
extern "C" bool sub_main_00415C84(Unk_main_0040F030 *path);
extern "C" void sub_main_00417234(Unk_FileFinder_00417354 *finder, Unk_PoolAlloc **alloc, u8 quiet, const u16 *path,
                                  s32 maxEntries);
extern "C" void sub_main_004173E8(Unk_FileFinder_00417354 *finder);
extern "C" void sub_main_004177E4(Unk_main_0040F030 *path, const u16 *name);
extern "C" void sub_main_00417924(Unk_main_0040F030 *path, const u16 *str);
extern "C" void sub_main_0041752C(Unk_main_0040F030 *path, const u16 *str);
extern "C" void sub_main_004E6B10(Unk_main_0040F030 *path, u16 *out, s32 size);

static __forceinline void *Alloc8(const u32 &al, Unk_PoolAlloc *h, const u32 &n) { return h->Alloc(n, al); }

static __forceinline s32 GetName(u16 *out, const s32 &size, u8 archive) { return sub_main_00414F90(out, size, archive, 0); }

static __forceinline void Del(Unk_main_0040CF64 *self) {
    Unk_FileFinder_00417354 *finder = self->m_c;
    Unk_PoolAlloc **alloc;
    Unk_FileFinder_00417354 *zero = 0;
    if (finder != 0) {
        alloc = self->m_alloc;
        if (finder != 0) {
            sub_main_00417424(finder);
        }
        (*alloc)->Free(finder);
        self->m_c = zero;
    }
}

extern "C" s32 sub_main_0040CDE4(Unk_main_0040CF64 *self) {
    if (!sub_main_004172A0(self->m_8)) {
        return 0;
    }
    if (sub_main_004E6848(self->m_8)) {
        const u16 *name = sub_main_004E68F4(self->m_8);
        if (Unk_WStrLen(name) == 8) {
            sub_main_004177E4(&self->m_10, name);
            if (sub_main_00415C84(&self->m_10)) {
                Del(self);
                sub_main_00417924(&self->m_10, (const u16 *)L"");
                sub_main_0041752C(&self->m_10, (const u16 *)L"");
                u16 buf[0x1E];
                s32 len = GetName(buf, 0x1E, self->m_4);
                sub_main_001003CC(buf + len, (const u16 *)L"/");
                len++;
                sub_main_004E6B10(&self->m_10, buf + len, 0x1E - len);
                Unk_FileFinder_00417354 *finder =
                    (Unk_FileFinder_00417354 *)Alloc8(4, *self->m_alloc, sizeof(Unk_FileFinder_00417354));
                if (finder != 0) {
                    sub_main_004173E8(finder);
                }
                self->m_c = finder;
                sub_main_00417234(finder, self->m_alloc, self->m_4, buf, 0x1770);
                return 1;
            }
        }
    }
    return 2;
}
