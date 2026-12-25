//@flags: fpreg
//! 0x0010670C sub_main_0010670C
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_00126174(...);
extern "C" s32 sub_main_00108AD8(s32);
extern "C" s32 sub_main_001094FC(void);
extern "C" s32 sub_main_00109E8C(s32, s8);
extern "C" s32 sub_main_0010A034(s32, s8);
extern "C" s32 sub_main_0010A9B0(s32, int);
extern "C" s32 sub_main_0010AA3C(int);
extern "C" s32 sub_main_0010B838(s32);
extern "C" s32 sub_main_0010BDF8(void);
extern "C" s32 sub_main_0010BE5C(void);
extern "C" s32 sub_main_0010BE84(void);
extern "C" s32 sub_main_0010BEA4(void);
extern "C" s32 sub_main_0010D3D4(void);
extern "C" s32 sub_main_0010E080(s32);
extern "C" s32 sub_main_0010E090(s32);
extern "C" s32 sub_main_0010E144(...);
extern "C" s32 sub_main_0010E174(...);
extern "C" u8 *sub_main_0010E188(void);
extern "C" s32 sub_main_0010E1C8(int);
extern "C" s32 sub_main_0010FF08(void);
extern "C" s32 sub_main_00110094(void);
extern "C" s32 sub_main_00110A54(void);
extern "C" s32 sub_main_00111534(s32);
extern "C" s32 sub_main_0011179C(s32, int);
extern "C" s32 sub_main_00111F08(int);
extern "C" s32 sub_main_00111F68(s32);
extern "C" s32 sub_main_00113EB8(s32);
extern "C" s32 sub_main_00117550(void* dev, u32 i);
extern "C" s32 sub_main_0011A2E0(s32);
extern "C" s32 sub_main_0011AC6C(void);
extern "C" s32 sub_main_0011CF24(s32, float);
extern "C" s32 sub_main_0011EC64(void);
extern "C" s8 sub_main_001209CC(void);
extern "C" s32 sub_main_0012BA9C(void);
extern "C" s32 sub_main_0012CA60(...);
extern "C" s32 sub_main_00139C3C(void);
extern "C" s32 sub_main_0014293C(void);
extern "C" s32 sub_main_00160294(void);
extern "C" s32 sub_main_001602CC(s32);
extern "C" s32 sub_main_0016035C(void* mutex);








































extern s32 data_005F5014;
extern s32 data_0062F814;
extern s32 data_0063106C;

extern "C" s32 sub_main_0010670C(void *arg0) {
    s32 sp10;
    f32 var_s0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_z;
    s32 var_r4;
    s32 var_sb;
    s8 var_r8;
    u32 var_r4_2;
    u8 var_r6;
    u8 **temp_r0;
    u8 *temp_r7;

    var_r8 = 0;
    var_sb = 0;
loop_1:
    sub_main_00111F68(M2C_FIELD(&data_0063106C, s32 *, 0x20));
    M2C_FIELD(*M2C_FIELD(&data_0063106C, u8 ***, 0), s32 (**)(...), 8)(M2C_FIELD(&data_0063106C, u8 ***, 0));
    sub_main_00113EB8(M2C_FIELD(&data_0063106C, s32 *, 0x48));
    sub_00126174(M2C_FIELD(&data_0063106C, s32 *, 0x34));
    sub_main_001602CC(M2C_FIELD(&data_0063106C, s32 *, 0x40));
    sub_main_00111F08(0);
    sub_main_0011A2E0(M2C_FIELD(&data_0063106C, s32 *, 0x10));
    temp_r4 = sub_main_0010E080(sp10);
    sub_00126174(sub_main_0011EC64(), temp_r4);
    sub_main_0012CA60(sub_main_0012BA9C(), 0x1E, 0);
    if (var_r8 != 0) {
        sub_main_00139C3C();
        sub_main_0010BEA4();
        var_r8 = 0;
    }
    sub_main_00139C3C();
    if (sub_main_0010BE84() != 0) {
        temp_r4_2 = M2C_FIELD(&data_0063106C, s32 *, 4);
        sub_main_0011179C(temp_r4_2, 7);
        sub_main_00139C3C();
        sub_main_0010BE5C();
        if (sub_main_0014293C() == 0) {
            var_s0 = 0.0f;
        } else {
            var_s0 = 1.0f;
        }
        sub_main_0011CF24(temp_r4_2, var_s0);
        sub_main_00111534(temp_r4_2);
        goto block_9;
    }
    if (sub_main_00108AD8(sp10) != 0) {
block_9:
        sub_main_0010D3D4();
        if ((M2C_FIELD(&data_0063106C, s32 *, 4) != 0) && ((M2C_FIELD(&data_0063106C, u8 *, 0x74) = 0U, ((s32) M2C_FIELD(&data_0063106C, s32 *, 0x70) >= sub_main_0010E1C8(0x402))) || (M2C_FIELD(&data_0063106C, u8 *, 0x74) = 1U, (sub_main_0010E174(M2C_FIELD(&data_0063106C, s32 *, 4)) != 0)))) {
            sub_main_0010AA3C(3);
        }
        temp_z = var_sb == 2;
        if (var_sb < 2) {
            var_sb += 1;
        }
        if (!temp_z) {
            goto block_16;
        }
        if ((M2C_FIELD(&data_0063106C, s32 *, 4) == 0) || (M2C_FIELD(sub_main_0010E188(), s8 *, 0x14) != 1)) {
            temp_r5 = M2C_FIELD(sp10, s32 *, 0x24);
            if (sub_main_00110A54() != 0) {
                if (sub_main_0010B838(temp_r5) != 0) {
                    sub_main_0010E090(sp10);
                    sub_main_001094FC();
                    var_r8 = sub_main_001209CC();
                    var_r4 = 1;
                    if (sub_main_0011AC6C() != 0) {
                        sub_main_0010A034(sp10, var_r8);
                    } else if (M2C_FIELD(&data_005F5014, u8 *, 1) != 0) {
                        var_r4 = sub_main_00109E8C(sp10, var_r8);
                    }
                    if (var_r4 != 0) {
                        goto block_30;
                    }
                    /* Duplicate return node #46. Try simplifying control flow for better match */
                    return 0;
                }
block_30:
                if (((sub_main_0010E144(sub_main_00117550(M2C_FIELD(&data_0063106C, u8 ***, 0), 0), 1) != 0x1300) && (M2C_FIELD(&data_0063106C, u8 *, 0x75) == 0)) || (M2C_FIELD(&data_005F5014, u8 *, 2) != 0)) {
                    sub_main_00139C3C();
                    sub_main_0010BDF8();
                    temp_r5_2 = data_0062F814;
                    arg0 = (void *) (temp_r5_2 + 0x88);
                    sub_main_00160294();
                    var_r6 = 0;
                    do {
                        temp_r7 = (u8 *) (temp_r5_2 + var_r6);
                        if (M2C_FIELD(temp_r7, u8 *, 4) != 0) {
                            var_r4_2 = 0;
                            do {
                                temp_r0 = M2C_FIELD((temp_r5_2 + (var_r4_2 * 4)), u8 ***, 8);
                                if (temp_r0 != 0) {
                                    M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8), 0x18)(temp_r0, var_r6);
                                }
                                var_r4_2 += 1;
                            } while (var_r4_2 < 0x20U);
                            M2C_FIELD(temp_r7, u8 *, 4) = 0U;
                        }
                        var_r6 += 1;
                    } while ((u32) var_r6 < 4U);
                    sub_main_0016035C(arg0);
                    if (sub_main_00110094() == 0) {
                        if (sub_main_0010FF08() != 0) {
                            /* Duplicate return node #46. Try simplifying control flow for better match */
                            return 0;
                        }
                        goto block_16;
                    }
                    /* Duplicate return node #46. Try simplifying control flow for better match */
                    return 0;
                }
                return 1;
            }
            /* Duplicate return node #46. Try simplifying control flow for better match */
            return 0;
        }
block_16:
        if (M2C_FIELD(&data_0063106C, s32 *, 4) != 0) {
            if (M2C_FIELD(&data_0063106C, u8 *, 0x74) != 0) {
                if (sub_main_0010E174() != 0) {
                    sub_main_0010A9B0(M2C_FIELD(&data_0063106C, s32 *, 4), 0);
                }
            } else {
                sub_main_0010A9B0(M2C_FIELD(&data_0063106C, s32 *, 4), 0);
            }
            M2C_FIELD(&data_0063106C, s32 *, 0x70) = sub_main_0010E1C8(0x402);
        }
        goto loop_1;
    }
    return 0;
}
