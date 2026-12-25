//@flags: fpreg
//! DllField:0x000275E4 sub_DllField_000275E4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_this_00027414.h"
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


extern "C" s32 sub_DllField_000002D8(void* allocation);
extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000420(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000E38(s32 *);
extern "C" s32 sub_DllField_00000F68(s32 *, s32);
extern "C" s32 sub_DllField_00000F80(s32 *, int);
extern "C" s32 sub_DllField_00001340(s32, s32, int);
extern "C" s32 sub_DllField_00001750(...);
extern "C" s32 sub_DllField_00001758(...);
extern "C" s32 sub_DllField_000017C0(...);
extern "C" s32 sub_DllField_000017C8(...);
extern "C" s32 sub_DllField_000017D0(s32 *);
extern "C" s32 sub_DllField_000017D8(...);










extern "C" void sub_DllField_000275E4(Unk_DllField_this_00027414 *self, Unk_DllField_this_00027414 *arg1) {
    s32 sp4;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u16 temp_r1_2;
    u32 var_r4;
    u32 var_r7;
    Unk_DllField_this_00027414 *temp_sb;
    u8 *var_r6;
    sub_DllField_00000E38(&sp4);
    for (var_r7 = 0; var_r7 < (u32) self->m_64; var_r7++) {
        var_r6 = 0;
        if (((u8 *)(self->m_14)) != 0 && M2C_FIELD(((u8 *)(self->m_14)), u32 *, 0) > var_r7) {
            var_r6 = ((u8 *)(self->m_14)) + (4 + (var_r7 * 0x50));
        }
        if (var_r6 == 0) {
            sub_DllField_00000330(0U, 0U, 0U);
        }
        temp_r0_2 = sub_DllField_000017C0(M2C_FIELD(((u8 *)self->m_1C + (var_r7 * 4)), s32 *, 0));
        temp_r0_3 = sub_DllField_00001340(M2C_FIELD(self->m_8, s32 *, 4), temp_r0_2, 0x80);
        sub_DllField_000017C8(M2C_FIELD(((u8 *)self->m_1C + (var_r7 * 4)), s32 *, 0), temp_r0_2, temp_r0_3);
        sub_DllField_000002D8(M2C_FIELD(((u8 *)self->m_1C + (var_r7 * 4)), u8 **, 0));
        M2C_FIELD(((u8 *)self->m_1C + (var_r7 * 4)), s32 *, 0) = temp_r0_3;
        sub_DllField_00000F68(&sp4, temp_r0_3);
        Unk_DllField_this_00027414 * self_in = self;
        sub_DllField_00001750(self_in->m_20 + (var_r7 * 0x4C), sub_DllField_00000F80(&sp4, 0U));
        if (sub_DllField_00001758(self->m_20 + (var_r7 * 0x4C), (self->m_8), (self->m_8), self->m_18, 1) == 0) {
            goto block_16;
        }
block_9:
        for (var_r4 = 0; var_r4 < 0x10U; var_r4++) {
            if (!(M2C_FIELD(var_r6, u8 *, 7) == 0)) {
                temp_r1_2 = M2C_FIELD((var_r6 + (var_r4 * 2)), u16 *, 0xC);
                if (temp_r1_2 == 0xFFFF) {
                    goto block_13;
                }
                temp_sb = ((Unk_DllField_this_00027414 *) &M2C_FIELD(self, u8 *, (var_r4 * 4)));
                sub_DllField_00001750(M2C_FIELD(temp_sb, s32 *, 0x24) + (var_r7 * 0x4C), sub_DllField_00000F80(&sp4, temp_r1_2));
                if (sub_DllField_00001758(M2C_FIELD(temp_sb, s32 *, 0x24) + (var_r7 * 0x4C), (self->m_8), (self->m_8), self->m_18, 0) == 0) {
                    goto block_17;
                }
            }
block_13:
        }
    }
    sub_DllField_000017D0(&sp4);
    return;
block_16:
    sub_DllField_000017D8(self->m_20 + (var_r7 * 0x4C));
    sub_DllField_00000420(0U, 0U, 0U);
    goto block_9;
block_17:
    sub_DllField_000017D8(M2C_FIELD(temp_sb, s32 *, 0x24) + (var_r7 * 0x4C));
    sub_DllField_00000420(0U, 0U, 0U);
    goto block_13;
}
