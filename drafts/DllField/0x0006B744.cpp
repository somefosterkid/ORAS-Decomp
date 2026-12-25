//@flags: noai
//! DllField:0x0006B744 sub_DllField_0006B744
#include "types.h"
#include "m2c_pmf.h"
#include "m2c_pmf.h"

// kept for its caller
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


extern "C" s32 sub_DllField_00000B38(...);
extern "C" s32 sub_DllField_00000B40(...);
extern "C" s32 sub_DllField_000010A8(s32, s32);
extern "C" s32 sub_DllField_00002588(...);
extern "C" u8 sub_DllField_00003C00(s32);
extern "C" s32 sub_DllField_00003C08(s32);
extern "C" s32 sub_DllField_00003C10(s32);
extern "C" s32 sub_DllField_00003C18(...);
extern "C" s32 sub_DllField_00003C20(s32, u8);









extern s32 data_DllField_000FA088;

extern "C" void sub_DllField_0006D970(u8 *arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_4;
    u16 temp_r0_3;
    var_r6 = 0;
    do {
        temp_r0 = sub_DllField_000010A8(M2C_FIELD(arg0, s32 *, 0xE8), var_r6);
        var_r5 = sub_DllField_00003C00(temp_r0);
        if ((sub_DllField_00000B40(temp_r0) != 0) && (sub_DllField_00000B38(temp_r0, 2) == 0)) {
            if ((sub_DllField_00002588(temp_r0) != 0) && (var_r5 != 5)) {
                temp_r7 = sub_DllField_00003C08(temp_r0);
                temp_r0_2 = sub_DllField_00003C10(temp_r0);
                if ((temp_r7 != 0) && (temp_r0_2 == 0)) {
                    temp_r0_3 = M2C_FIELD(((u8 *)&data_DllField_000FA088 + (temp_r7 * 0xC)), u16 *, 2);
                    switch (temp_r0_3) {
                    default:
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 11:
                    case 12:
                    case 13:
                        var_r5 = 4;
                        break;
                    }
                }
            }
            if ((sub_DllField_00002588(temp_r0) != 0) && (var_r5 == 5)) {
                var_r5 = 0;
            }
            if ((sub_DllField_00002588(temp_r0) == 0) && (var_r5 != 5)) {
                temp_r7_2 = sub_DllField_00003C08(temp_r0);
                temp_r0_4 = sub_DllField_00003C10(temp_r0);
                if ((temp_r7_2 != 0) && ((temp_r0_4 > 0) || (var_r5 == 4))) {
                    sub_DllField_00003C18(temp_r0, (u8) M2C_FIELD(((u8 *)&data_DllField_000FA088 + (temp_r7_2 * 0xC)), u16 *, 8));
                }
                var_r5 = 5;
            }
            sub_DllField_00003C20(temp_r0, var_r5);
        }
        var_r6 += 1;
    } while (var_r6 < 6);
}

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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_00001300(void* p, s32);
extern "C" s32 sub_DllField_00003B18(s32);
extern "C" s32 sub_DllField_00003B20(...);
extern "C" s32 sub_DllField_0006D75C(s32);
extern "C" s32 sub_DllField_000735FC(...);
extern "C" s32 sub_DllField_00073FD0(s32 *, u8 *, int, s32);
extern "C" s32 sub_DllField_0007412C(u8 *, int, int, s32);
extern "C" s32 sub_DllField_000C63E4(u8 *);









extern s32 data_DllField_000FB69C;
extern s32 data_DllField_00142368;

extern "C" void sub_DllField_0006B744(u8 *arg0, u8 arg1) {
    s32 sp0[3];
    s32 temp_r1_3;
    s32 var_r0;
    s32 var_r3;
    s32 var_r5;
    s32 var_r5_2;
    s8 temp_r0_2;
    u8 temp_r0;
    u8 temp_r1;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;
    u8 *temp_r2_4;
    u8 *arg0_s200 = arg0 + 0x200;
    M2C_FIELD(arg0_s200, u8 *, 0xC1) = arg1;
    if (!(arg1 & 0xFF)) {
        sub_DllField_00003B18(M2C_FIELD(arg0, s32 *, 0xC0));
    }
    if (M2C_FIELD(arg0_s200, u8 *, 0xA8) != 0) {
        M2C_FIELD(arg0_s200, u8 *, 0x2A8) = 0U;
        return;
    }
    temp_r2 = M2C_FIELD(arg0, u8 **, 0x10C);
    temp_r0 = M2C_FIELD(arg0_s200, u8 *, 0xC1);
    temp_r1 = M2C_FIELD(arg0_s200, u8 *, 0xC0);
    M2C_FIELD(temp_r2, s8 *, 0xDC) = temp_r0;
    M2C_FIELD(temp_r2, u8 *, 0xDB) = temp_r1;
    temp_r2_2 = M2C_FIELD(arg0, u8 **, 0x110);
    M2C_FIELD(temp_r2_2, u8 *, 0xDC) = temp_r0;
    M2C_FIELD(temp_r2_2, u8 *, 0xDB) = temp_r1;
    temp_r2_3 = M2C_FIELD(arg0, u8 **, 0x114);
    M2C_FIELD(temp_r2_3, u8 *, 0xDC) = temp_r0;
    M2C_FIELD(temp_r2_3, u8 *, 0xDB) = temp_r1;
    temp_r2_4 = M2C_FIELD(arg0, u8 **, 0x118);
    M2C_FIELD(temp_r2_4, u8 *, 0xDC) = temp_r0;
    M2C_FIELD(temp_r2_4, u8 *, 0xDB) = temp_r1;
    temp_r0_2 = M2C_FIELD(arg0_s200, s8 *, 0x94);
    if ((s8) M2C_FIELD(arg0_s200, u8 *, 0xC1) == temp_r0_2) {
        if (temp_r0_2 == 0) {
            M2C_FIELD(arg0_s200, s8 *, 0x294) = 1;
        } else {
            M2C_FIELD(arg0_s200, s8 *, 0x294) = 0;
            sub_DllField_0006D970(arg0);
        }
    }
    if (M2C_FIELD(arg0_s200, u8 *, 0x68) != 0) {
        var_r5 = 0;
        do {
            s32 var_r5_t50 = var_r5;
            sub_DllField_00003B20(M2C_FIELD((arg0 + (var_r5_t50 * 8)), s32 *, 0x98));
            var_r5 += 1;
        } while (var_r5 < 4);
    }
    sub_DllField_0006D75C(M2C_FIELD(arg0, s32 *, 0x260));
    M2C_FIELD(arg0, s32 *, 0x13C) = (((M2cPmfHost *)arg0)->*((M2cPmfS32 *)&data_DllField_00142368)[M2C_FIELD(arg0, s32 *, 0x128)])();
    sub_DllField_000C63E4(arg0);
    var_r5_2 = 0;
    do {
        u8 * arg0_in = arg0;
        var_r3 = 0;
        M2C_FIELD((arg0_in + var_r5_2), s8 *, 0x124) = M2C_FIELD(*M2C_FIELD((arg0_in + (var_r5_2 * 4)), u8 ***, 0x10C), s8 (**)(...), 0x14)(M2C_FIELD((arg0_in + (var_r5_2 * 4)), u8 ***, 0x10C));
        var_r0 = 0;
        do {
            if (M2C_FIELD((arg0_in + var_r0), u8 *, 0x124) == 2 && (temp_r1_3 = *(&data_DllField_000FB69C + (var_r0 * 4)), (temp_r1_3 != -1))) {
                s32 *sp0_at_2 = sp0;
                sub_DllField_00073FD0(sp0_at_2, arg0_in, 1, temp_r1_3);
                s32 *sp0_at = sp0;
                sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(arg0_in, void **, 0xA8), 0x88), sp0_at);
                var_r3 = 1;
                break;
            }
            var_r0 += 1;
        } while (var_r0 < 4);
        sub_DllField_0007412C(arg0_in, 2, 0x88, var_r3);
        var_r5_2 += 1;
    } while (var_r5_2 < 4);
    M2C_FIELD(arg0, s32 *, 0x138) = 0x1F;
}
