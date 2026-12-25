//@flags: fpreg
//! 0x0047A8E4 sub_main_0047A8E4
#include "types.h"
#include "Unk_main_vtable_005E0F20.h"

extern "C" {
void sub_00126174(s32 a, s32 b, s32 c);
void sub_main_0014EA9C(u32 a, u32 b, u32 c);
void sub_main_00387CE0(Unk_main_vtable_005E0F20 *self, u32 a1, const Unk_main_vtable_005DDFBC *anim, u32 a3, u32 slot, u32 a5, u32 a6);
void sub_main_0047B27C(Unk_main_vtable_005E0F20 *self, u32 a1, const Unk_main_vtable_005DDFBC *anim, u32 a3, u32 slot);
s32 sub_main_004CC7E0(const Unk_main_vtable_005DDFBC *anim, const char *name);
void sub_main_004CC538(const Unk_main_vtable_005DDFBC *anim, s32 index, Unk_main_vtable_005DE168 *out);
extern const char data_0059615C[];
}

enum AnimKind { ANIM_KIND_PLAIN, ANIM_KIND_MATERIAL, ANIM_KIND_2, ANIM_KIND_UNKNOWN };

static inline s32 GetAnimKind(const Unk_main_vtable_005DDFBC *anim, const s32 &unknown) {
    s32 index = sub_main_004CC7E0(anim, data_0059615C);
    if (index == -1 || index < 0) {
        return ANIM_KIND_PLAIN;
    }
    {
        Unk_main_vtable_005DE168 data;
        sub_main_004CC538(anim, index, &data);
        s32 value = data.GetInt(0);
        if (value == 0) {
            return ANIM_KIND_MATERIAL;
        }
        if (value == 1) {
            return ANIM_KIND_2;
        }
    }
    sub_00126174(0, 0, 0);
    return unknown;
}

static __forceinline bool IsAnimKind(const s32 &kind, s32 other) {
    return kind == other;
}

static inline bool HasMaterialAnimSlot(const Unk_main_vtable_005E0F20 *self, u32 slot) {
    return self->m_c0 > slot && self->m_b0[slot] != 0;
}

static __forceinline bool Ask1(const Unk_main_vtable_005DDFBC *anim) {
    if (anim == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_main_0047A8E4(Unk_main_vtable_005E0F20 *self, u32 a1, const Unk_main_vtable_005DDFBC *anim, u32 a3, u32 slot, u32 a5, u32 a6) {
    s32 kind = ANIM_KIND_PLAIN;
    s32 unknown = ANIM_KIND_UNKNOWN;
    if (Ask1(anim)) {
        if (HasMaterialAnimSlot(self, slot)) {
            self->DeleteMaterialAnimSlot(slot);
            return;
        }
    } else {
        kind = GetAnimKind(anim, unknown);
    }
    if (anim == 0) {
        sub_main_00387CE0(self, a1, anim, a3, slot, a5, a6);
        return;
    }
    const Unk_main_vtable_005DDFBC *anim_in1 = anim;
    if (IsAnimKind(kind, ANIM_KIND_PLAIN)) {
        sub_main_00387CE0(self, a1, anim_in1, a3, slot, a5, a6);
    } else if (IsAnimKind(kind, ANIM_KIND_MATERIAL)) {
        sub_main_0047B27C(self, a1, anim_in1, a3, slot);
    } else {
        sub_main_0014EA9C(0, 0, 0);
    }
}
