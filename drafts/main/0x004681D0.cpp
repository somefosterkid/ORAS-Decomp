//@flags: fpreg
//! 0x004681D0 sub_main_004681D0
#include "types.h"
#include "Unk_0046850C.h"
#include "main/Unk_sub_004681D0_Entry.h"

extern "C" s32 sub_main_001C7704(s32 *handle, u8 *a, u8 *b, u8 *c, Unk_sub_004681D0_Entry *entry);
extern "C" void sub_main_001D3604(s32 handle, s32 *out);
extern "C" s32 sub_main_001C780C(s32 *handle, u8 *a, u8 *b, u8 *c, s32 *size, void **buf, Unk_sub_004681D0_Entry *entry);
extern "C" s32 sub_main_001C715C(s32 handle, u32 type, void *buf);
extern "C" s32 sub_main_001C870C(s32 handle, s32 size, void *buf, void ***out);
extern "C" s32 sub_main_001C8ED8(s32 handle, Unk_sub_004681D0_Format *a, u32 type, void **images);
extern "C" s32 sub_main_001C82E8(s32 handle, Unk_sub_004681D0_Format format, void **images);
extern "C" s32 sub_main_00467FA4(Unk_0046850C *self, s32 count, s32 width, s32 height, void **images, s32 arg);
extern "C" void sub_main_001C9C90(void *p);
extern "C" void sub_main_004688D4(Unk_0046850C *self, const char *msg);
extern "C" void sub_00145334(void *dst, const void *src, u32 size);

static __forceinline Unk_sub_004681D0_Entry *GetExtra(Unk_sub_004681D0_Entry *entry) {
    return entry->m_04 < 2 ? 0 : entry;
}

static __forceinline void Free(void *p) {
    if (p) {
        sub_main_001C9C90(p);
    }
}

static __forceinline void FreeImages(void **images, s32 count) {
    if (images) {
        for (s32 i = 0; i < count; i++) {
            Free(images[i]);
        }
        {
    if (images) {
        sub_main_001C9C90(images);
    }
        }
    }
}

static __forceinline s32 Call1(Unk_sub_004681D0_Entry * a0, s32 a1, void * a2, void *** a3) { return sub_main_001C870C(a0 ->m_10, a1, a2, a3); }
extern "C" s32 sub_main_004681D0(Unk_0046850C *self, Unk_sub_004681D0_Entry *entry, s32 arg) {
    void *buf = 0;
    void **images = 0;
    s32 handle = entry->m_0C;
    s32 count;
    s32 size;
    if (!sub_main_001C7704(&handle, &entry->m_24.m_bytes[1], entry->m_2B, entry->m_14, GetExtra(entry))) {
        sub_main_004688D4(self, "");
        return 0;
    }
    entry->m_10 = handle;
    sub_main_001D3604(handle, &count);
    self->m_288 = (count + entry->m_20 * 2) * entry->m_1C;
    if (!sub_main_001C780C(&entry->m_10, &entry->m_24.m_bytes[1], entry->m_2B, entry->m_14, &size, &buf, GetExtra(entry))) {
        sub_main_004688D4(self, "");
        return 0;
    }
    if (!sub_main_001C715C(entry->m_10, entry->m_24.m_bytes[1], buf)) {
        sub_main_004688D4(self, "");
        Free(buf);
        return 0;
    }
    s32 ok = Call1(entry, size, buf, &images);
    Free(buf);
    s32 h0 = entry->m_10;
    if (!ok) {
        sub_main_004688D4(self, "");
        return 0;
    }
    entry->m_26 = entry->m_24;
    if (!sub_main_001C8ED8(h0, &entry->m_26, entry->m_24.m_bytes[1], images)) {
        sub_main_004688D4(self, "");
        FreeImages(images, count);
        return 0;
    }
    if (!sub_main_001C82E8(h0, entry->m_26, images)) {
        sub_main_004688D4(self, "");
        FreeImages(images, count);
        return 0;
    }
    s32 result = sub_main_00467FA4(self, count, entry->m_1C, entry->m_20, images, arg);
    FreeImages(images, count);
    if (!result) {
        sub_00145334(self->m_180, "...", 0x1a);
        return 0;
    }
    return 1;
}
