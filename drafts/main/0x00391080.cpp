//@flags: fpreg
//! 0x00391080 sub_main_00391080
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
extern "C" s32 * sub_main_00270928(const void *);


extern "C" s32 sub_main_0011CEB0(u8 *, s32, f32 *, s32, s32, s32);
extern "C" s32 sub_main_0013EFB8(s32, u32, u32);
extern "C" s32 sub_main_00372B10(...);
extern "C" s32 sub_main_00372C84(u8 *, u8 *, u32);
extern "C" s32 sub_main_00392098(u8 *, u8 *, s32, u8 *, s32, s32);





extern s32 data_005A55FC;
extern s32 data_006173F0;

static __forceinline void Call1(u8 * const &a0, f32 * const &a2) { sub_main_0011CEB0(a0, 1, a2, 0, 0, 0); }
extern "C" void sub_main_00391080(u8 *arg0, u8 *arg1, u32 arg2, u8 *arg3, s32 arg4) {
    f32 sp8[4];
    s32 var_r1;
    s32 var_r1_2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r5;
    if (arg2 >= 3U) {
loop_1:
        if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
            M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
        }
        goto loop_1;
    }
    temp_r0 = M2C_FIELD(arg0, u8 **, 0x4C);
    if ((temp_r0 != 0) && (M2C_FIELD(temp_r0, s32 *, 0x14) != 0)) {
        temp_r5 = M2C_FIELD(temp_r0, u8 **, 0x10);
        if ((temp_r5 != 0) && (sub_main_0013EFB8(M2C_FIELD(arg1, s32 *, 0x178), arg2, arg2) != 0)) {
            sub_main_00372C84(temp_r5, arg1, arg2);
            { u32 *at_0 = &M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x20), u32 *, 8); *at_0 = arg2; }
            {
                s32 w0 = (s32) (0.0f);
                s32 w1 = (s32) (0.0f);
                s32 w2 = (s32) (0.0f);
                s32 w3 = (s32) (0.0f);
                sp8[0] = w0;
                sp8[1] = w1;
                sp8[2] = w2;
                sp8[3] = w3;
            }
            {
                s32 k0 = 0;
                Call1(M2C_FIELD(temp_r5, u8 **, 0x20), &sp8[0]);
            }
            var_r1 = (arg4 != 0);
            if (var_r1 != 0) {
                var_r1 = 1;
            }
            sub_main_00392098(arg0, arg1, M2C_FIELD(temp_r5, s32 *, 0x44), M2C_FIELD(temp_r5, u8 **, 0x20), M2C_FIELD(temp_r5, s32 *, 0x1C), var_r1);
            if (M2C_FIELD(temp_r5, u32 *, 0x24) != 0) {
                if (M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x20), s32 **, 0x20) != 0) {
                    sub_main_00372B10(temp_r5, *sub_main_00270928(M2C_FIELD(temp_r5, u8 **, 0x20)), M2C_FIELD(*M2C_FIELD(temp_r5, u8 ***, 0x28), s32 *, 0x20));
                    goto block_15;
                }
loop_24:
                if (M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C) != 0) {
                    M2C_FIELD(&data_006173F0, s32 (**)(s32 *), 0x6C)(&data_005A55FC);
                }
                goto loop_24;
            }
block_15:
            var_r4 = 1;
            if ((u32) M2C_FIELD(temp_r5, u32 *, 0x24) > 1U) {
                do {
                    sub_main_00372B10(temp_r5, M2C_FIELD(M2C_FIELD((((u8 **) &M2C_FIELD(M2C_FIELD(temp_r5, u8 ***, 0x28), u8 *, ((var_r4 * 4) - 4)))), u8 **, 0), s32 *, 0x20), M2C_FIELD(M2C_FIELD((((u8 **) &M2C_FIELD(M2C_FIELD(temp_r5, u8 ***, 0x28), u8 *, (var_r4 * 4)))), u8 **, 0), s32 *, 0x20));
                    var_r4 += 1;
                } while ((u32) M2C_FIELD(temp_r5, u32 *, 0x24) > var_r4);
            }
            if (arg4 != 0) {
                var_r1_2 = 1;
            } else {
                var_r1_2 = 0;
            }
            sub_main_00392098(arg0, arg1, M2C_FIELD(temp_r5, s32 *, 0x44), arg3, var_r1_2, M2C_FIELD(temp_r5, s32 *, 0x30));
        }
    }
}
