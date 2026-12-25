//@flags: fpreg
//! DllField:0x000AB154 sub_DllField_000AB154
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_DllField_vtable_0010A998_4.h"
#include "DllField/Unk_DllField_TvNaviEntry.h"
#include "HeapNew.h"
#include "main/Unk_sub_main_003DE1FC.h"
#include "Unk_main_vtable_005DE3BC.h"

extern "C" void sub_DllField_00000330(u32 a0, u32 a1, u32 a2);
extern "C" void sub_DllField_00002BE8(void *words, s32 index, u32 id);
extern "C" void sub_DllField_00002C68(void *words, s32 index, const Unk_main_vtable_005DE3BC *text, s32 a3, s32 a4);
extern "C" void sub_DllField_00002C70(void *words, s32 index, u16 id);
extern "C" void sub_DllField_00002C88(void *words, s32 index, u16 id);
extern "C" void sub_DllField_00003E18(void *words, Unk_main_vtable_005DE3BC *buffer);
extern "C" void sub_DllField_00073D18(Unk_DllField_vtable_0010A878 *self, void *words, s32 index, const u8 *name, s32 a4);

static __forceinline s32 *PutMessage(s32 *cur, s32 *last, s32 number) {
    if (!(cur <= last)) {
        sub_DllField_00000330(0, 0, 0);
        return cur;
    }
    *cur = number;
    return cur + 1;
}

static __forceinline void UseBuffer(Unk_DllField_vtable_0010A878 *const &self, Unk_main_vtable_005DE3BC *buffer) {
    if (buffer == 0) {
        sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
    } else {
        sub_DllField_00003E18(self->m_10->m_d0, buffer);
    }
}

static __forceinline void PutWord(Unk_DllField_vtable_0010A878 *self, void *words, s32 index, u32 kind) {
    UseBuffer(self, self->m_100);
    sub_DllField_00002BE8(words, index, kind);
}

static __forceinline void PutKind(Unk_DllField_vtable_0010A878 *self, void *words, const s32 &index, u16 kind) {
    {
    UseBuffer(self, self->m_100);
    sub_DllField_00002BE8(words, index, kind);
    }
    sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
}

static __forceinline void SetText(void *words, s32 index, const Unk_main_vtable_005DE3BC *const &text) {
    sub_DllField_00002C68(words, index, text, 0, 0);
}

static __forceinline void PutText(Unk_DllField_vtable_0010A878 *self, void *words, const s32 &index, const wchar_t *const &text) {
    Unk_main_vtable_005DE3BC buffer(text, static_cast<Unk_main_Heap *>(static_cast<Unk_main_AllocHeap *>(self->m_10->m_4->m_4)->GetAllocator()));
    SetText(words, index, &buffer);
}

extern "C" void sub_DllField_000AB154(Unk_DllField_vtable_0010A878 *self, const Unk_DllField_TvNaviEntry_000AB154 *entry) {
    const Unk_DllField_TvNaviEntry_000AB154::Data *data = &entry->m_30;
    void *words = self->m_10->m_d0;
    sub_DllField_00073D18(self, words, 0, entry->m_10, entry->m_2d);
    sub_DllField_00002C88(words, 1, data->m_0);
    sub_DllField_00002C88(words, 2, data->m_2);
    PutKind(self, words, 3, data->m_4);
    PutText(self, words, 4, data->m_6);
    sub_DllField_00002C70(words, 5, data->m_22);
    if (data->m_26 != 0) {
        sub_DllField_00002C88(words, 6, data->m_26);
    }
    s32 *cur = self->m_6c;
    s32 *last = &self->m_6c[31];
    cur = PutMessage(cur, last, 0x9c);
    if (data->m_24 == 1) {
        cur = PutMessage(cur, last, 0x9d);
    } else {
        cur = PutMessage(cur, last, 0x9e);
    }
    if (data->m_26 != 0) {
        cur = PutMessage(cur, last, 0x9f);
    } else {
        cur = PutMessage(cur, last, 0xa0);
    }
    PutMessage(cur, last, 0xa1);
}
