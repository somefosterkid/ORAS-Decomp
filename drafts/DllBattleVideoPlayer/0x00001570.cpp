//@flags: fpreg
//! DllBattleVideoPlayer:0x00001570 sub_DllBattleVideoPlayer_00001570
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


extern "C" s32 sub_DllBattleVideoPlayer_00000208(s32);
extern "C" s32 sub_DllBattleVideoPlayer_00000210(...);
extern "C" s32 sub_DllBattleVideoPlayer_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleVideoPlayer_00000220(s32, int, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008C04(u8 *, s32, s32);
extern "C" s32 sub_DllBattleVideoPlayer_00008C80(u8 *, int, int, int);
extern "C" s32 sub_DllBattleVideoPlayer_00008D0C(u8 *, u8 *, int);
extern "C" u32 sub_DllBattleVideoPlayer_00009804(u8 *, int);
extern "C" s32 sub_DllBattleVideoPlayer_00009874(s32, s32, u8, s32);
extern "C" s32 sub_DllBattleVideoPlayer_000099B8(...);
extern "C" s32 sub_DllBattleVideoPlayer_00009A78(...);
extern "C" s32 sub_DllBattleVideoPlayer_00009D40(s32);












extern "C" void sub_DllBattleVideoPlayer_00001570(u8 *arg0, s32 arg1) {
    s32 var_r3;
    s32 var_r4;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r2;
    s32 var_r3_2;
    s32 var_r8;
    s32 var_z;
    u32 temp_r0_5;
    u32 var_r0_2;
    u32 var_r7;
    u8 *var_r0;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 temp_r0_4;
    u8 temp_r3;
    u8 var_ip;
    u8 *temp_r1;
    u8 *temp_r2;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *var_r0_3;
    u8 *var_r1;
    u8 *var_r4_2;
    u8 *var_r4_3;

    temp_r4 = arg0 + 0x10;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x4F8);
    M2C_FIELD(temp_r4, u8 *, 0x20) = (u8) (M2C_FIELD(arg0, u8 *, 0x30) + arg1);
    sub_DllBattleVideoPlayer_00009D40(M2C_FIELD(temp_r5, s32 *, 4));
    temp_r0 = M2C_FIELD(temp_r4, u8 *, 0x20);
    if (temp_r0 != 0) {
        var_r7 = M2C_FIELD(temp_r4, u8 *, 0x1E) + ((1 - temp_r0) * 0xA);
        if (var_r7 > 0xAU) {
            var_r7 = 0xA;
        }
        sub_DllBattleVideoPlayer_00009A78(M2C_FIELD(temp_r5, u8 **, 0), temp_r4 + 0x64, M2C_FIELD(temp_r4, u8 *, 0x1D), M2C_FIELD(temp_r4, u8 *, 0x1E), (s32) M2C_FIELD(temp_r4, u8 *, 0x20), (s32) M2C_FIELD(temp_r4, u8 *, 0x1F), sub_DllBattleVideoPlayer_00000208(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0x24)));
        sub_DllBattleVideoPlayer_000099B8(M2C_FIELD(temp_r5, s32 *, 4), sub_DllBattleVideoPlayer_00000210(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 0), var_r7);
        temp_r0_2 = M2C_FIELD(temp_r4, u8 *, 0x22);
        temp_r8 = arg0 + 0x10;
        if ((u32) temp_r0_2 < 0x64U) {
            var_r0 = M2C_FIELD((temp_r8 + (temp_r0_2 * 4)), u8 **, 0x64);
        } else {
            sub_DllBattleVideoPlayer_00000218(0, 0, 0);
            var_r0 = M2C_FIELD(temp_r8, u8 **, 0x64);
        }
        if (*var_r0 == 0) {
            M2C_FIELD(temp_r4, u8 *, 0x22) = (u8) (M2C_FIELD(temp_r4, u8 *, 0x22) - 1);
        }
        temp_r0_3 = M2C_FIELD(temp_r4, u8 *, 0x22);
        var_r8 = temp_r0_3 + ((0 - ((u32) MULTU_HI(0xCCCCCCCD, temp_r0_3) >> 3)) * 0xA) + 0x10000004;
        if (var_r7 != 0) {
            temp_r7 = arg0 + 0x10;
            var_r4 = 1;
            if ((u32) temp_r0_3 < 0x64U) {
                var_r1 = M2C_FIELD((temp_r7 + (temp_r0_3 * 4)), u8 **, 0x64);
            } else {
                sub_DllBattleVideoPlayer_00000218(0, 0, 0);
                var_r1 = M2C_FIELD(temp_r7, u8 **, 0x64);
            }
            sub_DllBattleVideoPlayer_00008D0C(M2C_FIELD(temp_r5, u8 **, 0), var_r1, 0);
        } else {
            var_r4 = 0;
            sub_DllBattleVideoPlayer_00000220(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 1, 1, 1, 1);
        }
        sub_DllBattleVideoPlayer_00008C80(M2C_FIELD(temp_r5, u8 **, 0), 0, 0, 0);
    } else {
        sub_DllBattleVideoPlayer_00009A78(M2C_FIELD(temp_r5, u8 **, 0), temp_r4 + 0x64, M2C_FIELD(temp_r4, u8 *, 0x1D), M2C_FIELD(temp_r4, u8 *, 0x1E), (s32) M2C_FIELD(temp_r4, u8 *, 0x20), (s32) M2C_FIELD(temp_r4, u8 *, 0x1F), sub_DllBattleVideoPlayer_00000208(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x14), s32 *, 0x24)));
        temp_r0_4 = M2C_FIELD(temp_r4, u8 *, 0x1E);
        var_z = temp_r0_4 == 0;
        if (temp_r0_4 != 0) {
            var_z = temp_r0_4 == M2C_FIELD(temp_r4, u8 *, 0x1D);
        }
        if (var_z) {
            var_r1_2 = sub_DllBattleVideoPlayer_00000210();
            var_r3 = 0;
        } else {
            var_r1_2 = sub_DllBattleVideoPlayer_00000210();
            var_r3 = 1;
        }
        sub_DllBattleVideoPlayer_00009874(M2C_FIELD(temp_r5, s32 *, 4), var_r1_2, M2C_FIELD(temp_r4, u8 *, 0x1D), var_r3);
        if (M2C_FIELD(temp_r4, u8 *, 0x1D) != 0) {
            temp_r3 = M2C_FIELD(temp_r4, u8 *, 0x22);
            var_ip = 0;
            var_r8 = 0x10000004;
            temp_r2 = arg0 + 0x10;
            var_r0_2 = 0;
loop_15:
            temp_r1 = M2C_FIELD((temp_r2 + (var_r0_2 * 4)), u8 **, 0x64);
            if (temp_r1 != 0) {
                if (M2C_FIELD(temp_r1, u8 *, 0) != 1) {
                    goto block_20;
                }
                if (M2C_FIELD(temp_r1, u8 *, 1) != 1) {
                    goto block_20;
                }
                if (var_r0_2 != temp_r3) {
                    var_ip += 1;
                    goto block_20;
                }
                if (var_ip != 0x65) {
                    var_r8 = var_ip + 0x10000004;
                    var_r4_2 = temp_r2;
                    if ((u32) temp_r3 < 0x64U) {
                        var_r0_3 = temp_r2 + (temp_r3 * 4);
                        goto block_24;
                    }
                    goto block_32;
                }
                goto block_21;
            }
block_20:
            var_r0_2 += 1;
            if (var_r0_2 >= 0x64U) {
block_21:
                temp_r0_5 = sub_DllBattleVideoPlayer_00009804(arg0, 0);
                var_r4_2 = arg0 + 0x10;
                if (temp_r0_5 < 0x64U) {
                    var_r0_3 = var_r4_2 + (temp_r0_5 * 4);
block_24:
                    var_r4_3 = M2C_FIELD(var_r0_3, u8 **, 0x64);
                } else {
block_32:
                    sub_DllBattleVideoPlayer_00000218(0, 0, 0);
                    var_r4_3 = M2C_FIELD(var_r4_2, u8 **, 0x64);
                }
            } else {
                goto loop_15;
            }
            sub_DllBattleVideoPlayer_00008D0C(M2C_FIELD(temp_r5, u8 **, 0), var_r4_3, 0);
            var_r2 = M2C_FIELD(var_r4_3, s32 *, 0x20);
            var_r3_2 = M2C_FIELD(var_r4_3, s32 *, 0x24);
            var_r1_3 = 1;
        } else {
            var_r8 = 0x10000002;
            sub_DllBattleVideoPlayer_00000220(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 1, 1, 1, 1);
            var_r2 = 0;
            var_r3_2 = 0;
            var_r1_3 = 0;
        }
        sub_DllBattleVideoPlayer_00008C80(M2C_FIELD(temp_r5, u8 **, 0), var_r1_3, var_r2, var_r3_2);
        var_r4 = 1;
    }
    sub_DllBattleVideoPlayer_00008C04(arg0, var_r8, var_r4);
}
