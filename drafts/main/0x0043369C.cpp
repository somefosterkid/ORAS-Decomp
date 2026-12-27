//@flags: fpreg
//! 0x0043369C sub_main_0043369C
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


extern "C" s32 _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" s32 __aeabi_memcpy(...);
extern "C" s32 sub_main_00160294(u8 *);



extern "C" void sub_main_0043369C(u8 *arg0, u8 *arg1) {
    u32 var_r0;
    u8 temp_r2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r7;
    u8 * val;
    s8 h2 = M2C_FIELD(arg0, u8 *, 0xC);
    if ((h2 == 0) && (arg1 != 0) && (M2C_FIELD(arg1, u8 *, 1) == M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1C), u8 *, 0x20))) {
        temp_r6 = arg0 + 0x10;
        temp_r5 = arg1 + 4;
        u8 * arg2_0 = temp_r6;
        sub_main_00160294(arg2_0);
        var_r0 = 0;
        for (;;) {
            if (M2C_FIELD((arg0 + (var_r0 * 0x5014)), u16 *, 0x20) == M2C_FIELD(temp_r5, u16 *, 0x0)) {
                if (var_r0 == -1U) goto block_8;
                goto block_12;
            }
            var_r0 += 1;
            if (var_r0 >= 0x10U) {
block_8:
                var_r0 = 0;
                for (;;) {
                    if (M2C_FIELD((arg0 + (var_r0 * 0x5014)), u8 *, 0x23) != 0) {
                        var_r0 += 1;
                        if (var_r0 >= 0x10U) {
                        } else {
                            continue;
                        }
                    } else {
block_12:
                        if ((var_r0 < 0x10U) && (temp_r2 = M2C_FIELD(temp_r5, u8 *, 3), ((u32) temp_r2 < 0x80U))) {
                            u32 h0 = var_r0;
                            if ((u32) M2C_FIELD(temp_r5, u8 *, 2) <= 0x80U) {
                                temp_r4 = arg0 + (h0 * 0x5014);
                                s32 h3 = (temp_r2 >> 5) * 4;
                                temp_r7 = temp_r4 + (h3);
                                u32 h1 = temp_r2 & 0x1F;
                                u8 * h4 = temp_r5;
                                if (!(M2C_FIELD(temp_r7, s32 *, 0x24) & ((s32) (1 << (h1))))) {
                                    val = h4 + 4;
                                    __aeabi_memcpy(temp_r4 + (temp_r2 * 0xA0) + 0x34, val, 0xA0);
                                    M2C_FIELD(temp_r4, u8 *, 0x23) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x23) + 1);
                                    M2C_FIELD(temp_r7, s32 *, 0x24) = (s32) (M2C_FIELD(temp_r7, s32 *, 0x24) | ((s32) (1 << (temp_r2 & 0x1F))));
                                    M2C_FIELD(temp_r4, u16 *, 0x20) = (u16) M2C_FIELD(temp_r5, u16 *, 0x0);
                                    M2C_FIELD(temp_r4, u8 *, 0x22) = (u8) M2C_FIELD(temp_r5, u8 *, 2);
                                }
                            }
                        }
                    }
                    break;
                }
            } else {
                continue;
            }
            _ZN2nn3nex14RecursiveMutex6UnlockEv(temp_r6);
            break;
        }
    }
}
