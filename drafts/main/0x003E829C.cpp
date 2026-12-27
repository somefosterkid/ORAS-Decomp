//@flags: fpreg
//! 0x003E829C sub_main_003E829C
#include "types.h"
#include "Unk_Chunk3CC7F4.h"
#include "main/Unk_main_ScanTables3E829C.h"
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
extern "C" s32 sub_main_004C6C78(const void *);


extern "C" s32 sub_main_0011FB38(...);
extern "C" s32 sub_main_00406E94(...);



extern "C" void sub_main_003E829C(u8 *arg0, u8 *arg1) {
    s32 h2;
    s32 temp_r4;
    u16 temp_r8;
    u32 var_r0;
    u32 var_r4;
    u32 var_r7;
    u32 found;
    u16 *temp_r5;
    u16 temp_r1_2;
    s32 *temp_r1;
    h2 = 0xAA4;
    s32 h4 = M2C_FIELD(arg0, s32 *, 0);
    s32 *temp_r3;
    sub_main_0011FB38(h4 + 0x13140, h2);
    { u8 * rc = M2C_FIELD(arg0, u8 **, 0x28); arg0 = rc; }
    u8 *t1 = (u8 *)data_005862E4;
    u32 n1 = 0x4e;
    { u16 rc = M2C_FIELD(arg0, u16 *, 0xC); temp_r8 = rc; }
    u8 * h0 = arg1;
    temp_r4 = sub_main_004C6C78(h0) + 0x13140;
    var_r0 = 0;
    do {
        temp_r3 = (s32 *)(t1 + var_r0 * 0xA);
        s32 h1 = temp_r4;
        if (M2C_FIELD(temp_r3, u16 *, 8) == temp_r8 && (M2C_FIELD(temp_r3, u16 *, 2) & 2)) {
            sub_main_00406E94(h1, M2C_FIELD(((s32 *)((u8 *)t1 + var_r0 * 0xA)), u16 *, 0));
            break;
        }
        var_r0 += 1;
    } while (var_r0 < n1);
    var_r0 = 0;
    u8 *t2 = (u8 *)&data_00586794;
    const u32 n2 = 0x27;
    found = 0;
    for (;;) {
        temp_r1 = (s32 *)(t2 + var_r0 * 4);
        s32 * h5 = temp_r1;
        if (M2C_FIELD(h5, u8 *, 2) != 0 && M2C_FIELD(h5, u16 *, 0) == temp_r8) {
            found = 1;
            break;
        }
        var_r0 += 1;
        if (!(var_r0 < n2)) {
            break;
        }
    }
    if (found) {
        s32 base_c = temp_r4;
        var_r7 = 0;
        const u32 n4 = 4;
        do {
            u32 n4 = 4;
            temp_r5 = (u16 *)((u8 *)&data_005865F0 + var_r7 * 0xA);
            if (*temp_r5 == temp_r8) {
                var_r4 = 0;
                do {
                    temp_r1_2 = M2C_FIELD(((u16 *)((u8 *)(temp_r5) + (var_r4 * 2))), u16 *, 2);
                    if (temp_r1_2 != 0) {
                        sub_main_00406E94(base_c, temp_r1_2);
                    }
                    var_r4 += 1;
                } while (var_r4 < n4);
            }
            var_r7 += 1;
        } while (var_r7 < 0x2A);
    }
    s32 zero = 0;
    u8 * h3 = M2C_FIELD(arg1, u8 **, 0x60);
    M2C_FIELD(M2C_FIELD(h3, u8 **, 0x4C), s32 *, 0x70) = zero;
}
