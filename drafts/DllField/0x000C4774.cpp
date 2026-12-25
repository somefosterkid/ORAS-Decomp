//! DllField:0x000C4774 sub_DllField_000C4774
#include "types.h"
#include "DllField/Unk_DllField_000B80AC.h"
#include "DllField/Unk_DllField_vtable_0010AFE8.h"

extern "C" {
s32 sub_DllField_0006F780(Unk_DllField_vtable_0010ABCC &self, Unk_FieldUnitSet_00441A7C *unit);
s32 sub_DllField_000B80AC(Unk_DllField_vtable_0010ABCC &self, Unk_FieldUnitSet_00441A7C *unit, s8 *sel);
void sub_DllField_000B7BA0(Unk_DllField_vtable_0010ABCC &self, Unk_FieldUnitSet_00441A7C *unit);
s32 sub_DllField_00005248(void *win, int arg);
s32 sub_DllField_000129D4(void *win, int arg);
void sub_DllField_00012A24(void *win);
void _Z17f_DllField_000708C4PvS_(void *self, void **slot);
void sub_DllField_00000568(int a, int b, int c, int d);
s32 sub_DllField_00070880(Unk_DllField_vtable_0010AA50 *self);
s32 sub_DllField_000007E8();
void sub_DllField_00003D60();
s32 sub_DllField_00003D68();
s32 sub_DllField_00000600(u32 arg);
s32 sub_DllField_00070460(Unk_DllField_vtable_0010AA50 *self, int limit);
void sub_DllField_00000810(int a, int b);
Unk_DllField_AA50Sub *sub_DllField_00003C78(void *parent, Unk_DllField_AA50Req *work);
Unk_DllField_AA50Sub *sub_DllField_00003A98(void *parent, Unk_DllField_AA50Req *work);
}

static inline void Clear14(void *work) {
    u32 *words = static_cast<u32 *>(work);
    words[0] = 0; words[1] = 0; words[2] = 0; words[3] = 0; words[4] = 0; words[5] = 0; words[6] = 0; words[7] = 0; words[8] = 0; words[9] = 0; words[10] = 0; words[11] = 0; words[12] = 0; words[13] = 0; 
}
static inline void Clear7(void *work) {
    u32 *words = static_cast<u32 *>(work);
    words[0] = 0; words[1] = 0; words[2] = 0; words[3] = 0; words[4] = 0; words[5] = 0; words[6] = 0; 
}

inline s32 Unk_DllField_vtable_0010ABCC::FindPick(Unk_FieldUnitSet_00441A7C *unit, s8 *sel) {
    Unk_Key16_0016BD7C key = m_3c->v0();
    Unk_FieldUnit_0016BD7C *found = sub_DllField_00000878(unit, key);
    if (!found || !sub_DllField_000005B0(found))
        return -1;
    s32 index = sub_DllField_000B80AC(*this, unit, sel);
    if (index < 0)
        return -1;
    if (m_3c->vC() > m_3c->v8())
        sub_DllField_000B7BA0(*this, unit);
    return index;
}

inline s32 Unk_DllField_vtable_0010ABCC::CheckUnits(Unk_FieldUnitSet_00441A7C *unit) {
    return sub_DllField_0006F780(*this, unit);
}

static __forceinline void Step1(Unk_DllField_vtable_0010AFE8 * &self, s8 *sel) {
    if (self->m_5c == 4) {
        Unk_DllField_AA50Pick *pick = self->m_28pick;
        bool changed = false;
        const s8 *p = sel;
        for (u32 i = 0; i < 4; i++) {
            if (i != 0 && self->m_3c->Has(i - 1)) {
                pick->m_10[i] = self->m_3c->v4(i - 1);
            }
            s8 slot = p[i];
            if (slot != pick->m_54[i]) {
                changed = true;
                pick->m_54[i] = slot;
            }
        }
        if (self->m_3c->v8() != pick->m_50) {
            {
                u32 *g_50 = &pick->m_50;
                (*g_50) = self->m_3c->v8();
                changed = true;
            }
        }
        if (changed) {
            sub_DllField_00012A24(self->m_20);
        }
    }
}
extern "C" s32 sub_DllField_000C4774(Unk_DllField_vtable_0010AFE8 *self) {
    s8 sel[4] = {0};
    s32 busy;
    if (self->m_5c != 4) {
        busy = sub_DllField_00005248(self->m_20, 0);
        if (busy && self->CheckUnits(static_cast<Unk_FieldUnitSet_00441A7C *>(self->m_64))) {
            return 0xE;
        }
    } else {
        busy = sub_DllField_000129D4(self->m_20, 0);
    }
    s32 index = self->FindPick(static_cast<Unk_FieldUnitSet_00441A7C *>(self->m_64), sel);
    Step1(self, sel);
    int kHeld3 = 3;
    int kHeld67 = 0x67;
    if (index < 0) {
        if (busy) {
setup:
            _Z17f_DllField_000708C4PvS_(self, &self->m_20);
            Unk_DllField_AA50Req *work = self->m_28;
            Clear14(work);
            work->m_04 = self->m_2c;
            work->m_08 = self->m_68;
            work->m_0c = self->m_6c;
            work->m_10 = kHeld3;
            work->m_28 = kHeld67;
            {
                f32 *g_54 = &self->m_54;
                work->m_00 = (*g_54);
                work->m_2c = 0;
                work->m_2d = 0;
                Unk_DllField_AA50Sub *sub = sub_DllField_00003C78(self->m_1c, work);
                self->m_20 = sub;
                sub->v8(self->m_1c);
                return 8;
            }
        }
    } else if (self->m_3c->vC() == index && busy) {
        sub_DllField_00000568(2, 0, 4, 0);
        return 0xC;
    }
    if (!sub_DllField_00070880(self)) {
        Unk_DllField_AA50Req *work = self->m_28;
        Clear7(work);
        work->m_00 = self->m_2c;
        work->m_04 = self->m_68;
        work->m_08 = self->m_6c;
        work->m_0c = 0x31;
        sub_DllField_00000810(1, 0x31);
        Unk_DllField_AA50Sub *sub = sub_DllField_00003A98(self->m_1c, work);
        self->m_20 = sub;
        sub->v8(self->m_1c);
        return 7;
    }
    if (busy) {
        if (!sub_DllField_000007E8()) {
            return 0xE;
        }
        sub_DllField_00003D60();
        if (sub_DllField_00003D68()) {
            return 0xE;
        }
        if (self->m_30 && !sub_DllField_00000600(self->m_18->m_24)) {
            return 0xE;
        }
    }
    if (sub_DllField_00070460(self, 0x15F90) && busy) {
        goto setup;
    }
    return 6;
}
