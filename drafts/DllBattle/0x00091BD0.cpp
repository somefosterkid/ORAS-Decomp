//@flags: O2
//! DllBattle:0x00091BD0 sub_DllBattle_00091BD0
#include "types.h"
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

// 12-byte record copied by ldm/stm (3 words)
struct BtlWords3 {
    s32 w0;
    s32 w1;
    s32 w2;
};

// 32-byte argument area whose first 3 words receive the copy
struct BtlArgBuf {
    BtlWords3 head;
    s32 rest[5];
};

extern "C" s32 sub_DllBattle_00000578(s32, s32 *, int);
extern "C" s32 sub_DllBattle_00001C50(s32, BtlWords3 *, int);
extern "C" s32 sub_DllBattle_000587A4(s32, s32, s32, int, s32, BtlWords3 *, s32);



extern "C" void sub_DllBattle_00091BD0(s32 arg0, s32 arg1, s32 *arg2) {
    BtlArgBuf buf;
    s32 v30;
    BtlWords3 v38;
    s32 pr[2];
    s32 *q;
    s32 first;
    s32 last;
    s32 temp_sb;
    s32 temp_r6;
    s32 var_r1;
    s32 var_r4;
    u32 temp_r5;
    u8 *temp_r7;
    q = arg2;
    first = *++q;
    ++q;
    last = q[0];
    temp_r5 = (u32) q[1];
    temp_sb = last - first;
    s32 arg1_in = arg1;
    sub_DllBattle_00000578(arg0, &v30, 1);
    sub_DllBattle_00000578(arg0, &pr[0], 1);
    sub_DllBattle_00001C50(arg0, &v38, 1);
    sub_DllBattle_00000578(arg0, &pr[1], 1);
    temp_r7 = (u8 *) (arg1_in + (temp_r5 * 4));
    var_r4 = 0;
    temp_r6 = M2C_FIELD(temp_r7, s32 *, 0x2D8);
    if (temp_r6 > 0) {
        do {
            if ((s32) M2C_FIELD(temp_r7, s32 *, 0x2D8) > var_r4) {
                var_r1 = *(s32 *)(M2C_FIELD(temp_r7, s32 *, 0x300) + (var_r4 * 4));
            } else {
                var_r1 = 0;
            }
            buf.head = v38;
            if ((temp_r5 < 0xAU) && (var_r1 != 0)) {
                sub_DllBattle_000587A4(arg1_in, var_r1, temp_sb, (u8) v30, pr[0], &buf.head, pr[1]);
            }
            var_r4 += 1;
        } while (var_r4 < temp_r6);
    }
}
