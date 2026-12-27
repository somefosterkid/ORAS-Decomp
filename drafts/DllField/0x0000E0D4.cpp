//@flags: fpreg
//! DllField:0x0000E0D4 sub_DllField_0000E0D4
#include "types.h"
#include "Unk_Rec16_DllField_000006D8.h"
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


extern "C" s32 sub_DllField_000006D8(const void* a, const void* b);

extern "C" s16 sub_DllField_0000E0D4(u8 *arg0, const void *arg1, u8 *arg2) {
    s32 first1;
    arg1 = arg1;
    Unk_Rec16_DllField_000006D8 rec_0;
    u32 i = 0;
    do {
        if ((u8) i < 3U) {
            if ((M2C_FIELD(arg0, u8 *, 0x78) == 0) || (M2C_FIELD(arg0, u8 *, 0x79) == (u8) i)) {
                u32 h5 = i * 4;
                s32 temp_r0 = M2C_FIELD((arg0 + (h5)), s32 *, 0x84);
                if (temp_r0 != 0) {
                    u8 *base = (u8 *) (temp_r0 + 0x3000 + 0x920);
                    u8 *var_r4 = M2C_FIELD(base, u8 **, 4);
                    u8 * h6 = base + 4;
                    u8 * h1 = base + 4;
                    const void * h0 = arg1;
                    if (var_r4 != (h6)) {
                        do {
                            if (M2C_FIELD(var_r4, s32 *, -0x10) & 0x40000) {
                                s32 h4 = M2C_FIELD(var_r4, s32 *, -0x34);
                                u8 *temp_r0_3 = var_r4 - 0x40;
                                u8 * h3 = var_r4;
                                s32 first3 = M2C_FIELD(temp_r0_3, s32 *, 4);
                                first1 = M2C_FIELD(h3, s32 *, -0x38);
                                s32 first2 = M2C_FIELD(temp_r0_3, s32 *, 0);
                                rec_0.m_C = h4;
                                Unk_Rec16_DllField_000006D8 h7 = rec_0;
                                h7.m_8 = first1;
                                rec_0.m_0 = first2;
                                rec_0.m_4 = first3;
                                if (sub_DllField_000006D8(h0, (s32 *)&rec_0) != 0) {
                                    *arg2 = (u8) i;
                                    return 1;
                                }
                            }
                            var_r4 = M2C_FIELD(var_r4, u8 **, 0);
                        } while (var_r4 != (h1));
                    }
                }
            }
        }
        i += 1;
    } while (i < 3U);
    s32 h2 = 0;
    return h2;
}
