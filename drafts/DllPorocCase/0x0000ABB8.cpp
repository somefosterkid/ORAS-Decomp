//@flags: fpreg
//! DllPorocCase:0x0000ABB8 sub_DllPorocCase_0000ABB8
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
typedef Unk_DllPorocCase_vtable_00010ADC::PorocCaseFn PorocCaseFn;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_DllPorocCase_0000018C(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllPorocCase_0000019C(s32, s32, int, s32);
extern "C" s32 sub_DllPorocCase_000001AC(u32 size, void* heap);
extern "C" s32 sub_DllPorocCase_00000344(void* dst, const void* src, u32 size);
extern "C" s32 sub_DllPorocCase_000006A4(s32, s32, int, s32, int);
extern "C" s32 sub_DllPorocCase_00000AE4(u8 *, u8 *);
extern "C" s32 sub_DllPorocCase_000059E4(u8 *);
extern "C" s32 sub_DllPorocCase_00009184(u8 *);
extern "C" s32 sub_DllPorocCase_00009208(s32, int);
extern "C" s32 sub_DllPorocCase_00009F30(u8 *);











extern s32 data_DllPorocCase_0000F000;
extern u8 data_DllPorocCase_00010ADC[];
extern s32 data_DllPorocCase_00010C74;

static inline s32 Clamp(s32 v, s32 lo, s32 hi) {
    if (v >= hi) {
        v = hi;
    } else if (v <= lo) {
        v = lo;
    }
    return v;
}

static __forceinline void Piece1(u8 *part, u8 *temp_r0_c) { u8 * part_2 = part + 0x2 ; M2C_FIELD ( part_2 , s16 * , 0x0 ) = ( s16 ) ( M2C_FIELD ( temp_r0_c , u16 * , 0xB2 ) - M2C_FIELD ( temp_r0_c , u16 * , 0xAC ) ) ; M2C_FIELD ( part_2 , s16 * , 0x2 ) = ( s16 ) ( M2C_FIELD ( temp_r0_c , u16 * , 0xB0 ) - M2C_FIELD ( temp_r0_c , u16 * , 0xAE ) ) ; M2C_FIELD ( temp_r0_c , s16 * , 0x10C ) = ( s16 ) M2C_FIELD ( temp_r0_c , s32 * , 0xA0 ) ; }
extern "C" u8 *sub_DllPorocCase_0000ABB8(s32 arg0, s32 *arg1) {
    s16 temp_r5;
    u64 temp_ret;
    u64 temp_ret_2;
    s32 var_r5_2;
    s32 temp_r0_3;
    s32 temp_r1_2;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 var_r0;
    s32 var_r5;
    u8 *temp_r0;
    u8 *temp_r0_c;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    int kHeld0 = 0;
    temp_r0 = sub_DllPorocCase_0000019C(arg0, *arg1, kHeld0, kHeld0);
    temp_r0_c = temp_r0;
    u8 *vtbl = data_DllPorocCase_00010ADC;
    M2C_FIELD(temp_r0_c, u8 **, 0x74) = vtbl + 0x48;
    M2C_FIELD(temp_r0_c, u8 **, 0) = vtbl;
    sub_DllPorocCase_00000344(temp_r0_c + 0x78, arg1, 0x58);
    M2C_FIELD(temp_r0_c, s32 *, 0xD8) = kHeld0;
    M2C_FIELD(temp_r0_c, s16 *, 0xDC) = kHeld0;
    M2C_FIELD(temp_r0_c, u16 *, 0xE2) = kHeld0;
    M2C_FIELD(temp_r0_c, s32 *, 0xF4) = kHeld0;
    M2C_FIELD(temp_r0_c, s8 *, 0xFC) = 1;
    {
        s32 * *at = &M2C_FIELD(temp_r0_c, s32 **, 0xE4);
        *at = &data_DllPorocCase_00010C74;
    }
    u8 *temp_r0_c_s100 = temp_r0_c + 0x100;
    M2C_FIELD(temp_r0_c_s100, s16 *, 0x2) = kHeld0;
    M2C_FIELD(temp_r0_c, s32 *, 0x114) = kHeld0;
    M2C_FIELD(temp_r0_c, s32 *, 0x118) = kHeld0;
    M2C_FIELD(temp_r0_c, u8 *, 0x11C) = kHeld0;
    M2C_FIELD(temp_r0_c, s8 *, 0x11D) = kHeld0;
    M2C_FIELD(temp_r0_c, s8 *, 0x11E) = kHeld0;
    M2C_FIELD(temp_r0_c, s8 *, 0x11F) = 1;
    M2C_FIELD(temp_r0_c, s8 *, 0x120) = kHeld0;
    M2C_FIELD(temp_r0_c, s8 *, 0x121) = kHeld0;
    temp_r1 = temp_r0_c + 0x128;
    M2C_FIELD(temp_r0_c, s8 *, 0x122) = kHeld0;
    M2C_FIELD(temp_r0_c, u8 **, 0x128) = temp_r1;
    M2C_FIELD(temp_r0_c, s32 *, 0x124) = kHeld0;
    M2C_FIELD(temp_r0_c, u8 **, 0x12C) = temp_r1;
    M2C_FIELD(temp_r0_c, s32 *, 0x138) = kHeld0;
    M2C_FIELD(temp_r0_c_s100, s16 *, 0x3C) = kHeld0;
    s32 count = M2C_FIELD(temp_r0_c, s32 *, 0x88);
    var_r5 = count + 1;
    if (M2C_FIELD(temp_r0_c, s32 *, 0x90) != 0) {
        var_r5 += 1;
    }
    if (M2C_FIELD(temp_r0_c, s32 *, 0x94) != kHeld0) {
        var_r5 += 1;
    }
    var_r0 = sub_DllPorocCase_000001AC(0x30, M2C_FIELD(M2C_FIELD(temp_r0_c, u8 **, 0x78), void **, 4));
    if (var_r0 != kHeld0) {
        u8 *ptr0 = M2C_FIELD(temp_r0_c, u8 **, 0x78);
        var_r0 = sub_DllPorocCase_000006A4(var_r0, M2C_FIELD(ptr0, s32 *, 4), kHeld0, var_r5, -1);
    }
    M2C_FIELD(temp_r0_c, s32 *, 0x10) = var_r0;
    sub_DllPorocCase_000059E4(temp_r0_c);
    sub_DllPorocCase_00009F30(temp_r0_c);
    temp_r5 = M2C_FIELD(temp_r0_c, s16 *, 0xAA);
    var_r5_2 = (s16)((M2C_FIELD(temp_r0_c, s16 *, 0xCC) + temp_r5 / 2) / temp_r5 * temp_r5);
    M2C_FIELD(temp_r0_c, s16 *, 0xDC) = var_r5_2;
    var_r5_2 = Clamp(var_r5_2, 0, sub_DllPorocCase_00009184(temp_r0_c));
    temp_r1_2 = M2C_FIELD(temp_r0_c, s32 *, 0xC4);
    M2C_FIELD(temp_r0_c, s16 *, 0xDC) = var_r5_2;
    u8 * h3 = temp_r0_c_s100;
    if (temp_r1_2 >= kHeld0) {
        s16 value = temp_r1_2;
        s32 h0 = 0;
        if ((var_r5_2 % M2C_FIELD(temp_r0_c, s16 *, 0xAA) != 0) || (M2C_FIELD(temp_r0_c, u16 *, 0xE2) != 0) || (M2C_FIELD(h3, u8 *, 0x1C) != 0)) {
            s32 h2 = h0;
            sub_DllPorocCase_0000018C(0, 0, h2);
        }
        s32 q = M2C_FIELD(temp_r0_c, s16 *, 0xDC) / M2C_FIELD(temp_r0_c, s16 *, 0xAA);
        temp_r5_2 = M2C_FIELD(temp_r0_c, s32 *, 0x9C);
        s16 rest = value - q * temp_r5_2;
        M2C_FIELD(h3, s16 *, 0x2) = (s16) (rest / temp_r5_2) * temp_r5_2 + rest % temp_r5_2;
        M2C_FIELD(temp_r0_c, s8 *, 0x120) = kHeld0;
        M2C_FIELD(temp_r0_c, s8 *, 0x11D) = 1;
    } else {
        temp_r5_3 = M2C_FIELD(temp_r0_c, s32 *, 0x9C);
        M2C_FIELD(h3, s16 *, 0x2) = (s16) (0 / temp_r5_3) * temp_r5_3 + 0 % temp_r5_3;
        M2C_FIELD(temp_r0_c, s8 *, 0x120) = kHeld0;
        M2C_FIELD(temp_r0_c, s8 *, 0x11D) = 1;
    }
    if (((s32) M2C_FIELD(temp_r0_c, s32 *, 0x98) <= kHeld0) || (M2C_FIELD(temp_r0_c, s32 *, 0xC8) != kHeld0)) {
        M2C_FIELD(temp_r0_c, s8 *, 0x120) = (s8) M2C_FIELD(temp_r0_c, s32 *, 0xC8);
    }
    M2C_FIELD(temp_r0_c, PorocCaseFn *, 0xD0) = M2C_FIELD(&data_DllPorocCase_0000F000, PorocCaseFn *, 0xC);
    M2C_FIELD(temp_r0_c, s32 *, 0xD8) = 0;
    sub_DllPorocCase_00000AE4(temp_r0_c, temp_r0_c + 0x74);
    temp_r1_3 = temp_r0_c + 0x104;
    M2C_FIELD(temp_r1_3, u16 *, 0) = M2C_FIELD(temp_r0_c, u16 *, 0xAC);
    u8 *part = temp_r1_3 + 0x2;
    M2C_FIELD(part, u16 *, 0x0) = M2C_FIELD(temp_r0_c, u16 *, 0xAE);
    Piece1(part, temp_r0_c);
    temp_r1_4 = temp_r0_c + 0x10C;
    {
        s16 *at_2 = &M2C_FIELD(temp_r1_4, s16 *, 2);
        at_2[0] = (s16) M2C_FIELD(temp_r0_c, s32 *, 0xA4);
        u32 h1 = M2C_FIELD(temp_r0_c, u16 *, 0xB4) - 1;
        at_2[1] = (s16) ((h1) * M2C_FIELD(temp_r0_c, u16 *, 0xA8));
        at_2[2] = (s16) (kHeld0 - ((M2C_FIELD(temp_r0_c, u16 *, 0xB6) - 1) * (u16) M2C_FIELD(temp_r0_c, s16 *, 0xAA)));
    }
    if (M2C_FIELD(temp_r0_c, s32 *, 0x98) == kHeld0) {
        temp_r0_3 = M2C_FIELD(temp_r0_c, s32 *, 0xBC);
        if (temp_r0_3 != kHeld0) {
            sub_DllPorocCase_00009208(temp_r0_3, kHeld0);
        }
    }
    return temp_r0_c;
}
