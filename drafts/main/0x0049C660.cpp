//@flags: fpregNoai
//! 0x0049C660 sub_main_0049C660
#include "types.h"
#include "Unk_main_vtable_005E1BAC.h"

// kept for its caller
static __forceinline s32 GetPartId(Unk_main_DressUpPartTableB *table, s32 slot)
{
    s32 id = -1;
    if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        id = table->m_14[slot].m_2;
    }
    return id;
}
extern "C" void sub_main_0049B0D8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 mode) {
    s32 part;
    Unk_main_DressUpPartTableB *table = self->m_8;
    Unk_main_DressUpPartTableB *table_s = table;
    s32 cur = GetPartId(table, self->m_12AC.m_4[5]);
    s32 state = 0;
    if (sub_main_00498128(table, cur, -1, -1, -1, -3) != -1) {
        state = 2;
    } else if (cur != -1) {
        state = 1;
    }
    s16 slot = self->m_12AC.m_4[5];
    if (slot != -1) {
        s32 id = GetPartId(table_s, slot);
        if (self->m_4 == 1 && state == 2 && mode == 1) {
            part = sub_main_00498128(table_s, id, -1, -1, -1, 1);
        } else if (self->m_4 == 1 && state == 2 && mode == 2) {
            part = sub_main_00498128(table_s, id, -1, -1, -1, 2);
        } else {
            part = sub_main_00498128(table_s, id, -1, -1, -1, -2);
        }
        if (part != -1) {
            sub_main_0049ABA8(self, a1, a2, part, 5);
            sub_main_0049B378(self, a1, a2, id, -1, part, 5, 5);
        }
    }
}

extern "C" void sub_main_0049C2F4(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_0049A4B8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_0049A588(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_0049CECC(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_0049CCFC(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);
extern "C" void sub_main_0049C9B8(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2);

static inline s32 PartId(Unk_main_DressUpPartTableB *table, s32 slot) {
    s32 id = -1;
    if (slot >= 0 && table->m_10 != 0 && table->m_14 != 0) {
        id = table->m_14[slot].m_2;
    }
    return id;
}

static inline void Put(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2, s32 id, s32 a4, s32 part, s32 kind) {
    sub_main_0049ABA8(self, a1, a2, part, kind);
    sub_main_0049B378(self, a1, a2, id, a4, part, kind, kind);
}

template <s32 SKIP>
static inline s32 NoneBut(const s16 *list) {
    s32 none = 1;
    s32 i = 0;
    s16 n = 13;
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
    s16 n = 13;
    for (; n != 0; n--) {
        if (i != SKIP && i != SKIP2 && *list != -1) {
            none = 0;
        }
        list++;
        i++;
    }
    return none;
}

static inline void AddA(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    Unk_main_DressUpPartTableB *table = self->m_8;
    sub_main_0049C2F4(self, a1, a2);
    s32 id = PartId(table, self->m_12AC.m_4[11]);
    s32 part = sub_main_00498128(table, id, -1, -1, -1, -2);
    if (part != -1) {
        Put(self, a1, a2, id, -1, part, 11);
    }
}

static inline void AddB(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    Unk_main_DressUpPartTableB *table = self->m_8;
    sub_main_0049A4B8(self, a1, a2);
    s32 id = PartId(table, self->m_12AC.m_4[12]);
    s32 part = sub_main_00498128(table, id, -1, -1, -1, -2);
    if (part != -1) {
        Put(self, a1, a2, id, -1, part, 12);
    }
}

extern "C" void sub_main_0049C660(Unk_main_vtable_005E1BAC *self, Unk_main_vtable_005DE60C *a1, Unk_main_vtable_005DE60C *a2) {
    s16 slot5;
    s16 slot;
    s32 full;
    Unk_main_DressUpPartTableB *table;
    if (self->m_12AC.m_4[11] != -1) {
        AddA(self, a1, a2);
    } else if (self->m_12AC.m_4[12] != -1) {
        AddB(self, a1, a2);
    } else if (NoneBut<4>(self->m_12AC.m_4)) {
        sub_main_0049A588(self, a1, a2);
    } else if (NoneBut<5>(self->m_12AC.m_4)) {
        sub_main_0049B0D8(self, a1, a2, 2);
    } else {
        slot5 = self->m_12AC.m_4[5];
        table = self->m_8;
        full = 1;
        if (slot5 == -1) {
            full = 0;
        }
        slot = self->m_12AC.m_4[7];
        if (!(slot != -1 && table->m_10 != 0 && table->m_14 != 0 && table->m_14[slot].m_4 == -4)) {
            full = 0;
        }
        if (self->m_12AC.m_4[3] == -1 && full) {
            sub_main_0049B0D8(self, a1, a2, 2);
            sub_main_0049CECC(self, a1, a2);
        } else if (NoneBut2<7, 6>(self->m_12AC.m_4)) {
            sub_main_0049CCFC(self, a1, a2);
        } else {
            sub_main_0049C9B8(self, a1, a2);
        }
    }
}
