//@flags: fpreg
//! 0x0049B378 sub_main_0049B378
#include <string.h>
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"
#include "main/Unk_main_DressUpColorTable.h"
#include "Unk_main_vtable_005E1930.h"
#include "proto/sub_0014EA9C.h"

extern "C" void sub_main_00498444(Unk_main_DressUpPartTable *table, const s16 *offsets, s32 start, s32 end, Unk_main_DressUpPartList *out);
extern "C" void sub_main_00498870(Unk_main_DressUpPartTable *table, s16 idx, s32 id, s16 *count, s16 *a0, s16 *b0, s16 *a1, s16 *b1, s16 *a2, s16 *b2, s16 *a3, s16 *b3, s16 *a4, s16 *b4, s16 *a5, s16 *b5, s16 *a6, s16 *b6, s16 *a7);
extern "C" void sub_main_0049B284(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                                  Unk_main_vtable_005DD6F8 *arc, s16 model, void **m0, Unk_main_005E1C5C_Owned **m1,
                                  Unk_main_005E1C5C_Owned **m2, s16 anim, void **a0, Unk_main_005E1C5C_Owned **a1p,
                                  Unk_main_005E1C5C_Owned **a2p, s16 texture, void **t0, Unk_main_005E1C5C_Owned **t1,
                                  Unk_main_005E1C5C_Owned **t2, const Unk_main_DressUpColor *colour, s32 mode,
                                  const Unk_main_DressUpColor *colour2, s16 kind, s16 group);
extern "C" Unk_main_005E1C5C_Command *sub_main_0049A2FC(Unk_main_vtable_005E1BAC *self);


void sub_00126174(Unk_main_005E1C5C_Command *cmd);  // return-only (the linker leaves a NOP): check of the reserved entry
extern "C" Unk_main_vtable_005DD6F8 *sub_main_0049521C(Unk_main_vtable_005E1930 *manager, s32 slot);

static inline s16 PartEntry(const Unk_main_DressUpPartTable *table, s16 kind) {
    if (table->m_10 == 0 || table->m_14 == 0) {
        return -1;
    }
    return table->m_14[kind].m_4;
}

static inline void EntryIds(Unk_main_DressUpPartTable *table, s32 entry, Unk_main_DressUpPartList *out) {
    sub_main_00498444(table, table->m_1c, table->m_1c[entry], table->m_1c[entry + 1], out);
}

// the range of part ID in a table of count, ids and offsets; VARIANT != -1 prefers the second group of offsets
static inline void RangeIds(Unk_main_DressUpPartTable *table, const s16 *ranges, s32 id, s32 variant, Unk_main_DressUpPartList *out) {
    u16 count;
    s16 start = 0;
    count = ranges[0];
    s16 end = 0;
    for (u16 i = 0; i < count; i++) {
        if (ranges[i + 1] == id) {
            if (variant != -1) {
                end = ranges[((u16) (count + i + 1)) + 1];
                start = ranges[((u16) (count + i + 1))];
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
    sub_main_00498444(table, ranges, start, end, out);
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

static inline bool FindTint(const Unk_main_DressUpPartTable *table, u16 id, s16 colour, s32 index, s16 *value, s16 *file) {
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
        files[1] = kinds[1];
        files[0] = kinds[0];
        files[2] = kinds[2];
        s16 recordColour = record->m_2;
        if (recordId == id && (record->m_2) == colour && files[index] != -1) {
            *value = recordValue;
            *file = table->m_4 == 0 ? files[index] + 0x1b2 : files[index] + 0x1ef;
            return true;
        }
    }
    return false;
}

static inline bool FindExtra(const Unk_main_DressUpPartTable *table, u8 key, s16 *value, s16 *file) {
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
    s8 v = entry->m_1;
    s16 number = entry->m_2;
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

static inline void RequestTint(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                               Unk_main_vtable_005DD6F8 *arc, s16 file, void **r0, void **r1,
                               void **r2, const Unk_main_DressUpColor &colour, Unk_main_005E1C5C_Owned **p0,
                               Unk_main_005E1C5C_Owned **p1, s16 value) {
    Unk_main_005E1C5C_Command *cmd = sub_main_0049A2FC(self);
    if (cmd == 0) {
        sub_00126174(cmd);
    } else {
        cmd->m_0 = 5;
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

static inline void RequestExtra(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                                Unk_main_vtable_005DD6F8 *arc, s16 file, void **r0, void **r1,
                                void **r2) {
    Unk_main_005E1C5C_Command *cmd = sub_main_0049A2FC(self);
    if (cmd != 0) {
        cmd->m_0 = 6;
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
static __forceinline Unk_main_DressUpPartTable * ListColour(Unk_main_DressUpColor &colour, s32 sex, const Unk_main_DressUpRgb *male,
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
    sub_main_0049B284(self, a1, a2, arc, model, &slot->m_28[i], &slot->m_48[i], &slot->m_68[i], anim, \
                      &slot->m_A8[i], &slot->m_C8[i], &slot->m_E8[i], texture, &slot->m_108[i],                \
                      &slot->m_128[i], &slot->m_148[i], &colour, mode, &colour2, kinds[i], groups[i])

// queues the loads of part ID into slot KIND2: its models, their tinted textures and the two extra textures
static __forceinline void Piece1(Unk_main_005E1C5C_Command *cmd, Unk_main_DressUpColor tint) { cmd -> m_c . tex . m_14 . b = tint . b ; cmd -> m_c . tex . m_14 . a = tint . a ; }
extern "C" void sub_main_0049B378(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2,
                                  s32 id, s32 a4, s32 part, s32 kind, s16 kind2) {
    Unk_main_vtable_005DD6F8 *arc = sub_main_0049521C(data_0062F818, self->m_4);
    Unk_main_DressUpColor colour;
    Unk_main_DressUpColor colour2;
    s16 index = self->m_12AC.m_0;
    Unk_main_DressUpPartTable *table = self->m_8;
    ListColour(colour, self->m_4, data_00580E0B[0].m_0, data_00580E0B[1].m_0, index);
    s16 index2 = self->m_12AC.m_2;
    Unk_main_DressUpPartTable * r_ = ListColour(colour2, self->m_4, data_00580E0B[0].m_c, data_00580E0B[1].m_c, index2);
    s32 entry = PartEntry(table, self->m_12AC.m_4[kind2]);
    Unk_main_005E1C5C_Slot *slot = &self->m_2C[kind2];
    s16 count;
    s16 groups[8];
    s16 kinds[8];
    sub_main_00498870(r_, id, part, &count, &kinds[0], &groups[0], &kinds[1], &groups[1], &kinds[2], &groups[2], &kinds[3], &groups[3], &kinds[4], &groups[4], &kinds[5], &groups[5], &kinds[6], &groups[6], &kinds[7]);
    memcpy(slot->m_88, kinds, sizeof(kinds));
    memcpy(slot->m_98, groups, sizeof(groups));
    if (entry >= 0) {
        Unk_main_DressUpPartList first;
        EntryIds(table, entry, &first);
        s16 n = first.m_0;
        if (n != count) {
            s32 kept = 0;
            {
                s32 arg1_1 = 0;
                s32 arg1_0 = 0;
                sub_0014EA9C(arg1_0, arg1_1, kept);
            }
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
            {
                s32 arg1_2 = 0;
                s32 arg1_1 = 0;
                s32 arg1_0 = 0;
                sub_0014EA9C(arg1_0, arg1_1, arg1_2);
            }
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
                    anim = ids.m_12[i];
                    texture = ids.m_22[i];
                }
                REQUEST_PART(0);
                for (s16 j = 0; j < 6; j++) {
                    if (self->m_12AC.m_4[14 + j] == -1) {
                        continue;
                    }
                    Unk_main_DressUpColor tint = {0xff, 0xff, 0xff, 0xff};
                    switch (j) {
                    case 0:
                        {
                            TINT_COLOUR(tint, data_00580E26, data_00580F1F, self->m_12AC.m_4[20 + j]);
                        }
                        break;
                    case 1:
                        {
                            TINT_COLOUR(tint, data_00580E35, data_00580F2E, self->m_12AC.m_4[20 + j]);
                        }
                        break;
                    case 2:
                        {
                            TINT_COLOUR(tint, data_00580E44, data_00580F3D, self->m_12AC.m_4[20 + j]);
                        }
                        break;
                    default:
                        {
                            if (j != 3) {
                                if (j != 4) {
                                    if (j == 5) {
                                        TINT_COLOUR(tint, data_00580E71, data_00580F6A, self->m_12AC.m_4[20 + j]);
                                    }
                                } else {
                                    TINT_COLOUR(tint, data_00580E62, data_00580F5B, self->m_12AC.m_4[20 + j]);
                                }
                            } else {
                                TINT_COLOUR(tint, data_00580E53, data_00580F4C, self->m_12AC.m_4[20 + j]);
                            }
                        }
                        break;
                    }
                    s16 value;
                    s16 file;
                    s32 h0 = FindTint(table, id, self->m_12AC.m_4[14 + j], i, &value, &file);
                    if (h0) {
                        {
                            void **r0 = &self->m_1DF4[j].m_0[i];
                            void **r1 = &self->m_1DF4[j].m_20[i];
                            void **r2 = &self->m_1DF4[j].m_40[i];
                            Unk_main_005E1C5C_Owned **p0 = &slot->m_48[i];
                            Unk_main_005E1C5C_Owned **p1 = &slot->m_68[i];
                            Unk_main_005E1C5C_Command *cmd = sub_main_0049A2FC(self);
                            if (cmd == 0) {
                                sub_00126174(cmd);
                            } else {
                                cmd->m_0 = 5;
                                cmd->m_4 = a1;
                                cmd->m_8 = a2;
                                cmd->m_c.tex.m_0 = arc;
                                cmd->m_c.tex.m_4 = file;
                                cmd->m_c.tex.m_8 = r0;
                                cmd->m_c.tex.m_c = r1;
                                cmd->m_c.tex.m_10 = r2;
                                cmd->m_c.tex.m_14.r = tint.r;
                                cmd->m_c.tex.m_14.g = tint.g;
                                Piece1(cmd, tint);
                                cmd->m_c.tex.m_18 = p0;
                                cmd->m_c.tex.m_1c = p1;
                                cmd->m_c.tex.m_20 = value;
                                cmd->m_c.tex.m_24 = 0;
                                cmd->m_c.tex.m_28 = 0;
                            }
                        }
                    }
                }
            }
            for (s16 j = 0; j < 2; j++) {
                if (self->m_12AC.m_4[26 + j] == -1) {
                    continue;
                }
                s16 value;
                s16 file;
                if (FindExtra(table, self->m_12AC.m_4[26 + j], &value, &file)) {
                    RequestExtra(self, a1, a2, arc, file, &self->m_2034[j].m_0, &self->m_2034[j].m_4, &self->m_2034[j].m_8);
                    self->m_2034[j].m_c = value;
                }
            }
        } else {
            sub_0014EA9C(0, 0, 0);
        }
    }
    slot->m_168 = kind;
}
