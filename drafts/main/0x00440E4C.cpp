//@flags: fpreg
//! 0x00440E4C sub_main_00440E4C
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


extern "C" u8 *_Z12sub_0014E380v(...);
extern "C" u8 *_Z12sub_00151D10jPKv(...);
extern "C" s32 _Z14Btl_Call139A34Pvjj(...);
extern "C" s32 _Z14Btl_Call13D2D8PvS_j(...);
extern "C" s32 _Z14sub_00165F10PvS_(...);
extern "C" s32 sub_main_00169B88(int);
extern "C" s32 sub_main_00176130(s32, u8 *);
extern "C" s32 sub_main_003A5F00(s32, u8 *);
extern "C" s32 sub_main_0045079C(s32, int, s32, s32, int);
extern "C" s32 sub_main_0045183C(s32, int, int);










extern s32 data_0062F808;

static __forceinline void Part1(u8 *val_1, u8 *temp_r6_1, u8 *arg0_1) { M2C_FIELD ( ( M2C_FIELD ( val_1 , s32 * , - 0x20 ) + temp_r6_1 ) , s8 * , 0 ) = 0 ; u8 * arg4_0 = ( arg0_1 + 0x50 ) ; _Z14sub_00165F10PvS_ ( arg4_0 ) ; }
extern "C" s32 sub_main_00440E4C(u8 *arg0, s32 arg1) {
    s32 var_r7;
    u8 temp_r0_4;
    u32 temp_r0_2;
    u32 var_r0;
    u8 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u8 *temp_r1_3;
    u8 *temp_r6;
    u8 *temp_r7_2;
    if (M2C_FIELD(arg0, s32 *, 0x50) != 0) {
        temp_r1 = M2C_FIELD(arg0, u8 **, 0x54);
        if (temp_r1 == (arg0 + 0x54)) {
            return 0;
        }
        temp_r0 = _Z12sub_00151D10jPKv(data_0062F808, temp_r1 - 0x18);
        temp_r6 = arg0 + 0x1F0;
        if (!(!(arg1 & 1))) {
            if (M2C_FIELD(temp_r1, u8 *, -8) == 0x20) {
                goto block_13;
            }
        }
        if (temp_r0 != 0) {
            M2C_FIELD(arg0, s32 *, 0x4C) = 3;
            M2C_FIELD(arg0, s32 *, 0x44) = 0;
            M2C_FIELD(arg0, s32 *, 0x48) = (s32) M2C_FIELD(arg0, s32 *, 0x3C);
            M2C_FIELD(arg0, s8 *, 0x30) = 1;
            s32 first1 = (s32) M2C_FIELD(temp_r1, s32 *, -0xC);
            u8 first2 = (s32) M2C_FIELD(((u8 *) (temp_r1 - 0x18)), s32 *, 0);
            s32 first3 = (s32) M2C_FIELD(((u8 *) (temp_r1 - 0x18)), s32 *, 4);
            s8 first4 = (s32) M2C_FIELD(((u8 *) (temp_r1 - 0x18)), s32 *, 8);
            M2C_FIELD(arg0, s32 *, 0x2C) = first1;
            M2C_FIELD(arg0, s32 *, 0x20) = first2;
            M2C_FIELD(((u8 *) (arg0 + 0x20)), s32 *, 4) = first3;
            M2C_FIELD(((u8 *) (arg0 + 0x20)), s32 *, 8) = first4;
            var_r7 = 0;
            temp_r0_2 = (u32) (M2C_FIELD(temp_r0, s32 *, 0x50) << 0xC) >> 0x1C;
            if (!(temp_r0_2 == 0)) {
                if (temp_r0_2 != 1) {
                    goto block_8;
                }
                var_r7 = 1;
            }
block_8:
            u8 * arg2_1 = (temp_r0 + 8);
            sub_main_003A5F00(M2C_FIELD(arg0, s32 *, 0x14), arg2_1);
            sub_main_0045079C(M2C_FIELD(arg0, s32 *, 0x10), 0, M2C_FIELD((arg0 + 0x10), s32 *, 4), var_r7, 0);
            temp_r7_2 = temp_r1 - 0x20;
            temp_r0_3 = M2C_FIELD(_Z12sub_0014E380v(), u8 **, 0x38);
            M2C_FIELD(arg0, u8 *, 0x1FA) = 0U;
            if ((temp_r1_2 = M2C_FIELD(temp_r7_2, u8 *, 0x18)) == 0x20) {
                goto block_17;
            }
            if (temp_r1_2 != 0x27) {
                if (!(temp_r1_2 != 0x2E)) {
                    var_r0 = M2C_FIELD(temp_r0_3, s32 *, 0x5C) & 1;
                    goto block_20;
                }
                goto block_24;
block_13:
                if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
                    temp_r1_3 = M2C_FIELD(arg0, u8 **, 0x54);
                    u8 *arg0_54_2 = arg0 + 0x54;
                    if (temp_r1_3 == (arg0_54_2)) {
                        goto block_16;
                    }
                    u8 * arg3_0 = (arg0 + 0x50);
                    { s8 *at_9 = &M2C_FIELD((M2C_FIELD(temp_r1_3, s32 *, -0x20) + temp_r6), s8 *, 0); *at_9 = 0; }
                    _Z14sub_00165F10PvS_(arg3_0);
                }
block_16:
                sub_main_00176130(M2C_FIELD(_Z12sub_0014E380v(), s32 *, 0x3C), temp_r1 - 0x18);
                goto block_27;
block_17:
                temp_r0_4 = M2C_FIELD(temp_r7_2, s32 *, 0x1C);
                if (sub_main_00169B88((u8) temp_r0_4) == 0) {
                    goto block_21;
                }
                sub_main_0045183C(M2C_FIELD(arg0, s32 *, 0x10), 1, (u8) temp_r0_4);
                M2C_FIELD(arg0, u8 *, 0x1FA) = (u8) temp_r0_4;
            } else {
                var_r0 = (u32) (M2C_FIELD(temp_r0_3, s32 *, 0x50) & 0x08000000) >> 0x1B;
block_20:
                if (var_r0 == 0) {
                    goto block_24;
                }
block_21:
                if (M2C_FIELD(arg0, s32 *, 0x50) == 0) {
                    goto block_27;
                }
                u8 *arg0_54 = arg0 + 0x54;
                if (M2C_FIELD(arg0_54, u8 **, 0x0) == (arg0_54)) {
                    goto block_27;
                }
block_23:
                Part1(M2C_FIELD(arg0, u8 **, 0x54), temp_r6, arg0);
                goto block_27;
            }
block_24:
            _Z14Btl_Call139A34Pvjj(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r1, s32 *, -0x1C), M2C_FIELD(arg0, s32 *, 0x14));
            _Z14Btl_Call13D2D8PvS_j(M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD((arg0 + 0x10), s32 *, 4));
            return 1;
        }
        if (!(M2C_FIELD(arg0, s32 *, 0x50) == 0)) {
            u8 *arg0_54_3 = arg0 + 0x54;
            if (M2C_FIELD(arg0_54_3, u8 **, 0x0) != (arg0_54_3)) {
                goto block_23;
            }
        }
    }
block_27:
    return 0;
}
