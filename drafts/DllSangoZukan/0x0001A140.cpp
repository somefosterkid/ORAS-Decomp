//@flags: fpreg
//! DllSangoZukan:0x0001A140 sub_DllSangoZukan_0001A140
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_00000248(s32);
extern "C" s32 sub_DllSangoZukan_00000250(void *, s32, int);
extern "C" s32 sub_DllSangoZukan_00000258(s32, s32, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000A50(s32 *, s32, s32, int);
extern "C" u32 sub_DllSangoZukan_00000C20(s32, int, int);
extern "C" s32 sub_DllSangoZukan_00000C28(s32, u32, s32 *);
extern "C" s32 sub_DllSangoZukan_00000C30(s32 *, s32, s32);
extern "C" s32 sub_DllSangoZukan_00000C38(s32, s32 *);
extern "C" s32 sub_DllSangoZukan_00000C40(s32, s32 *);
extern "C" s32 sub_DllSangoZukan_00000C48(s32, s32 *);











static __forceinline void Call1(s32 * const &a0, s32 a1, const s32 &a2) { sub_DllSangoZukan_00000C30(a0, a1, a2); }
extern "C" void sub_DllSangoZukan_0001A140(u8 *arg0, void *arg1, s32 arg2, s32 arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7) {
    s32 uninit_r11;
    s32 sp0[4];
    s32 temp_r0_2;
    s32 sp30[3];
    s32 temp_r0;
    s32 twinVec[8];
    s32 var_fp;
    s32 var_r0;
    u32 temp_r1;
    u8 *temp_r4;
    var_fp = uninit_r11;
    {
        temp_r1 = sub_DllSangoZukan_00000C20(arg3, 0, 0);
    }
    temp_r4 = M2C_FIELD(arg0, u8 **, 0x14);
    if ((M2C_FIELD(temp_r4, u8 *, 4) == 3) && (M2C_FIELD(temp_r4, s32 *, 0x18) != 0)) {
        if (((u32) M2C_FIELD(temp_r4, u32 *, 0x1C) <= temp_r1) && (temp_r1 <= (u32) M2C_FIELD(temp_r4, u32 *, 0x20))) {
            sub_DllSangoZukan_00000C28(M2C_FIELD(temp_r4, s32 *, 0x14), temp_r1, &(twinVec + 5)[0]);
            u8 * temp_r4_in = temp_r4;
            var_fp = M2C_FIELD(temp_r4_in, s32 *, 0x18) + (twinVec + 5)[2] - M2C_FIELD((temp_r4_in + 0x18), s32 *, 0x14);
            sp0[3] = (twinVec + 5)[0];
        }
    }
    temp_r0 = sub_DllSangoZukan_00000248(var_fp);
    s32 var_fp_in = var_fp;
    s32 temp_r0_in = temp_r0;
    temp_r0_2 = sub_DllSangoZukan_00000250(arg1, temp_r0_in, 0x80);
    sub_DllSangoZukan_00000258(var_fp_in, sp0[3], temp_r0_2, arg2);
    Call1(&sp30[0], temp_r0_2, temp_r0_in);
    if (arg7 != 0) {
        sub_DllSangoZukan_00000C38((M2C_FIELD(arg0, s32 *, 0x10)), &sp30[0]);
    } else {
        sub_DllSangoZukan_00000C40((M2C_FIELD(arg0, s32 *, 0x10)), &sp30[0]);
    }
    sub_DllSangoZukan_00000A50(&twinVec[0], temp_r0_2, temp_r0_in, 0x02010000);
    var_r0 = sub_DllSangoZukan_00000210(0x158, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoZukan_00000C48(var_r0, &twinVec[0]);
    }
    *arg4 = temp_r0_2;
    *arg5 = var_r0;
    if (arg6 != 0) {
        CopyBlockTo<s32, 5>(arg6, (const s32 *) &twinVec[0]);
    }
}
