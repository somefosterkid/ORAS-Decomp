//@flags: fpreg
//~ DllField:0x000AA880 sub_DllField_000AA880
#include "types.h"
#include "proto/sub_DllField_00002BE0.h"
#include "proto/sub_DllField_00002BE8.h"
#include "proto/sub_DllField_00002F58.h"
#include "proto/sub_DllField_00003E18.h"
#include "DllField/Unk_DllField_Rand_00002B00.h"
#include "DllField/FieldPoolSpawn.h"
#include "DllField/sub_DllField_00073D18.h"
#include "DllField/Unk_DllField_vtable_0010A878.h"
#include "DllField/Unk_DllField_TvNaviEntry.h"


extern const s32 data_DllField_000FBA88[5];  // message numbers, one is picked by the rest of the value

static __forceinline s32 *PutMessage(s32 *cur, s32 *last, s32 number) {
    if (!(cur <= last)) {
        sub_DllField_00000330(0, 0, 0);
        return cur;
    }
    *cur = number;
    return cur + 1;
}

static __forceinline void UseBuffer(Unk_DllField_vtable_0010A878 *self, Unk_main_vtable_005DE3BC *buffer) {
    if (buffer == 0) {
        sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
    } else {
        sub_DllField_00003E18(self->m_10->m_d0, buffer);
    }
}

static __forceinline void PutWord(Unk_DllField_vtable_0010A878 *self, Unk_DllField_MsgFont_00054308 *words, s32 index, u32 kind) {
    UseBuffer(self, self->m_100);
    sub_DllField_00002BE8(words, index, kind);
}

static __forceinline void PutKind(Unk_DllField_vtable_0010A878 *self, Unk_DllField_MsgFont_00054308 *words, const s32 &index, u16 id) {
    PutWord(self, words, index, sub_DllField_00002F58(id));
    sub_DllField_00003E18(self->m_10->m_d0, self->m_10->m_d4);
}

static __forceinline u32 Pick(Unk_DllField_vtable_0010A878 *self, u32 id, const u32 &count) {
    sub_DllField_00002B08(self->m_68, id);
    return sub_DllField_00002B10(self->m_68) % count;
}

extern "C" void sub_DllField_000AA880(Unk_DllField_vtable_0010A878 *self, Unk_DllField_TvNaviEntry *entry) {
    Unk_DllField_TvNaviEntry::Data *data = &entry->m_30;
    Unk_DllField_MsgFont_00054308 *words = self->m_10->m_d0;
    sub_DllField_00073D18(self, words, 0, entry->m_10, entry->m_2d);
    sub_DllField_00002BE0(words, 1, data->m_2, 1);
    sub_DllField_00002BE0(words, 2, data->m_0, 1);
    PutKind(self, words, 3, data->m_2);
    PutKind(self, words, 4, data->m_0);
    s32 *cur = self->m_6c;
    s32 *last = &self->m_6c[31];
    cur = PutMessage(cur, last, 0x6a);
    PutMessage(cur, last, data_DllField_000FBA88[Pick(self, data->m_4, 5)]);
}
