//@flags: fpreg
//! 0x0039C4EC sub_main_0039C4EC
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


extern "C" s32 sub_main_002E9C08(...);

//! 0x0039C4EC sub_main_0039C4EC
static __forceinline void Piece1(u8 **var_r5) { M2C_FIELD ( * var_r5 , f32 * , 0x14C ) = 0.0f ; M2C_FIELD ( * var_r5 , s32 * , 0x150 ) = 0 ; }
extern "C" void sub_main_0039C4EC(u8 *arg0) {
    s32 sp0;
    f32 temp_r0_4;
    f32 temp_r0_4_c;
    f32 temp_s0;
    u8 **temp_r6;
    u8 **temp_r7;
    u8 **temp_r7_c;
    s32 var_r4;
    u8 **var_r5;
    u8 **var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x8C);
    var_r5 = M2C_FIELD(temp_r0, u8 ***, 4);
    temp_r6 = M2C_FIELD((temp_r0 + 4), u8 ***, 4);
    if (var_r5 != temp_r6) {
        do {
            M2C_FIELD(*var_r5, s8 *, 0x148) = 1;
            Piece1(var_r5);
            temp_r0_2 = *var_r5;
            temp_r4 = temp_r0_2 + 0x15C;
            { f32 arg1_5 = 0.0f; temp_s0 = M2C_FIELD(temp_r4, f32 (**)(s32, f32, f32, f32), 0x1C)(M2C_FIELD(temp_r0_2, s32 *, 0x17C), M2C_FIELD(temp_r4, f32 *, 0x14), M2C_FIELD((temp_r4 + 0x14), f32 *, 4), arg1_5); }
            var_r5 = (u8 **)((u8 *)(var_r5) + 4);
            M2C_FIELD(temp_r4, f32 *, 0xC) = (f32) M2C_FIELD(temp_r4, f32 *, 8);
            M2C_FIELD(temp_r4, f32 *, 8) = temp_s0;
        } while (var_r5 != temp_r6);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x88);
    var_r6 = M2C_FIELD(temp_r0_3, u8 ***, 4);
    temp_r7 = M2C_FIELD(temp_r0_3, u8 ***, 8);
    temp_r7_c = temp_r7;
    if (var_r6 != temp_r7_c) {
        do {
            temp_r5 = *var_r6;
            var_r4 = 0;
            if ((s32) M2C_FIELD(temp_r5, s32 *, 0x224) > 0) {
                do {
                    {
                        s32 c42_0 = M2C_FIELD(temp_r5, s32 *, 0x22C);
                        sub_main_002E9C08(&sp0, M2C_FIELD((c42_0 + (var_r4 * 4)), s32 *, 0));
                    }
                    var_r4 += 1;
                } while ((s32) M2C_FIELD(temp_r5, s32 *, 0x224) > var_r4);
            }
            temp_r4_2 = temp_r5 + 0x24C;
            u8* a_53 = temp_r5;
            temp_s0 = M2C_FIELD(temp_r5, f32 (**)(s32, f32, f32, f32), 0x268)(M2C_FIELD(a_53, s32 *, 0x26C), M2C_FIELD(temp_r5, f32 *, 0x260), M2C_FIELD((temp_r5 + 0x260), f32 *, 4), 0.0f);
            temp_r0_4 = M2C_FIELD(temp_r4_2, f32 *, 8);
            temp_r0_4_c = temp_r0_4;
            {
                f32 *at = &M2C_FIELD(temp_r4_2, f32 *, 8);
                *at = temp_s0;
            }
            var_r6 = (u8 **)((u8 *)(var_r6) + 4);
            M2C_FIELD(temp_r4_2, f32 *, 0xC) = temp_r0_4_c;
        } while (var_r6 != temp_r7_c);
    }
}
