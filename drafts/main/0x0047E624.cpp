//@flags: fpreg
//! 0x0047E624 sub_main_0047E624
#include "types.h"
#include "Unk_main_vtable_005E1144.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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

extern "C" s32 sub_main_0030093C(s32, int);
extern "C" s32 sub_main_0047EFA4(s8, u8 *, s8, s16 *, s16 *, s16 *, s16 *);
extern "C" s32 sub_main_004C7224(s32, u8 *);
extern "C" s32 sub_main_004EC88C(u8 *, s8, s32, int, int);
extern "C" s32 sub_main_004EC928(u8 *, s8, int, s16 * *, s16 * *);
extern "C" s16 sub_main_004EC988(u8 *, s8, int, int, int);

static __forceinline s16 FindStride8(u8 *const &sl, s8 mode, s32 r6, s16 spC, s32 flag) {
    s16 spC_in = spC;
    u8 * sl_in = sl;
    s16 found = -1;
    s16 *rec4;
    s16 *rec8;
    if (sub_main_004EC88C(sl_in, mode, r6, spC_in, flag) == 0) {
        s32 cnt = sub_main_004EC928(sl_in, mode, 1, &rec4, &rec8);
        if (cnt > 0) {
            s32 n = sub_main_0030093C(cnt, 8);
            for (s32 i = 0; i < n; ++i) {
                s16 *e = rec4 + i * 4;
                if (e[3] == flag && r6 == e[1] && spC_in == e[2]) {
                    found = e[0];
                    break;
                }
            }
        }
    }
    return found;
}

static __forceinline s16 FindStride6(u8 *sl, s8 mode, s32 r6, s32 kind) {
    s16 result = -1;
    s16 *rec4;
    s16 *rec8;
    if (sub_main_004EC88C(sl, mode, r6, 0, -1) == 0) {
        s32 cnt = sub_main_004EC928(sl, mode, kind, &rec4, &rec8);
        if (cnt > 0) {
            s32 n = sub_main_0030093C(cnt, 6);
            for (s32 i = 0; i < n; ++i) {
                s16 *e = rec4 + i * 3;
                if (r6 == e[1]) {
                    result = e[0];
                    break;
                }
            }
        }
    }
    return result;
}

extern "C" s16 sub_main_0047E624(u8 *arg0) {
    s16 result = -1;
    Unk_main_vtable_005E1144 * h0 = (Unk_main_vtable_005E1144 *)arg0;
    {
        s16 sp10;
        s16 spC;
        s16 sp14;
        s16 sp18;
        u8 *obj = M2C_FIELD(arg0, u8 **, 4);
        u8 *sl = 0;
        u8 *p14 = M2C_FIELD(obj, u8 **, 0x14);
        if (p14 != 0) {
            u8 *p4 = M2C_FIELD(p14, u8 **, 4);
            u8 * h1 = p14;
    u8 *h1_s = h1;
            if (p4 != 0 && sub_main_004C7224(M2C_FIELD(p4, s32 *, 4), h1 + 8) != 0 && M2C_FIELD(h1_s, s32 *, 8) != 0) {
                sl = M2C_FIELD(obj, u8 **, 0x14);
            }
        }
        s32 r6 = sub_main_0047EFA4(((Unk_main_vtable_005E1144 *)arg0)->m_18, (u8 *)&((Unk_main_vtable_005E1144 *)arg0)->m_1c, ((Unk_main_vtable_005E1144 *)arg0)->m_19, &sp10, &spC, &sp14, &sp18);
        s8 mode = ((Unk_main_vtable_005E1144 *)arg0)->m_18;
        u16 h26 = M2C_FIELD(arg0, u16 *, 0x26);
        u8 *arg0_in1 = arg0;
        u16 *at1 = &M2C_FIELD(arg0_in1, u16 *, 0x1c);
        if (mode == 0 && h26 == 0x29) {
            s8 idx = ((Unk_main_vtable_005E1144 *)arg0)->m_19;
            switch (idx) {
            case 2:
                s16 h3 = (s16)(*at1 + 0x5f);
                return h3;
            }
            s8 h2 = idx;
            if (h2 != 5) {
            } else {
                return 0x5f;
            }
        }
        if (mode != 0 && h26 == 0x1E) {
            s8 idx = (h0)->m_19;
            if (idx == 2) {
                return (s16)(*at1 + 0xe5);
            } else if (idx == 5) {
                return 0xe5;
            }
        }
        s8 idx = ((Unk_main_vtable_005E1144 *)arg0)->m_19;
        switch (idx) {
        case 0:
            result = FindStride8(sl, mode, r6, spC, 1);
            break;
        case 1:
            u8 * arg1_0 = sl;
            s8 arg1_1 = mode;
            result = sub_main_004EC988(arg1_0, arg1_1, 2, -2, sp18);
            break;
        case 2:
            u8 * sl_in = sl;
            s8 mode_in = mode;
            result = sub_main_004EC988(sl_in, mode_in, 3, r6, sp10);
            break;
        case 3:
            p14 = sl;
            s16 arg2_3 = spC;
            result = FindStride8(p14, mode, r6, arg2_3, 0);
            break;
        case 4:
            s8 mode_in_2 = mode;
            u8 * sl_in_2 = sl;
            result = sub_main_004EC988(sl_in_2, mode_in_2, 4, r6, spC);
            break;
        case 5:
            u8 * sl_in_3 = sl;
            s8 mode_in_3 = mode;
            result = sub_main_004EC988(sl_in_3, mode_in_3, 5, -3, sp14);
            break;
        case 6:
            result = FindStride6(sl, mode, r6, 6);
            break;
        case 7:
            sl = sl;
            s8 h4 = mode;
            result = FindStride6(sl, h4, r6, 7);
            break;
        }
    }
    s16 h5 = result;
    return h5;
}
