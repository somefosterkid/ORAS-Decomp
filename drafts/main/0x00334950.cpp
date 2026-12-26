//@flags: fpreg
//! 0x00334950 sub_main_00334950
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


extern "C" u64 sub_main_0016FACC(...);
extern "C" s32 sub_main_00187064(u8 *);
extern "C" s32 sub_main_00187C28(...);
extern "C" s32 sub_main_003318BC(s32, int);
extern "C" s32 sub_main_004C0918(s32);
extern "C" s32 sub_main_004C092C(s32);






static __forceinline void Step1(u8 *arg0, u32 var_r4) {
    s32 kept = 1U;
    M2C_FIELD(arg0, s8 *, 0x56) = 1;
    M2C_FIELD(arg0, u8 *, 0x54) = kept;
    u8 * arg0_in = arg0;
    if (!(M2C_FIELD(arg0_in, u8 *, 0x53) == 1)) {
        for (var_r4 = 0; (u32) M2C_FIELD(arg0_in, u32 *, 0xFC) > var_r4; var_r4 += 1) {
            if (M2C_FIELD(((u8 *) (arg0_in + (var_r4 * 0x340))), s32 *, 0x134) != 0) {
                sub_main_003318BC(M2C_FIELD(((u8 *) (arg0_in + (var_r4 * 0x340))), s32 *, 0x134), kept);
            }
        }
        M2C_FIELD(arg0_in, u8 *, 0x53) = kept;
    }
}
static __forceinline u32 Value1(u8 *arg0_self_1) { u32 r = M2C_FIELD ( ( arg0_self_1 + 0x68 ) , s32 * , 4 ) + 1; return r; }
extern "C" void sub_main_00334950(u8 *arg0) {
    s32 held2;
    u8 * arg0_self = arg0;
    u32 fld_1;
    __align(8) s32 sp8[1];
    s32 temp_r5;
    s32 temp_r8;
    u64 temp_ret;
    s32 temp_sb;
    s32 var_r0_3;
    s32 var_r3;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r3;
    u32 var_r0;
    u32 var_r0_4;
    u32 var_r4;
    u8 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_5;
    if (M2C_FIELD(arg0_self, u8 *, 0xD) != 0) {
        if (!(M2C_FIELD(arg0_self, u8 *, 0x1B04) == 0)) {
            temp_r5 = M2C_FIELD(arg0_self, s32 *, 0x134);
            if (temp_r5 == 0) {
                return;
            }
        } else {
block_4:
            return;
        }
        if (sub_main_004C092C(temp_r5) == 0) {
            return;
        }
loop_8:
        temp_r0 = arg0_self + (M2C_FIELD(arg0_self, u32 *, 0x70) * 0x18);
        if (!(M2C_FIELD(temp_r0, u8 *, 0x149) == 3)) {
            if (M2C_FIELD(arg0_self, u8 *, 0x54) != 0) {
                goto block_45;
            }
        } else {
            sub_main_00187064(temp_r0 + 0x138);
            {
                u32 val = M2C_FIELD(arg0_self, u32 *, 0x70);
                s32 held1 = M2C_FIELD(arg0_self, s32 *, 0x58);
                held2 = M2C_FIELD((arg0_self + (val * 8) + 0x1800 + 0x394), s32 *, 4);
                M2C_FIELD(arg0_self, s32 *, 0x58) = (s32) (held2 + held1);
            }
            for (var_r0 = 0; (u32) M2C_FIELD(arg0_self, u32 *, 0xFC) > var_r0; var_r0 += 1) {
                s32 v_A0 = M2C_FIELD(arg0_self, s32 *, 0xA0);
                u32 v_6C = M2C_FIELD(arg0_self, u32 *, 0x6C);
                (&sp8[0])[var_r0] = (v_6C * (v_A0)) + M2C_FIELD((arg0_self + (var_r0 * 0x340)), s32 *, 0x104);
            }
            temp_r0_2 = M2C_FIELD(arg0_self, u8 *, 0x78);
            var_r3 = 0;
            if (temp_r0_2 != 0) {
                if (temp_r0_2 != 1) {
                    goto block_20;
                }
                temp_sb = M2C_FIELD(arg0_self, s32 *, 0x7C);
                s32 temp_sb_in = temp_sb;
                s32 temp_sb_in_in1 = temp_sb_in;
                temp_ret = sub_main_0016FACC(temp_sb_in * (M2C_FIELD(arg0_self, s32 *, 0x84)), (temp_sb_in_in1 * 0) + (((temp_sb_in_in1 >> 0x1F) * (M2C_FIELD(arg0_self, s32 *, 0x84))) + MULTU_HI(temp_sb_in_in1, (M2C_FIELD(arg0_self, s32 *, 0x84)))), 0x3E8, 0);
                u8 *part = arg0_self + 0x84;
                var_r3 = ((s32) ((!((s64) (u32) ((0 - (u32) (temp_ret >> 32)) + ((s64) (u32) (-1 - temp_ret) < 0)) >= 0)) ? -1 : sub_main_0016FACC(temp_sb_in_in1 * (M2C_FIELD(part, s32 *, 0x0)), (temp_sb_in_in1 * 0) + (((M2C_FIELD(part, s32 *, 0x0)) * ((temp_sb_in_in1 >> 0x1F))) + MULTU_HI(temp_sb_in_in1, (M2C_FIELD(part, s32 *, 0x0)))), 0x3E8, 0)));
            } else {
                var_r3 = M2C_FIELD(arg0_self, s32 *, 0x7C);
            }
block_20:
            M2C_FIELD(arg0_self, s32 *, 0x7C) = 0;
            if (!(M2C_FIELD(arg0_self, u8 *, 0xD) == 0)) {
                var_r0_3 = 2;
            } else {
                var_r0_3 = 1;
            }
            sub_main_00187C28(M2C_FIELD(arg0_self, u8 **, 0x60), &sp8[0], M2C_FIELD(arg0_self, u32 *, 0x6C), var_r3, var_r0_3);
            temp_r0_3 = Value1(arg0_self);
            M2C_FIELD(arg0_self, u32 *, 0x6C) = temp_r0_3;
            fld_1 = M2C_FIELD(arg0_self, u32 *, 0x68);
            if (!(temp_r0_3 < (u32) fld_1)) {
                M2C_FIELD(arg0_self, u32 *, 0x6C) = 0U;
            }
            temp_r0_4 = M2C_FIELD(arg0_self, u32 *, 0x70) + 1;
            M2C_FIELD(arg0_self, u32 *, 0x70) = temp_r0_4;
            if (!(temp_r0_4 < (u32) fld_1)) {
                M2C_FIELD(arg0_self, u32 *, 0x70) = 0U;
            }
            goto loop_8;
        }
        temp_r0_5 = M2C_FIELD(arg0_self, u8 **, 0x60);
        if (M2C_FIELD(temp_r0_5, u8 *, 0x55) != 0) {
            goto block_45;
        }
        if (M2C_FIELD(temp_r0_5, s32 *, 0x88) == 0) {
            goto block_45;
        }
        temp_r3 = M2C_FIELD(arg0_self, u32 *, 0x68);
        for (var_r0_4 = 0; temp_r3 > var_r0_4; var_r0_4 += 1) {
            u8 *e_p1 = arg0_self + (var_r0_4 * 0x18);
            temp_r1 = M2C_FIELD(e_p1, u8 *, 0x149);
            if (!(temp_r1 == 2)) {
                if (temp_r1 == 1) {
                    goto block_34;
                }
            } else {
block_34:
                goto block_45;
            }
            ;
        }
        Step1(arg0, var_r4);
    }
block_44:
    return;
block_45:
    M2C_FIELD(arg0_self, s32 *, 0x74) = (s32) (M2C_FIELD((arg0_self + (M2C_FIELD(arg0_self, u32 *, 0x70) * 8) + 0x1800), s32 *, 0x394) + sub_main_004C0918(temp_r5));
    return;
}
