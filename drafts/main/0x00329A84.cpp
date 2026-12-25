//@flags: fpreg
//! 0x00329A84 sub_main_00329A84
#include "types.h"
#include "InlineCopy.h"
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


extern "C" s32 sub_main_003031FE(...);

extern s32 data_0062B188;
extern s32 data_0068EB8C;

#include "RemovedCall.h"
extern "C" void sub_main_00329A84(u8 *arg0, u32 arg1) {
    u32 temp_row;
    s32 temp_ip;
    s32 temp_r3_2;
    s32 var_r1;
    s32 var_r3;
    u32 temp_sl;
    u32 var_r0;
    u8 temp_r2;
    s32 *temp_r3;
    s32 *temp_r7;
    u8 *temp_r8;
    u8 *temp_r8_2;
    u8 *temp_r8_3;

    var_r0 = M2C_FIELD(arg0, u32 *, 4);
    if (var_r0 != 0) {
        var_r0 = (u32) M2C_FIELD(arg0, u8 *, 0);
        if (arg1 <= var_r0) {
            var_r0 = (u32) data_0062B188;
            if (!(var_r0 & 1)) {
                var_r0 = (u32) sub_main_003031FE(&data_0062B188);
                if (var_r0 != 0) {
                    { f32 *rt_1 = &M2C_FIELD(&data_0068EB8C, f32 *, 0); rt_1[0] = 0.0f; rt_1[1] = 0.0f; }
                    M2C_FIELD(&data_0068EB8C, f32 *, 8) = 1.0f;
                    M2C_FIELD(&data_0068EB8C, f32 *, 0xC) = 0.0f;
                    M2C_FIELD(&data_0068EB8C, f32 *, 0x10) = 0.0f;
                    M2C_FIELD(((s32 *)((u8 *)(&data_0068EB8C) + 0x10)), f32 *, 4) = 1.0f;
                    M2C_FIELD(&data_0068EB8C, f32 *, 0x18) = 1.0f;
                    M2C_FIELD(&data_0068EB8C, f32 *, 0x1C) = 1.0f;
sub_removed(&data_0062B188);
                    var_r0 = (u32) &data_0062B188;
                }
            }
            temp_r2 = M2C_FIELD(arg0, u8 *, 1);
            var_r1 = 0;
            temp_ip = arg1 - temp_r2;
            temp_row = temp_r2 << 5;
                        temp_sl = temp_ip & 1;
            do {
                if (temp_ip > 0) {
                    var_r3 = 0;
                    if ((s32) arg1 <= (s32) temp_r2) {
                        var_r0 = 0;
                    } else {
                        var_r0 = temp_sl;
                        if (temp_sl == 1) {
                            temp_r3 = (s32 *)((u8 *)(&data_0068EB8C) + (var_r1 * 8));
                            temp_r8 = M2C_FIELD(arg0, u8 * *, 4) + (temp_row + (var_r1 * 8));
                            var_r3 = 1;
                            CopyBlockTo<u32, 2>((u32 *) &M2C_FIELD(temp_r8, s32 *, 0), (const u32 *) &M2C_FIELD(temp_r3, s32 *, 0));
                        }
                    }
                    if (temp_ip > (s32) var_r0) {
                        temp_r7 = (s32 *)((u8 *)(&data_0068EB8C) + (var_r1 * 8));
                        do {
                            f32 vl0 = M2C_FIELD(temp_r7, f32 *, 0);
                            f32 vl1 = M2C_FIELD(temp_r7, f32 *, 4);
                            temp_r8_2 = ((temp_r2 + var_r3) << 5) + (var_r1 * 8) + M2C_FIELD(arg0, u8 * *, 4);
                            temp_r3_2 = var_r3 + 1;
                            M2C_FIELD(temp_r8_2, f32 *, 0) = (f32) vl0;
                            M2C_FIELD(temp_r8_2, f32 *, 4) = (f32) vl1;
                            temp_r8_3 = ((temp_r2 + temp_r3_2) << 5) + (var_r1 * 8) + M2C_FIELD(arg0, u8 * *, 4);
                            var_r0 += 2;
                            f32 vl2 = M2C_FIELD(temp_r7, f32 *, 0);
                            f32 vl3 = M2C_FIELD(temp_r7, f32 *, 4);
                            M2C_FIELD(temp_r8_3, f32 *, 0) = (f32) vl2;
                            M2C_FIELD(temp_r8_3, f32 *, 4) = (f32) vl3;
                            var_r3 = temp_r3_2 + 1;
                        } while (temp_ip > (s32) var_r0);
                    }
                }
                var_r1 += 1;
            } while (var_r1 < 4);
            M2C_FIELD(arg0, u8 *, 1) = (u8) arg1;
        }
    }
}
