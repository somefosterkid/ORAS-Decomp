//@flags: fpreg
//! DllTitle:0x00012DE4 sub_DllTitle_00012DE4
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


extern "C" s32 sub_DllTitle_00000198(u32, u32);
extern "C" u32 sub_DllTitle_00000210(s32, s32, int, int);
extern "C" s32 sub_DllTitle_00000218(u8 *);
extern "C" s32 sub_DllTitle_00000220(s32);
extern "C" s32 sub_DllTitle_000003F0(s32);
extern "C" s32 sub_DllTitle_00012EEC(u8 *);






static inline void Release(s32 *const &p) {
    if (*p != 0) {
        sub_DllTitle_00000220(*p);
        *p = 0;
    }
}
extern "C" void sub_DllTitle_00012DE4(u8 *arg0, s32 arg1) {
    s32 temp_r0_3;
    s32 var_r4;
    u32 temp_r0_2;
    u32 temp_r1;
    s32 var_r0;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 *temp_r0;
    u8 *temp_r6;

    temp_r0 = M2C_FIELD(arg0, u8 **, 8);
    if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 4) == 3)) {
        var_r0 = M2C_FIELD(arg0, u8 *, 0x7C);
        if (var_r0 == 0) {
            M2C_FIELD(arg0, u8 *, 0x7C) = 1U;
            { int k0 = -1; int k1 = -1; temp_r0_2 = sub_DllTitle_00000210(M2C_FIELD(arg0, s32 *, 0x8C), arg1, k0, k1);
             }temp_r1 = temp_r0_2 >> 0x1F;
            if (temp_r1 != 0) {
                sub_DllTitle_00000198(temp_r0_2, temp_r1);
            }
            M2C_FIELD(arg0, s8 *, 0x90) = 1;
            sub_DllTitle_00000218(arg0 + 0x8C);
            Release(&M2C_FIELD(arg0, s32 *, 0x8C));
            var_r0 = -1;
            M2C_FIELD(arg0, s32 *, 0x88) = -1;
            M2C_FIELD(arg0, u8 *, 0x7C) = 0U;
        }
        sub_DllTitle_000003F0(var_r0);
        if (M2C_FIELD(arg0, s32 *, 0x74) != 0) {
            temp_r0_4 = M2C_FIELD(arg0, u8 ***, 4);
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32), 0xC)(temp_r0_4, M2C_FIELD(arg0, s32 *, 0x74));
            M2C_FIELD(arg0, s32 *, 0x74) = 0;
        }
        if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
            temp_r0_5 = M2C_FIELD(arg0, u8 ***, 4);
            M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32), 0xC)(temp_r0_5, M2C_FIELD(arg0, s32 *, 0x78));
            M2C_FIELD(arg0, s32 *, 0x78) = 0;
        }
        var_r4 = 0;
        do {
            temp_r6 = arg0 + (var_r4 * 4);
            if (M2C_FIELD(temp_r6, s32 *, 0x28) != 0) {
                temp_r0_6 = M2C_FIELD(arg0, u8 ***, 4);
                M2C_FIELD(*temp_r0_6, s32 (**)(u8 **, s32), 0xC)(temp_r0_6, M2C_FIELD(temp_r6, s32 *, 0x28));
                M2C_FIELD(temp_r6, s32 *, 0x28) = 0;
            }
            var_r4 += 1;
        } while (var_r4 < 0x10);
    }
    sub_DllTitle_00012EEC(arg0);
}
