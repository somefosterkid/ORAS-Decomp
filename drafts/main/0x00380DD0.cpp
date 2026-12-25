//! 0x00380DD0 sub_main_00380DD0
#include "types.h"
#include "main/Unk_sub_00380DD0.h"

static inline const u32 *GetData(const Unk_sub_00380DD0_Material *material,
 const Unk_sub_00380DD0_Entry *entry, u32 word, u32 shift) {
    if ((entry->m_8[0] & 1) == 0 || entry->m_6 <= 1) {
        return 0;
    }
    u32 number = (entry->m_8[word] & (0xff << shift)) >> shift;
    if (number >= 0xff) {
        return 0;
    }
    return material->m_d0 + number;
}
static inline const Unk_sub_00380DD0_Record *GetElement(const Unk_sub_00380DD0_Material *material, const Unk_sub_00380DD0_Entry *entry, u32 word, u32 shift, const u32 &element) {
    const Unk_sub_00380DD0_Record *data = reinterpret_cast<const Unk_sub_00380DD0_Record *>(GetData(material, entry, word, shift));
    if (data != 0) {
        data += element;
    }
    return data;
}
static inline const Unk_sub_00380DD0_Record *GetRecord(const Unk_sub_00380DD0_Material *material,
 const Unk_sub_00380DD0_Entry *entry, u32 word, u32 shift) { return GetElement(material, entry, word, shift, 0); }

static inline u32 Field(u32 word, u32 mask, u32 shift) {
    return (word & mask) >> shift;
}

static inline u32 Nibble(u32 word, u32 number) {
    u32 shift = number * 4;
    u32 mask = 0xf << shift;
    return (word & mask) >> shift;
}

static inline Unk_sub_00380DD0_Flag GetExtra(const Unk_sub_00380DD0_Record *record, u32 *value) {
    Unk_sub_00380DD0_Flag flag;
    if ((record->m_c & 0xffff) == 0x106) {
        flag.m_0 = 1;
        *value = record->m_8;
    } else {
        flag.m_0 = 0;
    }
    return flag;
}

static inline Unk_sub_00380DD0_Flag GetTop(const Unk_sub_00380DD0_Record *record, u32 *value) {
    Unk_sub_00380DD0_Flag flag;
    if ((record->m_14 & 0xffff) == 0x102) {
        flag.m_0 = 1;
        *value = record->m_10;
    } else {
        flag.m_0 = 0;
    }
    return flag;
}

u8 GetSlot(const Unk_sub_00380DD0_Material *material) { return material->m_7; }
static inline u32 GetWord(const Unk_sub_00380DD0_Material *const &material, u32 number) { return material->m_d0[number]; }

void SetSwitch(Unk_sub_00380DD0 *self, s32 stage, u32 value) {
    self->m_4[stage].m_8[2].m_4 = value;
}

void SetAlphaSwitch(Unk_sub_00380DD0 *self, s32 stage, u32 value) {
    self->m_4[stage].m_8[2].m_5 = value;
}

static inline void Switches(u32 word, Unk_sub_00380DD0 *self) {
    for (s32 k = 0; k < 4; k++) {
        SetSwitch(self, k + 1, (word & (1 << (k + 8))) >> (k + 8));
        SetAlphaSwitch(self, k + 1, (word & (1 << (k + 12))) >> (k + 12));
    }
}

void SetSource(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value);
void SetAlphaSource(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value);
void SetOperand(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value);
void SetAlphaOperand(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value);

void SetF0(Unk_sub_00380DD0 *self, u32 a, u32 b, u32 c, u32 d, u32 e, u32 f) {
    self->m_f0_6 = a;
    self->m_f0_9 = b;
    self->m_f0_12 = c;
    self->m_f0_16 = d;
    self->m_f0_20 = e;
    self->m_f0_24 = f;
}

void SetF4_0(Unk_sub_00380DD0 *self, u32 value) { self->m_f4_0 = value; }
void SetF4_1(Unk_sub_00380DD0 *self, u32 value) { self->m_f4_1 = value; }
void SetF4_24(Unk_sub_00380DD0 *self, u32 a, u32 b) {
    self->m_f4_2 = a;
    self->m_f4_4 = b;
}
void SetF4_35(Unk_sub_00380DD0 *self, u32 a, u32 b) {
    self->m_f4_3 = a;
    self->m_f4_5 = b;
}

void SetF0_28(Unk_sub_00380DD0 *self, u32 value) { self->m_f0_28 = value; }
extern "C" void sub_main_00380DD0(Unk_sub_00380DD0 *self, s32 unused, Unk_sub_00380DD0_Model *model, s32 index) {
    Unk_sub_00380DD0_Material *material = model->m_34[index].m_0;
    Unk_sub_00380DD0_Meta *meta = material->m_10c;
    const char *name = "PrivateMod";
    u32 number;
    if (meta != 0 && (number = sub_004B9FBC(&meta->m_4, name, sub_002FF220(name))) != 0xffff) {
        const Unk_sub_00380DD0_Entry *entry = &material->m_10c->m_0[number];
        self->m_114 = data_005A4305[(entry->m_8[0] & 0xc0) >> 6];
        for (s32 i = 0; i < 6; i++) {
            const Unk_sub_00380DD0_Record *record = GetElement(material, entry, 0, 8, i);
            if (record != 0) {
                u32 pair = record->m_c;
                self->m_4[i].m_0 = pair;
                self->m_4[i].m_1 = pair >> 16;
                pair = record->m_14;
                self->m_4[i].m_2 = pair;
                self->m_4[i].m_3 = pair >> 16;
                u32 first = record->m_8;
                for (s32 j = 0; j < 3; j++) {
                    SetSource(&self->m_4[i], j, (first >> (j * 4)) & 0xf);
                    SetAlphaSource(&self->m_4[i], j, (first >> ((j + 3) * 4)) & 0xf);
                }
                u32 second = record->m_0;
                for (s32 j = 0; j < 3; j++) {
                    SetOperand(&self->m_4[i], j, (second >> (j * 4)) & 0xf);
                    SetAlphaOperand(&self->m_4[i], j, (second >> ((j + 4) * 4)) & 0xf);
                }
            }
        }
        const Unk_sub_00380DD0_Record *record = GetElement(material, entry, 0, 8, 6);
        if (record != 0) {
            Switches(record->m_0, self);
        }
        record = GetRecord(material, entry, 1, 0);
        if (record != 0) {
            u32 word = record->m_0;
            self->SetColor(word & 1, (word & 0xf0) >> 4, word >> 8, word >> 16, word >> 24);
            u32 value = 0;
            if (GetExtra(record, &value).m_0) {
                self->SetExtra(value & 0xf, (value & 0xf0) >> 4, (value & 0xf00) >> 8);
            }
        }
        record = GetRecord(material, entry, 1, 8);
        if (record != 0) {
            u32 word = record->m_0;
            self->SetE8(word & 1, (word & 0xf0) >> 4, word >> 8);
        }
        record = GetRecord(material, entry, 1, 16);
        if (record != 0) {
            u32 word = record->m_0;
            self->SetEC(word & 1, (word & 0x1000) >> 12, (word & 0x70) >> 4);
            self->SetEC_16(0xf);
        }
        record = GetRecord(material, entry, 1, 24);
        if (record != 0) {
            if (record->m_0 & 0x100) {
                self->m_f0_3 = 2;
            } else {
                self->m_f0_3 = 3;
            }
            u32 word = record->m_8;
            SetF0(self, word & 7, (word & 0x700) >> 8, (word & 0xf0000) >> 16, (word & 0xf000000) >> 24, (word & 0xf00000) >> 20, word >> 28);
            u32 value = 0;
            if (GetTop(record, &value).m_0) {
                SetF0_28(self, value);
            }
        }
        SetF4_0(self, (GetWord(material, GetSlot(material)) & 0xf) != 0);
        SetF4_1(self, (GetWord(material, GetSlot(material) + 2) & 0xf) != 0);
        u32 value = GetWord(material, GetSlot(material) + 4);
        SetF4_24(self, (value & 2) >> 1, value & 1);
        value = GetWord(material, GetSlot(material) + 6);
        SetF4_35(self, (value & 2) >> 1, value & 1);
    } else {
        Unk_main_vtable_005DDD78 listener(self);
        sub_main_0037B738(material->m_c8, material->m_cc, &listener);
    }
    if (self->GetF0_3() != 3) {
        if (self->m_f0_6 == 0 && self->m_f0_12 == 1 && self->m_f0_20 == 0 && self->m_f0_9 == 0 && self->m_f0_16 == 1 && self->m_f0_24 == 0) {
            self->SetF0_3(0);
        } else if (self->m_f0_6 == self->m_f0_9 && self->m_f0_12 == self->m_f0_16 && self->m_f0_20 == self->m_f0_24) {
            self->SetF0_3(1);
        } else {
            self->SetF0_3(2);
        }
    }
}

void SetSource(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value) {
    stage->m_8[j].m_0 = value;
}

void SetAlphaSource(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value) {
    stage->m_8[j].m_1 = value;
}

void SetOperand(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value) {
    stage->m_8[j].m_2 = value;
}

void SetAlphaOperand(Unk_sub_00380DD0_Stage *stage, s32 j, u8 value) {
    stage->m_8[j].m_3 = value;
}
