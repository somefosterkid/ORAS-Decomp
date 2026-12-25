//@flags: fpreg
//! 0x003F663C sub_main_003F663C
#include "types.h"
#include "main/sub_main_0011F074.h"
#include "main/Unk_main_ActorList_003F663C.h"
extern "C" s32 sub_main_004B2ABC(const void *);

extern "C" s32 sub_main_0019C678(s32 id);
extern "C" u32 sub_main_00128E4C(void *file, u32 index, void *out);

static inline bool IsFlagOn(const Unk_main_ActorEntry_003F663C *entry, u32 bit) {
    u32 mask = 1;
    mask <<= bit;
    return (entry->m_4 & mask) == mask;
}

static inline bool IsFree(const Unk_main_ActorEntry_003F663C *entry) {
    bool isFree = !IsFlagOn(entry, 0);
    return isFree;
}

static inline void SetRecord(Unk_main_ActorEntry_003F663C *out, const Unk_main_ActorRecord18 *src) {
    out->m_884.m_0 = src->m_0;
    out->m_884.m_4 = src->m_4;
    out->m_884.m_8.m_0 = src->m_8.m_0;
    out->m_884.m_8.m_4 = src->m_8.m_4;
    out->m_884.m_10 = src->m_10;
    out->m_884.m_14 = sub_main_004B2ABC(src);
}

static inline void LoadRecord(Unk_main_ActorList_003F663C *const &self, Unk_main_ActorRecord18 *out, s32 id) {
    s32 index = sub_main_0019C678(id);
    if (index == -1) {
        sub_main_0011F074(0, 0, 0);
    }
    sub_main_00128E4C(self->m_36b4, index, out);
}

// the record of a model id: from the cached records, from a live model that already has it, or from the file
extern "C" void sub_main_003F663C(Unk_main_ActorList_003F663C *self, s32 id, Unk_main_ActorEntry_003F663C *out) {
    Unk_main_ActorList_003F663C * self_l = self;
    s32 id_l = id;
    Unk_main_ActorEntry_003F663C * out_l = out;
    for (u32 i = 0; i < self_l->m_36c8; i++) {
        if (self_l->m_36cc[i].m_id == id_l) {
            out_l->m_884 = self_l->m_36cc[i];
            out_l->m_4 |= 0x10000;
            return;
        }
    }
    for (u32 i = 0; i < self_l->m_36a0; i++) {
        Unk_main_ActorEntry_003F663C *entry = &self_l->m_369c[i];
        if (!IsFree(entry) && entry->m_884.m_id == id_l) {
            SetRecord(out_l, &entry->m_884);
            out_l->m_4 |= 0x10000;
            return;
        }
    }
    if (self_l->m_3c20) {
        if (sub_main_0019C678(id_l) >= 0) {
            LoadRecord(self_l, &out_l->m_884, id_l);
            out_l->m_4 |= 0x10000;
        }
    } else {
        sub_main_0011F074(0, 0, 0);
    }
}
