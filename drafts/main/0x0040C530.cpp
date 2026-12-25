//@flags: fpreg
//! 0x0040C530 sub_main_0040C530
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


extern "C" s32 sub_main_0040B930(u8 *, s32);
extern "C" s32 sub_main_0040C1B4(u8 *, s32);
extern "C" s32 sub_main_0040C668(u8 *, s32, s32, s32);
extern "C" s32 sub_main_0040DE34(s32, s32, int, int);
extern "C" s32 sub_main_0040E494(s32, s32);
extern "C" s32 sub_main_00410390(u8 *, s32, int, int);
extern "C" s32 sub_main_004E5FAC(u8 *, s32);







static __forceinline s32 RemoveItems0040C530(u8 *obj, s32 index, u8 *rec) {
    s32 count = M2C_FIELD(rec, s32 *, 0x10); s32 found = 0; u8 *items = rec + 8;
    for (s32 i = 0; i < count; i++) {
        if (M2C_FIELD(obj, u8 *, 5) != 0) {
            s32 err = sub_main_00410390(obj, index, 0, 0);
            if (M2C_FIELD(rec, s32 *, 0x3C) != 0) { s32 err2 = sub_main_00410390(obj, index, 1, 0); if (err == 0) { err = err2; } }
            return 0xB; }
        s32 id = sub_main_004E5FAC(items, i);
        if (sub_main_0040DE34(index, id, 0, 0) != 0) { sub_main_0040E494(index, id); found = 1; } }
if (found != 0) { s32 done = sub_main_0040B930(obj, index); if (done != 0) { return done; } }
    return 0; }
#include "main/Unk_sub_main_0040B930_Arg0.h"
extern "C" s32 sub_main_0040C530(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *rec = arg0 + (arg1 * 0x48);
    if (M2C_FIELD(rec, s32 *, 0x3C) != 0) {
    s32 ret = sub_main_0040C668(arg0, arg1, arg2, arg3);
    if (ret != 0) {
        return ret;
    }
    ret = RemoveItems0040C530(arg0, arg1, rec);
    if (ret != 0) {
        return ret;
    }
    s32 tail = sub_main_0040C1B4(arg0, arg1);
    if (tail != 0) {
        return tail;
    }
    }
    return 0;
}
