//! 0x001E8F4C sub_main_001E8F4C
#include "types.h"
#include "Unk_ActorState.h"
#include "main/Unk_main_001E8F4C.h"
#include "gdata/main.h"

extern "C" s32 sub_main_001E87F8(u8 *p, s32 kind);
extern "C" u32 sub_main_001E8D44(Unk_main_001E8F4C *self, void *mon);
extern "C" u32 sub_main_004D3094(const void *mon);
extern "C" void sub_main_004F2E34(u8 *p);

static __forceinline void SetOnce(u32 *slot, u32 value) {
    if (*slot != value) {
        *slot = value;
    }
}

static __forceinline bool IsListed(u16 species, u32 type) {
    u32 type_in = type;
    if (species == 0x29E) {
        return type_in == 5;
    }
    for (u32 k = 0; k < 0x1F; k++) {
        if (((u16 *)data_0057A90E)[k] == species) {
            return true;
        }
    }
    return false;
}

static __forceinline bool HasPair(const u32 *ids, const u8 *types, s32 count, u32 id, u32 type) {
    const u8 * types_in = types;
    for (s32 k = 0; k < count; k++) {
        if (ids[k] == id && types_in[k] == type) {
            return true;
        }
    }
    return false;
}

static __forceinline s32 Call1(u8 * const &a0, const s32 &a1) { return sub_main_001E87F8(a0, a1); }
extern "C" bool sub_main_001E8F4C(Unk_main_001E8F4C *self, Unk_ActorHandle *list, const u8 *enabled, u8 *indices, u32 *result) {
    s32 idx;
    {
        u8 count = 0;
        u32 ids[6] = {0};
        u8 listed = 0;
        u8 types[6] = {0};
        u16 forms[6] = {0};
        for (s32 i = 0; i < 6; i++) {
            self->m_10[i] = 0;
            self->m_28[i] = 0;
            self->m_40[i] = 0;
            self->m_58[i] = 0;
            self->m_70[i] = 0;
            self->m_88[i] = 0;
        }
        if (indices != 0) {
            sub_main_004F2E34(indices);
        }
        *result = 0;
        for (s32 i = 0; i < 6; i++) {
            if (enabled[i] != 0) {
                idx = (u8)i;
                if (list->GetCount() > ((u8) idx)) {
                    void *mon = sub_003B63DC(list, ((u8) idx));
                    u32 flags = sub_main_001E8D44(self, mon);
                    if (!(flags & 0x200)) {
                        void * mon_in = mon;
                        u32 species = sub_00153310(mon_in);
                        u32 type = sub_001532D8(mon_in);
                        {
                            u32 form = sub_main_004D3094(mon_in);
                            if (flags != 0) {
                                *result |= flags;
                                if (flags & 8) {
                                    self->m_58[i] = species;
                                }
                                if (flags & 0x10) {
                                    self->m_10[i] = species;
                                }
                                if (flags & 0x20) {
                                    self->m_28[i] = form;
                                }
                                if (flags & 0x40) {
                                    self->m_40[i] = species;
                                }
                                if (flags & 0x800) {
                                    self->m_10[i] = species;
                                }
                            }
                            for (s32 j = 0; j < count; j++) {
                                if (sub_main_001E87F8(self->m_08, 8) == 0 && ids[j] == species) {
                                    *result |= 0x80;
                                    self->m_70[i] = species;
                                }
                                if (sub_main_001E87F8(self->m_08, 9) == 0 && form != 0 && forms[j] == form) {
                                    *result |= 0x100;
                                    SetOnce(&self->m_88[i], form);
                                }
                            }
                            forms[count] = (u16)form;
                        }
                        if (indices != 0) {
                            indices[count] = ((u8) idx);
                        }
                        types[count] = (u8)type;
                        {
                            u16 val = (u16)species;
                            if (IsListed(val, type)) {
                                listed++;
                            }
                        }
                        count++;
                        if (sub_main_001E87F8(self->m_08, 4) < count) {
                            *result |= 2;
                        }
                    }
                }
            }
        }
        {
            s32 needId = sub_main_001E87F8(self->m_08, 0xD);
            if (needId != 0) {
                {
                    u8 * *g_8 = &self->m_08;
                    u32 needType = Call1((*g_8), 0xE);
                    u32 needType_in = needType;
                    if (!HasPair(ids, types, count, needId, needType_in)) {
                        *result |= 0x400;
                    }
                }
            }
        }
        if (sub_main_001E87F8(self->m_08, 5) > 0 && listed > sub_main_001E87F8(self->m_08, 5)) {
            *result |= 4;
        }
        if (!(sub_main_001E87F8(self->m_08, 3) > count)) {
            return true;
        }
    }
    *result |= 1;
    return false;
}
