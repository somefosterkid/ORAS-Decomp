//! DllDendouPC:0x0000066C sub_DllDendouPC_0000066C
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


#include "MathTypes.h"
extern "C" s32 sub_DllDendouPC_00000188(s32);
extern "C" s32 sub_DllDendouPC_00000190(s32, u32);
extern "C" s32 sub_DllDendouPC_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllDendouPC_000001A0(s32, int, int, int);
extern "C" s32 sub_DllDendouPC_000001A8(s32, Vec4 *, s32 *);
extern "C" s32 sub_DllDendouPC_000001B0(int, int);
extern "C" s32 sub_DllDendouPC_00000A3C(u8 *, s32, s32);
extern "C" s32 sub_DllDendouPC_00000C84(u8 *);








static __forceinline void Call1(void * const &a0, const s32 &a1, const s32 &a2, const s32 &a3) { sub_DllDendouPC_00000198(a0, a1, a2, a3); }
static __forceinline void Piece1(u8 *temp_r5, s32 val1) { { s32 arg3_1 = val1 ; Call1 ( M2C_FIELD ( temp_r5 , void * * , 4 ) , arg3_1 , 0x1B , 0 ) ; } }
extern "C" s32 sub_DllDendouPC_0000066C(u8 *arg0, s32 arg1, s32 arg2) {
    u8 * h2 = arg0;
    Vec4 sp0;
    s32 var_r0;
    u32 var_r5;
    u8 **temp_r6;
    u8 *temp_r5;
    if (M2C_FIELD(arg0, u8 ***, 0x28) == 0) {
        sub_DllDendouPC_00000A3C(arg0, arg1, arg2);
    }
    {
        u8 ** rc = M2C_FIELD(arg0, u8 ***, 0x28);
        temp_r6 = rc;
    }
    var_r0 = sub_DllDendouPC_00000188(M2C_FIELD(*temp_r6, s32 *, 4));
    if (var_r0 != 0) {
        u16 * held1 = M2C_FIELD(arg0, u16 **, 0);
        u8 * h3 = arg0;
        if (*held1 == 0) {
            u8 * h4 = arg0;
            M2C_FIELD(h4, u16 *, 0x14) = 1U;
            M2C_FIELD(arg0, u16 *, 0x16) = 0U;
        } else {
            var_r5 = 1;
            M2C_FIELD(h3, u16 *, 0x14) = 0U;
loop_9:
            if (sub_DllDendouPC_00000190(M2C_FIELD(arg0, s32 *, 0x10), var_r5) != 0) {
                var_r5 += 1;
                M2C_FIELD(arg0, u16 *, 0x14) = (u16) (M2C_FIELD(arg0, u16 *, 0x14) + 1);
                if (var_r5 < 0x10U) {
                    goto loop_9;
                }
            }
            {
                u16 *at_4 = &M2C_FIELD(arg0, u16 *, 0x16);
                *at_4 = (u16) M2C_FIELD(arg0, u16 *, 0x14);
            }
        }
        if ((s32) (s16) M2C_FIELD(arg0, u16 *, 0x14) <= 1) {
            temp_r5 = *temp_r6;
            Piece1(temp_r5, 1);
            const s32 &k = 0;
            sub_DllDendouPC_000001A0(M2C_FIELD(temp_r5, s32 *, 4), 1, 0x1B, k);
            u8 * temp_r5_in = temp_r5;
            s32 kept1 = 0;
            u8 * h1 = temp_r5_in;
            sub_DllDendouPC_00000198(M2C_FIELD(h1, void **, 4), 1, 0x1D, k);
            sub_DllDendouPC_000001A0(M2C_FIELD(temp_r5_in, s32 *, 4), 1, 0x1D, kept1);
            const s32 &k_2 = kept1;
            sub_DllDendouPC_00000198(M2C_FIELD(temp_r5_in, void **, 4), 1, 0x42, k_2);
        }
        sub_DllDendouPC_00000C84(arg0);
        f32 lit0 = 0.0f;
        sp0.x = lit0;
        s32 * h0 = (s32 *)(&sp0.z);
        sp0.y = lit0;
        {
            f32 *rt_0 = &M2C_FIELD(&sp0.z, f32 *, 0);
            rt_0[0] = lit0;
            rt_0[1] = 1.0f;
        }
        u8 * arg0_in = h2;
        sub_DllDendouPC_000001A8(2, &sp0, h0);
        sub_DllDendouPC_000001B0(2, 8);
        var_r0 = 2;
        M2C_FIELD(arg0_in, s32 *, 0x24) = 3;
    }
    return var_r0;
}
