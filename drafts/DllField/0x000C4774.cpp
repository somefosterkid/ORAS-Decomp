//! DllField:0x000C4774 sub_DllField_000C4774
#include "types.h"
#include "DllField/Unk_DllField_000B80AC.h"
#include "DllField/Unk_DllField_vtable_0010AFE8.h"
#include "InlineCopy.h"

extern "C" s32 sub_DllField_0006F780(Unk_DllField_vtable_0010ABCC &self, Unk_FieldUnitSet_00441A7C *unit);
extern "C" s32 sub_DllField_000B80AC(Unk_DllField_vtable_0010ABCC &self, Unk_FieldUnitSet_00441A7C *unit, s8 *sel);
extern "C" void sub_DllField_000B7BA0(Unk_DllField_vtable_0010ABCC &self, Unk_FieldUnitSet_00441A7C *unit);
extern "C" s32 sub_DllField_000129D4(void *win, int arg);
extern "C" void sub_DllField_00012A24(void *win);
extern "C" void _Z17f_DllField_000708C4PvS_(void *self, void **slot);
extern "C" void sub_DllField_00000568(int a, int b, int c, int d);
extern "C" s32 sub_DllField_00070880(Unk_DllField_vtable_0010AA50 *self);
extern "C" s32 sub_DllField_000007E8();
extern "C" void sub_DllField_00003D60();
extern "C" s32 sub_DllField_00003D68();
extern "C" s32 sub_DllField_00000600(u32 arg);
extern "C" s32 sub_DllField_00070460(Unk_DllField_vtable_0010AA50 *self, int limit);
extern "C" void sub_DllField_00000810(int a, int b);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003C78(void *parent, Unk_DllField_AA50Req *work);
extern "C" Unk_DllField_AA50Sub *sub_DllField_00003A98(void *parent, Unk_DllField_AA50Req *work);

static inline void Clear14(void *work) {
    u32 *words = static_cast<u32 *>(work);
    words[0] = 0; words[1] = 0; words[2] = 0; words[3] = 0; words[4] = 0; words[5] = 0; words[6] = 0; words[7] = 0; words[8] = 0; words[9] = 0; words[10] = 0; words[11] = 0; words[12] = 0; u32 *words_s = words;
    words_s[13] = 0; 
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
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
extern "C" s32 sub_DllField_00005248(u8 **, int);
extern "C" s8 sub_DllField_000C4774(Unk_DllField_vtable_0010AFE8 *self) {
    u8 *self_t = (u8 *)self;
    s32 busy;
    s32 index;
    int kHeld3;
    u8 **temp_r0;
    int kHeld67;
    Unk_DllField_AA50Req *work;
    f32 *g_54;
    Unk_DllField_AA50Sub *sub;
    s32 sp0;
    s8 sel[4] = {0};
    s32 (***temp_r0_10)(s32 *);
    s32 (***temp_r0_12)(s32 *);
    s32 (***temp_r0_5)(s32 *);
    s32 (***temp_r0_9)(s32 *);
    s32 (***temp_r1)(s32 *);
    sp0 = 0;
    {
        u8 ** rc = M2C_FIELD(self_t, u8 ***, 0x20);
        temp_r0 = rc;
    }
    if (!(M2C_FIELD(self_t, u8 *, 0x5C) == 4)) {
        busy = sub_DllField_00005248(temp_r0, 0);
        if (busy && self->CheckUnits(static_cast<Unk_FieldUnitSet_00441A7C *>(self->m_64))) {
            return 0xE;
        }
    } else {
        busy = sub_DllField_000129D4(self->m_20, 0);
    }
    {
        s32 rc = self->FindPick(static_cast<Unk_FieldUnitSet_00441A7C *>(self->m_64), sel);
        index = rc;
    }
    Step1(self, sel);
    kHeld3 = 3;
    kHeld67 = 0x67;
    s32 h1 = busy;
    int h6 = kHeld67;
    if (index < 0) {
        if (h1) {
setup:
            _Z17f_DllField_000708C4PvS_(self, &self->m_20);
            work = self->m_28;
            Clear14(work);
            work->m_04 = self->m_2c;
            Unk_DllField_AA50Req * h2 = work;
            work->m_08 = self->m_68;
            Unk_DllField_AA50Req * h3 = work;
            h3->m_0c = self->m_6c;
            h2->m_10 = (s16)kHeld3;
            work->m_28 = h6;
            {
                g_54 = &self->m_54;
                work->m_00 = (*g_54);
                work->m_2c = 0;
                work->m_2d = 0;
                {
                    Unk_DllField_AA50Sub * rc = sub_DllField_00003C78(self->m_1c, work);
                    sub = rc;
                }
                self->m_20 = sub;
                sub->v8(self->m_1c);
                s32 h0 = 8;
                return h0;
            }
        }
    } else if (self->m_3c->vC() == index && h1) {
        sub_DllField_00000568(2, 0, 4, 0);
        return 0xC;
    }
    u32 h4 = sub_DllField_00070880(self);
    if (!h4) {
        work = self->m_28;
        Clear7(work);
        u32 h7 = self->m_2c;
        work->m_00 = h7;
        work->m_04 = self->m_68;
        work->m_08 = self->m_6c;
        work->m_0c = 0x31;
        sub_DllField_00000810(1, 0x31);
        sub = sub_DllField_00003A98(self->m_1c, work);
        self->m_20 = sub;
        sub->v8(self->m_1c);
        return 7;
    }
    if (h1) {
        if (!sub_DllField_000007E8()) {
            return 0xE;
        }
        sub_DllField_00003D60();
        s32 h8 = 0xE;
        if (sub_DllField_00003D68()) {
            return h8;
        }
        if (self->m_30 && !sub_DllField_00000600(self->m_18->m_24)) {
            return 0xE;
        }
    }
    s32 h5 = sub_DllField_00070460(self, 0x15F90);
    if (h5 && h1) {
        goto setup;
    }
    return 6;
}
