//! DllField:0x0000DE40 sub_DllField_0000DE40
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec16_DllField_000006D8.h"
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


extern "C" s32 sub_DllField_000006D8(const void* a, const void* b);

extern "C" void sub_DllField_0000DE40(const void * arg1, s32 arg0, s32 arg2) {
    {
        Unk_Rec16_DllField_000006D8 rec_0;
        s32 temp_r0;
        u32 var_r6;
        u8 *temp_r0_2;
        u8 *temp_r3;
        u8 *var_r4;
        var_r6 = 0;
        do {
            temp_r0 = M2C_FIELD((arg0 + (var_r6 * 4)), s32 *, 0x84);
            if (!(temp_r0 == 0)) {
                temp_r0_2 = (u8 *) (temp_r0 + 0x3000 + 0x920);
                u8* a_11 = temp_r0_2;
                var_r4 = M2C_FIELD(a_11, u8 **, 4);
                if (var_r4 == (temp_r0_2 + 4)) {
                    goto block_7;
                }
                do {
                    if (!(!(M2C_FIELD(var_r4, s32 *, -0x10) & 0x40000))) {
                        temp_r3 = var_r4 - 0x40;
                        CopyBlockTo<s32, 4>((s32 *) (s32 *)&rec_0, (const s32 *) &M2C_FIELD(temp_r3, s32 *, 0x0));
                        if (sub_DllField_000006D8(arg1, (s32 *)&rec_0) == 0) {
                            goto block_6;
                        }
                        M2C_FIELD(var_r4, s32 *, -0x10) = (s32) ((M2C_FIELD(var_r4, s32 *, -0x10) & ~0x20000000) | (arg2 << 0x1D));
                        goto block_7;
                    }
block_6:
                    var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                } while (var_r4 != (temp_r0_2 + 4));
            }
block_7:
            var_r6 += 1;
        } while (var_r6 < 3U);
    }
    return;
}
