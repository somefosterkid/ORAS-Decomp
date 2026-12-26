//@flags: fpreg
//! 0x004A210C sub_main_004A210C
#include <string.h>
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "main/Unk_main_DressUpColorTable.h"
#include "Unk_main_vtable_005E1930.h"
#include "proto/sub_0014EA9C.h"

void sub_00126174(Unk_main_005E1C5C_Command *cmd);  // return-only (the linker leaves a NOP): check of the reserved entry
extern "C" Unk_main_vtable_005DD6F8 *sub_main_0049521C(Unk_main_vtable_005E1930 *manager, s32 slot);

static inline s16 PartEntry(const Unk_main_DressUpPartTable *table, s16 kind) {
    if (table->m_10 == 0 || table->m_14 == 0) {
        return -1;
    }
    return table->m_14[kind].m_4;
}

static inline void EntryIds(Unk_main_DressUpPartTable *table, s32 entry, Unk_main_DressUpPartList *out) {
    sub_main_004993D8(table, table->m_1c, table->m_1c[entry], table->m_1c[entry + 1], out);
}

// the range of part ID in a table of count, ids and offsets; VARIANT != -1 prefers the second group of offsets
static inline void RangeIds(Unk_main_DressUpPartTable *table, const s16 *ranges, s32 id, s32 variant, Unk_main_DressUpPartList *out) {
    u16 count = ranges[0];
    s16 start = 0;
    s16 end = 0;
    for (u16 i = 0; i < count; i++) {
        if (ranges[i + 1] == id) {
            if (variant != -1) {
                u16 k = count + i + 1;
                end = ranges[k + 1];
                start = ranges[k];
                if (end - start > 2) {
                    break;
                }
            }
            u16 k2 = i + count * 2 + 1;
            end = ranges[k2 + 1];
            start = ranges[k2];
            break;
        }
    }
    sub_main_004993D8(table, ranges, start, end, out);
}

static inline const u8 *LastBlock(const s16 *offsets) {
    const u8 *base = reinterpret_cast<const u8 *>(offsets);
    u32 count = static_cast<u32>((base + offsets[0]) - base) / 2;
    if (count != 0) {
        const u8 *block = base + offsets[count - 1];
        if ((block - base) & 3) {
            block += 2;
        }
        return block;
    }
    sub_0014EA9C(0, 0, 0);
    return 0;
}

static inline bool FindTint(const Unk_main_DressUpPartTable *table, u8 id, s16 colour, s32 index, s16 *value, s16 *file) {
    u16 size;
    if (index >= 3) {
        sub_0014EA9C(0, 0, 0);
        return false;
    }
    const u8 *block = LastBlock(table->m_2c);
    const u8 *list = block + *reinterpret_cast<const u16 *>(block);
    size = *reinterpret_cast<const u16 *>(list);
    for (u16 offset = 4; offset < size; offset += sizeof(Unk_main_DressUpTexRecord)) {
        const Unk_main_DressUpTexRecord *record = reinterpret_cast<const Unk_main_DressUpTexRecord *>(list + offset);
        s16 recordId = record->m_0;
        s8 recordValue = record->m_4;
        const s16 *kinds = reinterpret_cast<const s16 *>(record->m_5);
        s16 files[3];
        files[0] = kinds[0];
        files[1] = kinds[1];
        files[2] = kinds[2];
        s16 recordColour = record->m_2;
        if (recordId == id && recordColour == colour && files[index] != -1) {
            *value = recordValue;
            *file = table->m_4 == 0 ? files[index] + 0x41 : files[index] + 0x47;
            return true;
        }
    }
    return false;
}

static inline bool FindExtra(const Unk_main_DressUpPartTable *table, s16 key, s16 *value, s16 *file) {
    if (table->m_5 != 1) {
        return false;
    }
    const u8 *block = LastBlock(table->m_2c);
    const u8 *list = block + *reinterpret_cast<const u16 *>(block);
    list += *reinterpret_cast<const u16 *>(list);
    if (list == 0) {
        return false;
    }
    const Unk_main_DressUpModelRecord *entry = reinterpret_cast<const Unk_main_DressUpModelRecord *>(list + 4) + key;
    s16 number = entry->m_2;
    s8 v = entry->m_1;
    if (number == -1) {
        return false;
    }
    *value = v;
    if (table->m_4 == 0) {
        *file = number + 0x1b2;
    } else {
        *file = number + 0x1ef;
    }
    return true;
}

static inline void RequestTint(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                               Unk_main_vtable_005DD6F8 *arc, s16 file, void **r0, void **r1,
                               void **r2, const Unk_main_DressUpColor &colour, Unk_main_005E1C5C_Owned **p0,
                               Unk_main_005E1C5C_Owned **p1, s16 value) {
    Unk_main_005E1C5C_Command *cmd = sub_main_004A0EE0(self);
    if (cmd == 0) {
        sub_00126174(cmd);
    } else {
        cmd->m_0 = 6;
        cmd->m_4 = a1;
        cmd->m_8 = a2;
        cmd->m_c.tex.m_0 = arc;
        cmd->m_c.tex.m_4 = file;
        cmd->m_c.tex.m_8 = r0;
        cmd->m_c.tex.m_c = r1;
        cmd->m_c.tex.m_10 = r2;
        cmd->m_c.tex.m_14.r = colour.r;
        cmd->m_c.tex.m_14.g = colour.g;
        cmd->m_c.tex.m_14.b = colour.b;
        cmd->m_c.tex.m_14.a = colour.a;
        cmd->m_c.tex.m_18 = p0;
        cmd->m_c.tex.m_1c = p1;
        cmd->m_c.tex.m_20 = value;
        cmd->m_c.tex.m_24 = 0;
        cmd->m_c.tex.m_28 = 0;
    }
}

static inline void RequestExtra(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                                Unk_main_vtable_005DD6F8 *arc, s16 file, void **r0, void **r1,
                                void **r2) {
    Unk_main_005E1C5C_Command *cmd = sub_main_004A0EE0(self);
    if (cmd != 0) {
        cmd->m_0 = 7;
        cmd->m_4 = a1;
        cmd->m_8 = a2;
        cmd->m_c.model.m_0 = arc;
        cmd->m_c.model.m_4 = file;
        cmd->m_c.model.m_8 = r0;
        cmd->m_c.model.m_c = r1;
        cmd->m_c.model.m_10 = r2;
        cmd->m_c.model.m_18 = 0;
        cmd->m_c.model.m_1c = 0;
    } else {
        sub_00126174(cmd);
    }
}

static inline Unk_main_DressUpColor MakeColour(u8 r, u8 g, u8 b, u8 a) {
    Unk_main_DressUpColor colour;
    colour.r = r;
    colour.g = g;
    colour.b = b;
    colour.a = a;
    return colour;
}

static inline void SetColour(Unk_main_DressUpColor &colour, u8 r, u8 g, u8 b, u8 a) {
    colour.r = r;
    colour.g = g;
    colour.b = b;
    colour.a = a;
}

// the colour NUMBER of the list for the asking object's sex
static __forceinline void ListColour(Unk_main_DressUpColor &colour, s32 sex, const Unk_main_DressUpRgb *male,
                                     const Unk_main_DressUpRgb *female, s16 number) {
    SetColour(colour, sex == 0 ? male[number].r : female[number].r, sex == 0 ? male[number].g : female[number].g, sex == 0 ? male[number].b : female[number].b, 0xff);
}

#define TINT_COLOUR(dst, male, female, number) \
    { \
        Unk_main_DressUpColor picked; \
        picked.r = (self->m_4 == 0 ? male[number].r : female[number].r); \
        picked.g = (self->m_4 == 0 ? male[number].g : female[number].g); \
        picked.b = (self->m_4 == 0 ? male[number].b : female[number].b); \
        picked.a = 0xff; \
        dst.r = picked.r; \
        dst.g = picked.g; \
        dst.b = picked.b; \
        dst.a = picked.a; \
    }

#define REQUEST_PART(mode)                                                                                      \
    sub_main_004A2018(self, a1, a2, arc, model, &slot->m_28[i], &slot->m_48[i], &slot->m_68[i], anim, \
                      &slot->m_A8[i], &slot->m_C8[i], &slot->m_E8[i], texture, &slot->m_108[i],                \
                      &slot->m_128[i], &slot->m_148[i], &colour, mode, &colour2, kinds[i], groups[i])

// queues the loads of part ID into slot KIND2: its models, their tinted textures and the two extra textures
extern "C" void sub_main_004A210C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                                  s32 id, s32 a4, s32 part, s16 kind, s16 kind2) {
    Unk_main_vtable_005DD6F8 *arc = sub_main_0049521C(data_0062F818, self->m_4);
    Unk_main_DressUpColor colour;
    __align(8) Unk_main_DressUpColor colour2;
    s16 index = self->m_1418.m_0;
    Unk_main_DressUpPartTable *table = self->m_8;
    ListColour(colour, self->m_4, data_00580D96[0].m_0, data_00580D96[1].m_0, index);
    s16 index2 = self->m_1418.m_2;
    ListColour(colour2, self->m_4, data_00580D96[0].m_c, data_00580D96[1].m_c, index2);
    s16 r_ = PartEntry(table, self->m_1418.m_4[kind2]);
    s32 entry = r_;
    Unk_main_005E1C5C_Slot *slot = &self->m_2C[kind2];
    s16 count;
    s16 groups[8];
    s16 kinds[8];
    sub_main_004997D0(table, a4, part, &count, &kinds[0], &groups[0], &kinds[1], &groups[1], &kinds[2], &groups[2], &kinds[3], &groups[3], &kinds[4], &groups[4], &kinds[5], &groups[5], &kinds[6], &groups[6], &kinds[7], &groups[7]);
    memcpy(slot->m_88, kinds, r_);
    memcpy(slot->m_98, groups, sizeof(groups));
    if (entry >= 0) {
        Unk_main_DressUpPartList first;
        EntryIds(table, entry, &first);
        s16 n = first.m_0;
        if (n != count) {
            sub_0014EA9C(0, 0, 0);
        } else {
            for (s16 i = 0; i < n; i++) {
                s16 model;
                s16 anim;
                s16 texture;
                {
                    Unk_main_DressUpPartList ids;
                    EntryIds(table, entry, &ids);
                    model = ids.m_2[i];
                    anim = ids.m_12[i];
                    texture = ids.m_22[i];
                }
                REQUEST_PART(0);
            }
        }
    } else if (entry == -2) {
        Unk_main_DressUpPartList first;
        RangeIds(table, table->m_24, id, a4, &first);
        s16 n = first.m_0;
        if (n != count) {
            sub_0014EA9C(0, 0, 0);
        } else {
            for (s16 i = 0; i < n; i++) {
                s16 model;
                s16 anim;
                s16 texture;
                {
                    Unk_main_DressUpPartList ids;
                    RangeIds(table, table->m_24, id, a4, &ids);
                    model = ids.m_2[i];
                    anim = ids.m_12[i];
                    texture = ids.m_22[i];
                }
                REQUEST_PART(1);
            }
        }
    } else if (entry == -3) {
        Unk_main_DressUpPartList first;
        RangeIds(table, table->m_20, id, a4, &first);
        s16 n = first.m_0;
        if (n == count) {
            for (s16 i = 0; i < n; i++) {
                s16 model;
                s16 anim;
                s16 texture;
                {
                    Unk_main_DressUpPartList ids;
                    RangeIds(table, table->m_20, id, a4, &ids);
                    model = ids.m_2[i];
                    texture = ids.m_22[i];
                    anim = ids.m_12[i];
                }
                REQUEST_PART(0);
                for (s16 j = 0; j < 6; j++) {
                    if (self->m_1418.m_4[14 + j] == -1) {
                        continue;
                    }
                    Unk_main_DressUpColor tint = {0xff, 0xff, 0xff, 0xff};
                    switch (j) {
                    case 0:
                        {
                            TINT_COLOUR(tint, data_00580DB1, data_00580EAA, self->m_1418.m_4[20 + j]);
                        }
                        break;
                    case 1:
                        {
                            TINT_COLOUR(tint, data_00580DC0, data_00580EB9, self->m_1418.m_4[20 + j]);
                        }
                        break;
                    case 2:
                        {
                            TINT_COLOUR(tint, data_00580DCF, data_00580EC8, self->m_1418.m_4[20 + j]);
                        }
                        break;
                    default:
                        {
                            if (j != 3) {
                                if (j != 4) {
                                    if (j == 5) {
                                        TINT_COLOUR(tint, data_00580DFC, data_00580EF5, self->m_1418.m_4[20 + j]);
                                    }
                                } else {
                                    TINT_COLOUR(tint, data_00580DED, data_00580EE6, self->m_1418.m_4[20 + j]);
                                }
                            } else {
                                TINT_COLOUR(tint, data_00580DDE, data_00580ED7, self->m_1418.m_4[20 + j]);
                            }
                        }
                        break;
                    }
                    s16 value;
                    s16 file;
                    if (FindTint(table, id, self->m_1418.m_4[14 + j], i, &value, &file)) {
                        {
                            void **r0 = &self->m_1F60[j].m_0[i];
                            void **r1 = &self->m_1F60[j].m_20[i];
                            void **r2 = &self->m_1F60[j].m_40[i];
                            Unk_main_005E1C5C_Owned **p0 = &slot->m_48[i];
                            Unk_main_005E1C5C_Owned **p1 = &slot->m_68[i];
                            Unk_main_005E1C5C_Command *cmd = sub_main_004A0EE0(self);
                            if (cmd == 0) {
                                sub_00126174(cmd);
                            } else {
                                cmd->m_0 = 6;
                                cmd->m_4 = a1;
                                cmd->m_8 = a2;
                                cmd->m_c.tex.m_0 = arc;
                                cmd->m_c.tex.m_4 = file;
                                cmd->m_c.tex.m_8 = r0;
                                cmd->m_c.tex.m_c = r1;
                                cmd->m_c.tex.m_10 = r2;
                                cmd->m_c.tex.m_14.r = tint.r;
                                cmd->m_c.tex.m_14.g = tint.g;
                                cmd->m_c.tex.m_14.b = tint.b;
                                cmd->m_c.tex.m_14.a = tint.a;
                                cmd->m_c.tex.m_18 = p0;
                                cmd->m_c.tex.m_1c = p1;
                                cmd->m_c.tex.m_20 = value;
                                int const &c0 = 0; cmd->m_c.tex.m_24 = c0;
                                cmd->m_c.tex.m_28 = 0;
                            }
                        }
                    }
                }
            }
            Unk_main_vtable_005DD6F8 *arc2 = sub_main_0049521C(data_0062F818, self->m_4);
            Unk_main_DressUpPartTable *extras = sub_main_00494F8C(data_0062F818, self->m_4, 1);
            Unk_main_DressUpPartTable * extras_in = extras;
            if (extras_in != 0) {
                for (s16 j = 0; j < 2; j++) {
                    if (self->m_1418.m_4[26 + j] == -1) {
                        continue;
                    }
                    s16 value;
                    s16 file;
                    if (FindExtra(extras_in, self->m_1418.m_4[26 + j], &value, &file)) {
                        RequestExtra(self, a1, a2, arc2, file, &self->m_21A0[j].m_0, &self->m_21A0[j].m_4, &self->m_21A0[j].m_8);
                        self->m_21A0[j].m_c = value;
                    }
                }
            }
        } else {
            sub_0014EA9C(0, 0, 0);
        }
    }
    slot->m_168 = kind;
}
