//@flags: fpreg
//! DllSangoZukan:0x00016418 sub_DllSangoZukan_00016418
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
/*
 * This header contains macros emitted by m2c in "valid syntax" mode,
 * which can be enabled by passing `--valid-syntax` on the command line.
 *
 * In this mode, unhandled types and expressions are emitted as macros so
 * that the output is compilable without human intervention.
 */




/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

/* Unaligned reads */
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)

/* Unhandled instructions */
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define M2C_DCACHE_CLEAN(addr) (0)
#define M2C_DCACHE_INVALIDATE(addr) (0)
#define M2C_DCACHE_CLEAN_INVALIDATE(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO(addr) (0)
#define M2C_DCACHE_BLOCK_SETZERO_LOCKED(addr) (0)
#define M2C_ICACHE_INVALIDATE(addr) (0)
#define M2C_PREFETCH(addr) (0)
#define M2C_PREFETCH_STORE(addr) (0)

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

/* Carry/overflow bits from partially-implemented instructions */
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)

/* Memcpy patterns */
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy

/* Sh2 control register loads/stores */
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)

#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)


#include "DllSangoZukan/Unk_DllSangoZukan_struct_00013D7C.h"

extern "C" bool sub_DllSangoZukan_00000498(u8 *zukan, u16 no);
extern "C" bool sub_DllSangoZukan_000004A0(u8 *zukan, u16 no, s32 a2);
extern "C" u8 * sub_DllSangoZukan_00000520(u8 *zukan, u16 no, u8 *sex, bool *rare, u8 *form);
extern "C" void sub_DllSangoZukan_000008E8(s32 no, s32 form);
extern "C" u32 sub_DllSangoZukan_000008F0(s32 param);
extern "C" void sub_DllSangoZukan_00000900(s32 no);
extern "C" u32 sub_DllSangoZukan_00000908(void);
extern "C" void sub_DllSangoZukan_00000918(u8 *zukan, u16 no, s32 sex, s32 rare, s32 form);
extern "C" void sub_DllSangoZukan_00000B78(Unk_ZukanSorter *sorter);
extern "C" void sub_DllSangoZukan_00000B80(Unk_ZukanSorter *sorter, s32 a1);
extern "C" void sub_DllSangoZukan_00000B88(Unk_ZukanSorter *sorter, s32 initial);
extern "C" void sub_DllSangoZukan_00000B90(Unk_ZukanSorter *sorter, u8 type1, u8 type2);
extern "C" void sub_DllSangoZukan_00000B98(Unk_ZukanSorter *sorter, u8 color);
extern "C" s32 sub_DllSangoZukan_00000BA0(Unk_ZukanSorter *sorter, u8 shape);
extern "C" void sub_DllSangoZukan_00000BA8(s32, Unk_ZukanSorter *sorter);
extern "C" void sub_DllSangoZukan_00000BB0(Unk_ZukanSorter *sorter);
extern "C" void sub_DllSangoZukan_00000BB8(Unk_ZukanSorter *sorter, s32 a1);
extern "C" u32 sub_DllSangoZukan_00000BC0(Unk_ZukanSorter *sorter);
extern "C" u32 sub_DllSangoZukan_00000BC8(Unk_ZukanSorter *sorter, s32 i);
extern "C" void sub_DllSangoZukan_0000FB84(Unk_ZukanSaveOwner *self, bool hasType, u8 type1, u8 type2, s32 color, s32 shape, s32 form);
extern "C" const u16 data_DllSangoZukan_0002F9D0[];

static __forceinline s16 RegionalNo(s16 i) {
    u16 no = data_DllSangoZukan_0002F9D0[i];
    return no;
}

static __forceinline bool IsKnown(u8 *const &zukan, u16 no, bool hasType) {
    if (hasType) {
        if (sub_DllSangoZukan_000004A0(zukan, no, 0)) {
            return true;
        }
    } else {
        if (sub_DllSangoZukan_00000498(zukan, no)) {
            return true;
        }
    }
    return false;
}

static __forceinline bool MatchCaught(u8 *zukan, u16 no, s32 caught) {
    if (caught == 0) {
        if (sub_DllSangoZukan_000004A0(zukan, no, 0)) {
            return true;
        }
    } else if (caught == 1) {
        if (!sub_DllSangoZukan_000004A0(zukan, no, 0)) {
            return true;
        }
    } else {
        return true;
    }
    return false;
}

static __forceinline bool ReadForm(u8 *zukan, u16 no, u8 kind, u8 &f, u8 &s, bool &r, u32 &form, u32 &sex, bool &rare) {
    sub_DllSangoZukan_00000520(zukan, no, &s, &r, &f);
    form = f;
    sex = s;
    rare = r;
    if (kind == 0) {
        sub_DllSangoZukan_000008E8(no, f);
        u32 forms = sub_DllSangoZukan_000008F0(0x20);
        sub_DllSangoZukan_00000900(no);
        u32 megas = sub_DllSangoZukan_00000908();
        u32 first = forms - megas;
        if (f >= first) {
            return true;
        }
    } else if (kind == 1) {
        if (r) {
            return true;
        }
    } else {
        return true;
    }
    return false;
}

static __forceinline void SetFound(Unk_ZukanFoundEntry &e, s16 no, u8 form, u16 sex, bool rare) {
    e.m_no = no;
    e.m_flags.m_form = form;
    e.m_flags.m_sex = sex;
    e.m_flags.m_rare = rare;
    e.m_flags.m_seen = 1;
}

extern "C" void sub_DllSangoZukan_00016418(Unk_ZukanSaveOwner *self, u16 *count, Unk_ZukanFoundEntry *list, s32 national, const Unk_ZukanSearchTerms *terms) {
    bool all = terms->m_initial == 0x32 && terms->m_type1 == 0x12 && terms->m_type2 == 0x12 && terms->m_color == 0xa && terms->m_shape == 0xe && terms->m_form == 2 && terms->m_caught == 2;
    bool hasType = !(terms->m_type1 == 0x12 && terms->m_type2 == 0x12);
    u8 type1 = 0x12;
    u8 type2 = 0x12;
    u8 color = 0xa;
    u8 shape = 0xe;
    if (terms->m_type1 != 0x12) {
        type1 = terms->m_type1;
    }
    if (terms->m_type2 != 0x12) {
        type2 = terms->m_type2;
    }
    if (terms->m_color != 0xa) {
        color = terms->m_color;
    }
    if (terms->m_shape != 0xe) {
        shape = terms->m_shape;
    }
    if (!all) {
        sub_DllSangoZukan_0000FB84(self, hasType, type1, type2, color, shape, terms->m_form);
    }
    u8 sort = terms->m_sort;
    u8 *zukan = self->m_18->m_0->m_13648;
    *count = 0;
    sub_DllSangoZukan_00000B78(self->m_4c);
    sub_DllSangoZukan_00000B80(self->m_4c, 2);
    s32 initial = 0xFFFF;
    if (terms->m_initial != 0x32) {
        initial = terms->m_initial;
    }
    sub_DllSangoZukan_00000B88(self->m_4c, initial);
    sub_DllSangoZukan_00000B90(self->m_4c, type1, type2);
    sub_DllSangoZukan_00000B98(self->m_4c, color);
    s32 r_ = sub_DllSangoZukan_00000BA0(self->m_4c, shape);
    sub_DllSangoZukan_00000BA8(r_, self->m_4c);
    switch (sort) {
    case 1:
        sub_DllSangoZukan_00000BB0(self->m_4c);
        break;
    case 2:
        self->m_4c->vf6();
        break;
    case 3:
        self->m_4c->vf7();
        break;
    case 4:
        self->m_4c->vf8();
        break;
    case 5:
        self->m_4c->vf9();
        break;
    case 0:
    default:
        sub_DllSangoZukan_00000BB8(self->m_4c, 0);
        self->m_4c->vf2();
        break;
    }
    u32 found = sub_DllSangoZukan_00000BC0(self->m_4c);
    if (national == 0) {
        s16 total = self->m_2c;
        s16 last = 0;
        s16 n = 0;
        switch (sort) {
        case 0:
            for (s16 j = 0; j < total; j++) {
                s16 no = RegionalNo(j + 1);
                for (s16 i = 0; i < found; i++) {
                    if (no == (s16)sub_DllSangoZukan_00000BC8(self->m_4c, i)) {
                        if (all) {
                            u8 f;
                            u8 s;
                            bool r;
                            sub_DllSangoZukan_00000520(zukan, no, &s, &r, &f);
                            list[n].m_no = no;
                            list[n].m_flags.m_form = f;
                            list[n].m_flags.m_sex = s;
                            list[n].m_flags.m_rare = r;
                            list[n].m_flags.m_seen = sub_DllSangoZukan_00000498(zukan, no);
                            list[n].m_flags.m_caught = sub_DllSangoZukan_000004A0(zukan, no, 0);
                            list[n].m_flags.m_valid = 1;
                            if (list[n].m_flags.m_seen) {
                                last = n + 1;
                            }
                            n++;
                        } else {
                            u32 sex;
                            bool rare;
                            u32 form;
                            if (!IsKnown(zukan, no, hasType)) {
                                break;
                            }
                            if (!MatchCaught(zukan, no, terms->m_caught)) {
                                break;
                            }
                            u8 f;
                            u8 s;
                            bool r;
                            s32 kind = terms->m_form;
                            if (!ReadForm(zukan, no, kind, f, s, r, form, sex, rare)) {
                                break;
                            }
                            Unk_ZukanFoundEntry &e = list[n];
                            SetFound(e, no, form, sex, rare);
                            e.m_flags.m_caught = sub_DllSangoZukan_000004A0(zukan, no, 0);
                            n++;
                            e.m_flags.m_valid = 1;
                        }
                        break;
                    }
                }
            }
            if (!all) {
                last = n;
            }
            break;
        case 1:
            for (s16 i = 0; i < found; i++) {
                s16 no = sub_DllSangoZukan_00000BC8(self->m_4c, i);
                for (s16 j = 0; j < total; j++) {
                    s16 cur = RegionalNo(j + 1);
                    if (cur == no) {
                        u32 sex;
                        bool rare;
                        u32 form;
                        if (!IsKnown(zukan, cur, hasType)) {
                            break;
                        }
                        if (!MatchCaught(zukan, cur, terms->m_caught)) {
                            break;
                        }
                        u8 f;
                        u8 s;
                        bool r;
                        s32 kind = terms->m_form;
                        if (!ReadForm(self->m_18->m_0->m_13648, cur, kind, f, s, r, form, sex, rare)) {
                            break;
                        }
                        Unk_ZukanFoundEntry &e = list[n];
                        SetFound(e, cur, form, sex, rare);
                        e.m_flags.m_caught = sub_DllSangoZukan_000004A0(zukan, cur, 0);
                        n++;
                        e.m_flags.m_valid = 1;
                        break;
                    }
                }
            }
            last = n;
            break;
        default:
            for (s16 i = 0; i < found; i++) {
                s16 no = sub_DllSangoZukan_00000BC8(self->m_4c, i);
                for (s16 j = 0; j < total; j++) {
                    s16 cur = RegionalNo(j + 1);
                    if (cur == no) {
                        u32 sex;
                        bool rare;
                        u32 form;
                        if (!sub_DllSangoZukan_000004A0(zukan, cur, 0)) {
                            break;
                        }
                        if (!MatchCaught(zukan, cur, terms->m_caught)) {
                            break;
                        }
                        u8 f;
                        u8 s;
                        bool r;
                        s32 kind = terms->m_form;
                        if (!ReadForm(zukan, cur, kind, f, s, r, form, sex, rare)) {
                            break;
                        }
                        Unk_ZukanFoundEntry &e = list[n];
                        SetFound(e, cur, form, sex, rare);
                        e.m_flags.m_caught = 1;
                        n++;
                        e.m_flags.m_valid = 1;
                        break;
                    }
                }
            }
            last = n;
            break;
        }
        *count = last;
    } else {
        s16 n = 0;
        switch (sort) {
        case 0:
            for (s16 i = 0; i < found; i++) {
                s16 no = sub_DllSangoZukan_00000BC8(self->m_4c, i);
                if (all) {
                    u8 f;
                    u8 s;
                    bool r;
                    u8 * r_ = sub_DllSangoZukan_00000520(zukan, no, &s, &r, &f);
                    list[i].m_no = no;
                    list[i].m_flags.m_form = f;
                    list[i].m_flags.m_sex = s;
                    list[i].m_flags.m_rare = r;
                    list[i].m_flags.m_seen = sub_DllSangoZukan_00000498(zukan, no);
                    list[i].m_flags.m_caught = sub_DllSangoZukan_000004A0(r_, no, 0);
                    list[i].m_flags.m_valid = 1;
                    if (list[i].m_flags.m_seen) {
                        n = i + 1;
                    }
                } else {
                    u32 sex;
                    bool rare;
                    u32 form;
                    if (!IsKnown(zukan, no, hasType)) {
                        continue;
                    }
                    if (!MatchCaught(zukan, no, terms->m_caught)) {
                        continue;
                    }
                    u8 f;
                    u8 s;
                    bool r;
                    s32 kind = terms->m_form;
                    if (!ReadForm(zukan, no, kind, f, s, r, form, sex, rare)) {
                        continue;
                    }
                    Unk_ZukanFoundEntry &e = list[n];
                    SetFound(e, no, form, sex, rare);
                    e.m_flags.m_caught = sub_DllSangoZukan_000004A0(zukan, no, 0);
                    n++;
                    e.m_flags.m_valid = 1;
                }
            }
            break;
        case 1:
            for (s16 i = 0; i < found; i++) {
                s16 no = sub_DllSangoZukan_00000BC8(self->m_4c, i);
                u32 sex;
                bool rare;
                u32 form;
                if (!IsKnown(zukan, no, hasType)) {
                    continue;
                }
                if (!MatchCaught(zukan, no, terms->m_caught)) {
                    continue;
                }
                u8 f;
                u8 s;
                bool r;
                s32 kind = terms->m_form;
                if (!ReadForm(zukan, no, kind, f, s, r, form, sex, rare)) {
                    continue;
                }
                Unk_ZukanFoundEntry &e = list[n];
                SetFound(e, no, form, sex, rare);
                e.m_flags.m_caught = sub_DllSangoZukan_000004A0(zukan, no, 0);
                n++;
                e.m_flags.m_valid = 1;
            }
            break;
        default:
            for (s16 i = 0; i < found; i++) {
                s16 no = sub_DllSangoZukan_00000BC8(self->m_4c, i);
                u32 sex;
                bool rare;
                u32 form;
                if (!(!sub_DllSangoZukan_000004A0(zukan, no, 0))) {
                    if (!MatchCaught(zukan, no, terms->m_caught)) {
                        continue;
                    }
                    u8 f;
                    u8 s;
                    bool r;
                    s32 kind = terms->m_form;
                    if (!ReadForm(zukan, no, kind, f, s, r, form, sex, rare)) {
                        continue;
                    }
                    Unk_ZukanFoundEntry &e = list[n];
                    SetFound(e, no, form, sex, rare);
                    e.m_flags.m_caught = 1;
                    n++;
                    e.m_flags.m_valid = 1;
                }
            }
            break;
        }
        *count = n;
    }
    if (!all && self->m_50 != 0) {
        u8 *save = self->m_18->m_0->m_13648;
        for (s32 i = 1; i <= 0x2D1; i++) {
            if (self->m_50[i].m_seen) {
                
                sub_DllSangoZukan_00000918(save, i, self->m_50[i].m_sex, self->m_50[i].m_rare, self->m_50[i].m_form);
            }
        }
    }
}
