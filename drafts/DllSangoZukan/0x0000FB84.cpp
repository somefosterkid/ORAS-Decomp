//@flags: fpreg
//! DllSangoZukan:0x0000FB84 sub_DllSangoZukan_0000FB84
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_struct_00013D7C.h"

extern "C" void sub_DllSangoZukan_000008E8(u32 no, s32 form);
extern "C" u32 sub_DllSangoZukan_000008F0(s32 param);
extern "C" u32 sub_DllSangoZukan_000008F8(Unk_ZukanShapeTable *table, const Unk_ZukanFormSpec *spec);
extern "C" void sub_DllSangoZukan_00000900(u32 no);
extern "C" u32 sub_DllSangoZukan_00000908(void);
extern "C" bool sub_DllSangoZukan_00000910(u8 *zukan, u16 no, u32 sex, bool rare, u32 form);
extern "C" void sub_DllSangoZukan_00000918(u8 *zukan, u16 no, s32 sex, bool rare, s32 form);

// one type stands first, a pair in ascending order; true: no type at all
static __forceinline bool OrderTypes(u8 &type1, u8 &type2) {
    if (type1 == type2) {
        type2 = 0x12;
    }
    if (type1 == 0x12) {
        type1 = type2;
        type2 = 0x12;
        if (type1 != 0x12) {
        } else {
            return true;
        }
    }
    if (type2 != 0x12 && type1 > type2) {
        u8 t = type1;
        type1 = type2;
        type2 = t;
    }
    return false;
}

static __forceinline bool MatchTypes(u8 t1, u8 t2, u32 type1, s32 type2) {
    const u8 want1 = type1;
    const u8 want2 = type2;
    if (OrderTypes(t1, t2)) {
        return false;
    }
    if (type2 != 0x12) {
        if (t1 != type1 || t2 != type2) {
            return false;
        }
    } else {
        if (t1 != type1 && t2 != type1) {
            return false;
        }
    }
    return true;
}

static __forceinline bool MatchColor(u32 c, s32 color) {
    if (c == 0xa) {
        return false;
    }
    if (color != 0xa && c != color) {
        return false;
    }
    return true;
}

static __forceinline bool MatchShape(u32 s, s32 shape) {
    const u32 want = shape;
    if (s == 0xe) {
        return false;
    }
    return want == 0xe || s == want;
}

static __forceinline bool MatchSpec(Unk_ZukanFormSpec & spec, Unk_ZukanShapeTable *const & shapes, const bool & anyType, const u8 & type1, const u8 & type2, const u32 & color, const u32 & shape) {
    u8 t1 = sub_DllSangoZukan_000008F0(6);
    u8 t2 = sub_DllSangoZukan_000008F0(7);
    if (spec.m_no == 0x1ED) {
        t1 = t2 = spec.m_form;
    }
    u8 c = sub_DllSangoZukan_000008F0(0x21);
    u32 s = sub_DllSangoZukan_000008F8(shapes, &spec);
    if (!anyType) {
        if (!MatchTypes(t1, t2, type1, type2)) {
            return false;
        }
    }
    if (!MatchColor(c, color)) {
        return false;
    }
    return MatchShape(s, shape);
}

static __forceinline u32 FormOf(const Unk_ZukanSaveOwner *const & self, s32 no) {
    const Unk_ZukanSeenFlags flags = self->m_50[no];
    return flags.m_form;
}
static __forceinline u32 SexOf(const Unk_ZukanSaveOwner *const & self, s32 no) {
    const Unk_ZukanSeenFlags flags = self->m_50[no];
    return flags.m_sex;
}
static __forceinline bool RareOf(const Unk_ZukanSaveOwner *const & self, s32 no) {
    const Unk_ZukanSeenFlags flags = self->m_50[no];
    return flags.m_rare;
}
static __forceinline void SetSpec(Unk_ZukanFormSpec &spec, const Unk_ZukanSaveOwner * self, u32 no) {
    spec.m_no = no;
    spec.m_form = FormOf(self, no);
    spec.m_sex = SexOf(self, no);
    spec.m_rare = RareOf(self, no);
}

static __forceinline void FillSpec(Unk_ZukanFormSpec &spec, u16 no, u8 form, u8 sex, bool rare) {
    spec.m_no = no;
    spec.m_form = form;
    spec.m_sex = sex;
    spec.m_rare = rare;
}
static __forceinline void FillSpec2(Unk_ZukanFormSpec &spec, u32 no, u32 form, u32 sex, bool rare) {
    spec.m_no = no;
    spec.m_form = form;
    spec.m_sex = sex;
    spec.m_rare = rare;
}
static __forceinline void SetNo(Unk_ZukanFormSpec &spec, u16 v) { spec.m_no = v; }
static __forceinline void SetForm(Unk_ZukanFormSpec &spec, u8 v) { spec.m_form = v; }
static __forceinline void SetSex(Unk_ZukanFormSpec &spec, const u8 &v) { spec.m_sex = v; }
static __forceinline void SetRare(Unk_ZukanFormSpec &spec, bool v) { spec.m_rare = v; }
// the first form in [first, count) that was seen and matches becomes the one the save shows
static __forceinline bool ShowForm(u8 *const & zukan, Unk_ZukanFormSpec &spec, s32 no, const s32 & rare, u32 first, const u32 & count,
                                   Unk_ZukanShapeTable *const & shapes, const bool & anyType, const u8 & type1, const u8 & type2, const u32 & color, const u32 & shape) {
    for (u32 form = first; form < count; form++) {
        for (s32 sex = 0; sex <= 2; sex++) {
            spec.m_no = no;
            spec.m_form = form;
            spec.m_sex = sex;
            spec.m_rare = rare ? true : false;
            if (!sub_DllSangoZukan_00000910(zukan, spec.m_no, spec.m_sex, spec.m_rare, spec.m_form)) {
                continue;
            }
            sub_DllSangoZukan_000008E8(spec.m_no, spec.m_form);
            if (!MatchSpec(spec, shapes, anyType, type1, type2, color, shape)) {
                continue;
            }
            sub_DllSangoZukan_00000918(zukan, spec.m_no, spec.m_sex, spec.m_rare, spec.m_form);
            return true;
        }
    }
    return false;
}

static __forceinline bool Ask1(Unk_ZukanSaveOwner *self, s32 i) {
    if (!self->m_50[i].m_seen) {
        return true;
    }
    return false;
}

extern "C" void sub_DllSangoZukan_0000FB84(Unk_ZukanSaveOwner *self, s32 caughtOnly, u8 type1, u8 type2, u32 color, u32 shape, s32 kind) {
    if (self->m_50 == 0) {
        return;
    }
    Unk_ZukanSorter *sorter = self->m_4c;
    u8 *zukan = self->m_18->m_0->m_13648;
    Unk_ZukanShapeTable *shapes = sorter->m_c;
    bool anyType = OrderTypes(type1, type2);
    Unk_ZukanFormSpec spec(self->m_24);
    switch (kind) {
    case 0:
        for (s32 i = 1; i <= 0x2D1; i++) {
            if (!self->m_50[i].m_seen) {
                continue;
            }
            if (caughtOnly != 0 && !self->m_50[i].m_caught) {
                continue;
            }
            sub_DllSangoZukan_000008E8((u16)i, self->m_50[i].m_form);
            u32 count = sub_DllSangoZukan_000008F0(0x20);
            sub_DllSangoZukan_00000900((u16)i);
            u32 first = count - sub_DllSangoZukan_00000908();
            if (self->m_50[i].m_form >= first) {
                SetNo(spec, i);
                SetForm(spec, self->m_50[i].m_form);
                SetSex(spec, self->m_50[i].m_sex);
                SetRare(spec, self->m_50[i].m_rare);
                if (MatchSpec(spec, shapes, anyType, type1, type2, color, shape)) {
                    continue;
                }
            }
            for (s32 rare = 0; rare < 2; rare++) {
                if (ShowForm(zukan, spec, i, rare, first, count, shapes, anyType, type1, type2, color, shape)) {
                    break;
                }
            }
        }
        break;
    case 1:
        for (s32 i = 1; i <= 0x2D1; i++) {
            if (Ask1(self, i)) {
                continue;
            }
            if (caughtOnly != 0 && !self->m_50[i].m_caught) {
                continue;
            }
            sub_DllSangoZukan_000008E8((u16)i, self->m_50[i].m_form);
            u32 count = sub_DllSangoZukan_000008F0(0x20);
            if (self->m_50[i].m_rare) {
                SetNo(spec, i);
                SetForm(spec, self->m_50[i].m_form);
                SetSex(spec, self->m_50[i].m_sex);
                SetRare(spec, self->m_50[i].m_rare);
                if (MatchSpec(spec, shapes, anyType, type1, type2, color, shape)) {
                    continue;
                }
            }
            ShowForm(zukan, spec, i, true, 0, count, shapes, anyType, type1, type2, color, shape);
        }
        break;
    default:
        for (s32 i = 1; i <= 0x2D1; i++) {
            if (!self->m_50[i].m_seen) {
                continue;
            }
            if (caughtOnly != 0 && !self->m_50[i].m_caught) {
                continue;
            }
            sub_DllSangoZukan_000008E8((u16)i, self->m_50[i].m_form);
            u32 count = sub_DllSangoZukan_000008F0(0x20);
            SetNo(spec, i);
            SetForm(spec, self->m_50[i].m_form);
            SetSex(spec, self->m_50[i].m_sex);
            SetRare(spec, self->m_50[i].m_rare);
            if (MatchSpec(spec, shapes, anyType, type1, type2, color, shape)) {
                continue;
            }
            for (s32 rare = 0; rare < 2; rare++) {
                if (ShowForm(zukan, spec, i, rare, 0, count, shapes, anyType, type1, type2, color, shape)) {
                    break;
                }
            }
        }
        break;
    }
}
