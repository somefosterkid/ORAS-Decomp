//@flags: O2
//! 0x00480DC8 sub_main_00480DC8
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


extern "C" s32 _ZdaPv(...);
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_00397F0C(u8 *, s32, s32);
extern "C" s32 sub_main_00481204(u8 *, s32, s32, s32, s32);
extern "C" s32 sub_main_004813AC(s32);






static __forceinline s32 Piece1(s32 arg2) { return sub_main_004813AC(arg2); }
static __forceinline void Piece2(u8 *arg0_c, s32 arg4, s32 arg2) { sub_main_00397F0C(arg0_c, arg4, arg2); }
extern "C" void sub_main_00480DC8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 *temp_r1;
    s32 temp_r0;
    s32 temp_r7;
    u8 *arg0_c = arg0;
    temp_r7 = Piece1(arg2);
    if (arg3 == 0) {
        if (arg2 == 0) {
            {
                s32 rc = M2C_FIELD(arg0_c, s32 *, 0x160);
                temp_r0 = rc;
            }
            temp_r1 = M2C_FIELD((temp_r0 + (arg4 * 4)), s32 **, 0);
            if (temp_r1 != 0) {
                if (temp_r0 != 0) {
                    if (*temp_r1 != 0) {
                        _ZdaPv();
                        *M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0x160) + (arg4 * 4)), s32 **, 0) = 0;
                        if (M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0x160) + (arg4 * 4)), s32 *, 0) == 0) {
                            return;
                        }
                    }
                    _ZdlPv(M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0x160) + (arg4 * 4)), s32 *, 0));
                    M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0x160) + (arg4 * 4)), s32 *, 0) = 0;
                    return;
                }
                return;
            }
            sub_main_00397F0C(arg0_c, arg4, arg2);
        } else {
            if (M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, s32), 0xBC)(arg0_c, arg4) == 0) {
                {
                    s8 sp0[20];
                    sp0[0] = 0;
                    M2C_FIELD(sp0, s32 *, 0x4) = 0;
                    M2C_FIELD(sp0, s32 *, 0xC) = 0;
                    M2C_FIELD(sp0, s32 *, 0x8) = arg1;
                    M2C_FIELD(sp0, s32 *, 0x10) = 0;
                    M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0), s32 (**)(u8 *, s32, s32, s8 *), 0xB8)(arg0_c, arg1, arg4, &sp0[0]);
                }
            }
            switch (temp_r7) {
            case 0:
                Piece2(arg0_c, arg4, arg2);
                break;
            case 1:
                sub_main_00481204(arg0_c, arg1, arg2, arg3, arg4);
                break;
            default:
                sub_main_0014EA9C(0, 0, 0);
                break;
            }
        }
    } else {
        sub_main_0014EA9C(0, 0, 0);
    }
}
