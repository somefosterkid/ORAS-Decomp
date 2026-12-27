//@flags: fpregNoai
//! 0x004A34DC sub_main_004A34DC
#include "types.h"
#include "main/Unk_main_vtable_005E1C5C.h"
#include "main/Unk_main_DressUpPartTable.h"
#include "main/sub_main_0014EA9C.h"

// kept for its caller
static __forceinline s32 CountIds(const s16 *ids)
{
    s32 n = 0;
    if (ids[0] != -1) {
        n = 1;
        if (ids[1] != -1) {
            n = 2;
            if (ids[2] != -1) {
                n = 3;
                if (ids[3] != -1) {
                    n = 4;
                }
            }
        }
    }
    return n;
}

static __forceinline void GetPartList(const s16 *offsets, s16 idx, const s16 **list, s16 *num, s16 *kind)
{
    u32 end = *reinterpret_cast<const u16 *>(((const u8 *) (reinterpret_cast<const u8 *>(offsets))) + 2 + idx * 2);
    s16 start = offsets[idx];
    s16 size = (s16)(end - start);
    if (size > 2) {
        const u8 *blob = ((const u8 *) (reinterpret_cast<const u8 *>(offsets))) + start;
        *list = reinterpret_cast<const s16 *>(blob);
        *num = (size - 2) / 2;
        *kind = *reinterpret_cast<const s8 *>(blob + *num * 2);
    } else {
        if (size != 0) {
            sub_main_0014EA9C(0, 0, 0);
        }
        *num = 0;
        *kind = -1;
        *list = 0;
    }
}

static __forceinline bool AllUsed(const s16 *used, s32 count)
{
    for (s16 i = 0; i < count; i++) {
        if (used[i] == 0) {
            return false;
        }
    }
    return true;
}

extern "C" s32 sub_main_00499080(Unk_main_DressUpPartTable *table, s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    s16 i;
    s16 j;
    s16 n;
    const s16 *list;
    s16 num;
    s16 kind;
    s16 k;
    s16 ids[4];
    ids[0] = a0;
    ids[1] = a1;
    ids[2] = a2;
    ids[3] = a3;
    for (i = 0; i < 4; i++) {
        if (ids[i] == -1) {
            for (s16 j = i + 1; j < 4; j++) {
                if (ids[j] != -1) {
                    ids[i] = ids[j];
                    ids[j] = -1;
                    break;
                }
            }
            if (ids[i] == -1) {
                break;
            }
        }
    }
    s32 count = CountIds(ids);
    s32 result = -1;
    if (count > 0) {
        for (n = 0; n < (!(table->m_4) ? 0x3a : 0x40); n++) {
            s16 idx = n + 7;
            GetPartList(table->m_28, idx - 7, &list, &num, &kind);
            if (num == count) {
                s16 used[4];
                for (j = 0; j < count; j++) {
                    used[j] = 0;
                }
                for (k = 0; k < num; k++) {
                    for (j = 0; j < count; j++) {
                        if (ids[j] == list[k]) {
                            used[j] = 1;
                            break;
                        }
                    }
                }
                if (AllUsed(used, count)) {
                    if (a4 == -2 || (a4 == -3 ? kind != -1 : a4 == kind)) {
                        result = idx;
                        break;
                    }
                }
            }
        }
    }
    return result;
}

extern "C" void sub_main_004A3160(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A109C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A116C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A3090(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A3DAC(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A3BDC(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A387C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_004A1E6C(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 kind);

static inline s32 PartId(Unk_main_DressUpPartTable *table, s32 slot) {
    s32 id = -1;
    if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        id = table->m_14[slot].m_2;
    }
    return id;
}

static inline void Put(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 id, s32 a4, s32 part, s32 kind) {
    sub_main_004A178C(self, a1, a2, part, kind);
    sub_main_004A210C(self, a1, a2, id, a4, part, kind, kind);
}

template <s32 SKIP>
static inline s32 NoneBut(const s16 *list) {
    s32 none = 1;
    s32 i = 0;
    s16 n = 14;
    for (; n != 0; n--) {
        if (i != SKIP && *list != -1) {
            none = 0;
        }
        list++;
        i++;
    }
    return none;
}

template <s32 SKIP, s32 SKIP2>
static inline s32 NoneBut2(const s16 *list) {
    s32 none = 1;
    s32 i = 0;
    s16 n = 14;
    for (; n != 0; n--) {
        if (i != SKIP && i != SKIP2 && *list != -1) {
            none = 0;
        }
        list++;
        i++;
    }
    return none;
}

static inline void AddA(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    Unk_main_DressUpPartTable *table = self->m_8;
    sub_main_004A3160(self, a1, a2);
    s32 id = PartId(table, self->m_1418.m_4[12]);
    s32 part = sub_main_00499080(table, id, -1, -1, -1, -2);
    if (part != -1) {
        Put(self, a1, a2, id, -1, part, 12);
    }
}

static inline void AddB(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    Unk_main_DressUpPartTable *table = self->m_8;
    sub_main_004A109C(self, a1, a2);
    s32 id = PartId(table, self->m_1418.m_4[13]);
    s32 part = sub_main_00499080(table, id, -1, -1, -1, -2);
    if (part != -1) {
        Put(self, a1, a2, id, -1, part, 13);
    }
}

extern "C" void sub_main_004A34DC(Unk_main_vtable_005E1C5C *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    s16 slot5;
    Unk_main_vtable_005DE60C * h2 = a1;
    Unk_main_vtable_005DE60C * a1_l = h2;
    Unk_main_vtable_005DE60C * a2_l = a2;
    Unk_main_vtable_005E1C5C * h0 = self;
    if (self->m_1418.m_4[12] != -1) {
        AddA(self, a1_l, a2_l);
    } else if (self->m_1418.m_4[13] != -1) {
        AddB(h0, a1_l, a2_l);
    } else if (NoneBut<4>(self->m_1418.m_4)) {
        Unk_main_vtable_005E1C5C * h1 = self;
        sub_main_004A116C(h1, a1_l, a2_l);
    } else if (NoneBut<5>(self->m_1418.m_4)) {
        sub_main_004A1E6C(self, a1_l, a2_l, 2);
    } else {
        s16 slot6 = self->m_1418.m_4[6];
        s16 slot3 = self->m_1418.m_4[3];
        s32 has = 1;
        if (slot6 == -1) {
            has = 0;
        }
        s32 h3 = has;
        if (slot3 == -1 && h3) {
            sub_main_004A3090(self, a1_l, a2_l);
            sub_main_004A3DAC(self, a1_l, a2_l);
        } else {
            slot5 = self->m_1418.m_4[5];
            Unk_main_DressUpPartTable *table = self->m_8;
            s32 full = 1;
            if (slot5 == -1) {
                full = 0;
            }
            s16 slot = self->m_1418.m_4[8];
            if (!(slot != -1 && table->m_10 != 0 && table->m_14 != 0 && table->m_14[slot].m_4 == -4)) {
                full = 0;
            }
            if (slot3 == -1 && full) {
                sub_main_004A1E6C(self, a1_l, a2_l, 2);
                sub_main_004A3DAC(self, a1_l, a2_l);
            } else if (NoneBut2<8, 7>(self->m_1418.m_4)) {
                sub_main_004A3BDC(self, a1_l, a2_l);
            } else {
                sub_main_004A387C(self, a1_l, a2_l);
            }
        }
    }
}
