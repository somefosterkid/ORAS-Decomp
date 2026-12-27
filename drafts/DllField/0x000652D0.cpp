//@flags: fpreg
//! DllField:0x000652D0 sub_DllField_000652D0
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


extern "C" void sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C30(void *obj);
extern "C" void sub_DllField_00000D98(void *obj, f32 *out);
extern "C" s32 sub_DllField_00000E18(s32 dir);
extern "C" s32 sub_DllField_00000E20(s32 dir);
extern "C" s32 sub_DllField_0001C544(s32 a0, s32 dir);

static inline bool IsUpA(s32 k) { return k == 0xa || k == 0xc; }
static inline bool IsUpB(s32 k) { return k == 0xd || k == 0xe || k == 0xf; }
static inline bool IsDownA(s32 k) { return k == 0xb || k == 0x10; }
static inline bool IsDownB(s32 k) { return k == 0x11 || k == 0x12 || k == 0x13; }

static inline void CheckIndex(u8 *map, const s32 &i) {
    if (i < 0 || i >= M2C_FIELD(map, s32 *, 8) * M2C_FIELD(map, s32 *, 4)) {
        sub_DllField_00000420(0, 0, 0);
    }
}

static inline s32 CellIndex(u8 *map, s32 y, s32 col) {
    return (M2C_FIELD(map, s32 *, 4) - y - 1) * M2C_FIELD(map, s32 *, 8) + col;
}

extern "C" s32 sub_DllField_000652D0(u8 *arg0, s32 arg1) {
    u8 * h13 = arg0;
    s32 h0;
    u8 * h2 = h13;
    f32 pos[3];
    sub_DllField_00000D98(M2C_FIELD(h2, void **, 0xc), pos);
    u8 *map = M2C_FIELD(M2C_FIELD(M2C_FIELD(h13, u8 **, 0x34), u8 **, 0x10c), u8 **, 0xc4);
    f32 h1 = (f32)M2C_FIELD(map, s32 *, 0xc);
    f32 h5 = pos[1];
    s32 x = (s32)(pos[0] * 0.055555556f);
    s32 z = (s32)(pos[2] * 0.055555556f);
    s32 h8 = (s32)((h5 - h1) * 0.055555556f);
    s32 y2 = h8;
    s32 kind = sub_DllField_0001C544(sub_DllField_00000C30(M2C_FIELD(h13, void **, 0xc)), arg1);
    if (IsUpA(kind) || IsUpB(kind)) {
        y2++;
    } else if (IsDownA(kind) || IsDownB(kind)) {
        y2--;
    }
    s32 col;
    s32 a;
    s32 b;
    s32 c;
    s32 h3 = M2C_FIELD(map, u8 *, 0);
    if ((h3) == 0) {
        col = x - M2C_FIELD(map, s32 *, 0x10);
        s32 h12 = CellIndex(map, y2, col);
        a = h12;
        col += sub_DllField_00000E18(arg1);
        b = CellIndex(map, h8, col);
        c = CellIndex(map, y2, col);
    } else if ((M2C_FIELD(map, u8 *, 0)) == 1) {
        col = z - M2C_FIELD(map, s32 *, 0x10);
        a = CellIndex(map, y2, col);
        col += sub_DllField_00000E20(arg1);
        b = CellIndex(map, h8, col);
        c = CellIndex(map, y2, col);
    } else if ((M2C_FIELD(map, u8 *, 0)) == 3) {
        col = M2C_FIELD(map, s32 *, 0x10) - z;
        a = CellIndex(map, y2, col);
        col -= sub_DllField_00000E20(arg1);
        b = CellIndex(map, h8, col);
        s32 h4 = col;
        c = CellIndex(map, y2, h4);
    } else if ((M2C_FIELD(map, u8 *, 0)) == 2) {
        col = M2C_FIELD(map, s32 *, 0x10) - x;
        a = CellIndex(map, y2, col);
        col -= sub_DllField_00000E18(arg1);
        s32 arg2_1 = y2;
        b = CellIndex(map, h8, col);
        c = CellIndex(map, arg2_1, col);
    } else {
        h0 = 0;
        sub_DllField_00000420(h0, h0, h0);
    }
    if (col < 0 || col >= M2C_FIELD(map, s32 *, 8)) {
        return 1;
    }
    if (y2 < 0 || y2 >= M2C_FIELD(map, s32 *, 4)) {
        return 1;
    }
    CheckIndex(map, a);
    CheckIndex(map, b);
    u8 * h11 = map;
    CheckIndex(h11, c);
    u32 *cells = M2C_FIELD(h11, u32 **, 0x14);
    s32 h7 = cells[a];
    u32 h6 = cells[b];
    s32 h10 = h7;
    u32 h9 = h10 | h6 | cells[c];
    if ((h9) != 0) {
        return 1;
    }
    return 0;
}
