//@flags: fpreg
//! 0x004815C0 sub_main_004815C0
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
#include "Unk_sub_main_004815C0.h"

class Unk_main_flow_004BBD08_A0;

extern "C" {
s32 sub_main_004CD094(Unk_main_vtable_005E118C *self, s32 i);
void sub_main_004C924C(Unk_main_flow_004BBD08_A0 *anim, s32 id, s32 frame, f32 *out);
void sub_main_004C91E0(Unk_main_flow_004BBD08_A0 *anim, s32 id, f32 *out, f32 frame);
void sub_main_00398DE8(Unk_main_vtable_005E118C *self, s32 i, f32 value);
void sub_00399C44(Unk_main_vtable_005E118C *self, s32 i, s32 slot, u8 value);
void sub_main_00399920(Unk_main_vtable_005E118C *self, s32 i, s32 slot, u8 value);
void sub_00399980(Unk_main_vtable_005E118C *self, s32 i, s32 slot, u8 value);
void sub_main_003997AC(Unk_main_vtable_005E118C *self, s32 i, s32 slot, u8 value);
void sub_main_00399D60(Unk_main_vtable_005E118C *self, s32 i, s32 slot, u8 value);
void sub_main_00399CA4(Unk_main_vtable_005E118C *self, s32 i, s32 slot, u8 value);
void sub_00399A94(Unk_main_vtable_005E118C *self, s32 i, s32 slot, s32 part, u8 value);
void sub_main_00399880(Unk_main_vtable_005E118C *self, s32 i, s32 slot, s32 part, u8 value);
void sub_00399C70(Unk_main_vtable_005E118C *self, s32 i, s32 slot, s32 part, u8 value);
void sub_main_0039994C(Unk_main_vtable_005E118C *self, s32 i, s32 slot, s32 part, u8 value);
void sub_00126174(s32 a0, s32 a1, s32 a2);
}

static inline bool HasCurve(const s32 *ids) {
    for (s32 n = 0; n < 4; n++) {
        if (ids[n] != -1) {
            return true;
        }
    }
    return false;
}

static inline Vec4 Evaluate(Unk_main_flow_004BBD08_A0 *anim, const s32 *ids, s32 frame, Vec4 color) {
    if (ids[0] != -1) {
        sub_main_004C924C(anim, ids[0], frame, &color.x);
    }
    if (ids[1] != -1) {
        sub_main_004C924C(anim, ids[1], frame, &color.y);
    }
    if (ids[2] != -1) {
        sub_main_004C924C(anim, ids[2], frame, &color.z);
    }
    if (ids[3] != -1) {
        sub_main_004C924C(anim, ids[3], frame, &color.w);
    }
    return color;
}

extern "C" void sub_main_004815C0(Unk_main_vtable_005E118C *self, const Unk_sub_main_004815C0_Arg1 *rec) {
    if (rec == 0) {
        return;
    }
    if (rec->m_4 == 0) {
        return;
    }
    const Unk_sub_main_004815C0_Entry *entries = rec->m_entries;
    Unk_main_flow_004BBD08_A0 *anim = rec->m_4;
    for (s32 i = 0; i < self->m_164; i++) {
        s32 index = self->Find(sub_main_004CD094(self, i));
        if (index == -1) {
            continue;
        }
        const Unk_sub_main_004815C0_Arg1 * rec_in = rec;
        s32 frame = static_cast<s32>(rec_in->m_frame);
        const Unk_sub_main_004815C0_Entry *entry = &entries[index];
        for (s32 j = 0; j < 6; j++) {
            const s32 *ids = entry->ColorCurves(j);
            if (ids[0] != -1 || ids[1] != -1 || ids[2] != -1 || ids[3] != -1) {
                Vec4 color;
                color.x = 0.0f;
                color.y = 0.0f;
                color.z = 0.0f;
                color.w = 1.0f;
                self->vf21(i, j, &color);
                Vec4 work = color;
                if (ids[0] != -1) {
                    sub_main_004C924C(anim, ids[0], frame, &work.x);
                }
                if (ids[1] != -1) {
                    sub_main_004C924C(anim, ids[1], frame, &work.y);
                }
                if (ids[2] != -1) {
                    sub_main_004C924C(anim, ids[2], frame, &work.z);
                }
                if (ids[3] != -1) {
                    sub_main_004C924C(anim, ids[3], frame, &work.w);
                }
                color = work;
                self->vf20(i, j, &color);
            }
        }
        if (entry->m_60 != -1) {
            f32 value;
            sub_main_004C91E0(anim, entry->m_60, &value, rec->m_frame);
            sub_main_00398DE8(self, i, value);
        }
        for (s32 k = 0; k < entry->m_count; k++) {
            s32 type = entry->m_types[k];
            s32 kind = (type - 1) / 6;
            s32 slot = (type - 1) % 6;
            bool alt = type >= 0x37;
            s32 id = entry->m_curves[k];
            if (alt) {
                kind -= 9;
            }
            switch (kind) {
            case 0:
                {
                    s32 frame2 = static_cast<s32>(rec->m_frame);
                    if (alt) {
                        const u8 table[12] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        Unk_main_vtable_005E118C * self_in = self;
                        sub_00399C44(self_in, i, slot, table[static_cast<s32>(value)]);
                    } else {
                        const u8 table[12] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_main_00399920(self, i, slot, table[static_cast<s32>(value)]);
                    }
                    break;
                }
            case 1:
                {
                    s32 frame2 = static_cast<s32>(rec->m_frame);
                    if (!(alt)) {
                        const u8 table[3] = {0, 1, 2};
                        f32 value;
                        s32 id_in = id;
                        sub_main_004C924C(anim, id_in, frame2, &value);
                        sub_main_003997AC(self, i, slot, table[static_cast<s32>(value)]);
                    } else {
                        const u8 table[3] = {0, 1, 2};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_00399980(self, i, slot, table[static_cast<s32>(value)]);
                    }
                    break;
                }
            case 2:
            case 3:
            case 4:
                {
                    s32 frame2 = static_cast<s32>(rec->m_frame);
                    if (alt) {
                        const u8 table[12] = {3, 4, 5, 6, 14, 0, 1, 2, 15, 13};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_00399A94(self, i, slot, kind - 2, table[static_cast<s32>(value)]);
                    } else {
                        const u8 table[12] = {3, 4, 5, 6, 14, 0, 1, 2, 15, 13};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_main_00399880(self, i, slot, kind - 2, table[static_cast<s32>(value)]);
                    }
                    break;
                }
            case 5:
            case 6:
            case 7:
                {
                    s32 frame2 = static_cast<s32>(rec->m_frame);
                    if (!(alt)) {
                        const u8 table[12] = {0, 1, 2, 3, 4, 5, 8, 9, 12, 13};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_main_0039994C(self, i, slot, kind - 5, table[static_cast<s32>(value)]);
                    } else {
                        const u8 table[8] = {0, 1, 2, 3, 4, 5, 6, 7};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_00399C70(self, i, slot, kind - 5, table[static_cast<s32>(value)]);
                    }
                    break;
                }
            case 8:
                if (slot + 1 < 6) {
                    s32 frame2 = static_cast<s32>(rec->m_frame);
                    if (alt) {
                        const u8 table[2] = {1};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_main_00399D60(self, i, slot + 1, table[static_cast<s32>(value)]);
                    } else {
                        const u8 table[2] = {1};
                        f32 value;
                        sub_main_004C924C(anim, id, frame2, &value);
                        sub_main_00399CA4(self, i, slot + 1, table[static_cast<s32>(value)]);
                    }
                } else {
                    sub_00126174(0, 0, 0);
                }
                break;
            }
        }
    }
}
