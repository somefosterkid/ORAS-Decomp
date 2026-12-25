//! 0x0020F9CC sub_main_0020F9CC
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

#define GLUE_F64(a, b) (0.0)
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(u8 *);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(s32 * *, s32);
extern "C" s32 sub_main_0052C714(u8 *, u8 *, int, int);





extern s32 data_0066AB78;

extern "C" void sub_main_0020F9CC(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    s32 *sp0;
    s32 var_r0;
    u16 temp_ip;
    u16 temp_r3;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *var_r0_2;
    u8 *var_r1;
    u8 *var_r2;

    temp_r0 = sub_main_001712AC( 0xE8BD8070, 3, sub_main_00171F48(arg0_c), 0);
    var_r0 = 0;
    if (temp_r0 != 0) {
        temp_r1 = M2C_FIELD(temp_r0, u8 **, 0xC);
        if (temp_r1 != 0) {
            var_r0 = M2C_FIELD(temp_r1, s32 *, 0xC);
        }
    }
    sub_main_001736A0(&sp0, var_r0 + 0x58);
    temp_ip = M2C_FIELD(arg0_c, u16 *, 0x20);
    M2C_FIELD(arg0_c, u16 *, 0x20) = (u16) (temp_ip + 1);
loop_4:
    temp_r3 = M2C_FIELD(arg0_c, u16 *, 0x20);
    if (temp_r3 == 0) {
block_17:
        M2C_FIELD(arg0_c, u16 *, 0x20) = (u16) (M2C_FIELD(arg0_c, u16 *, 0x20) + 1);
        goto loop_4;
    }
    var_r1 = M2C_FIELD(arg0_c, u8 **, 0x14);
    var_r2 = var_r1;
    var_r0_2 = M2C_FIELD(var_r1, u8 **, 4);
    if (var_r0_2 != 0) {
        do {
            if (!((u32) M2C_FIELD(var_r0_2, u16 *, 0x10) >= (u32) temp_r3)) {
                var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 0xC);
            } else {
                var_r2 = var_r0_2;
                var_r0_2 = M2C_FIELD(var_r0_2, u8 **, 8);
            }
        } while (var_r0_2 != 0);
    }
    if ((var_r2 != var_r1) && ((u32) M2C_FIELD(var_r2, u16 *, 0x10) <= (u32) temp_r3)) {
        var_r1 = var_r2;
    }
    if ((var_r1 != M2C_FIELD(arg0_c, u8 **, 0x14)) && (M2C_FIELD(var_r1, s32 *, 0x14) != 0)) {
        goto block_17;
    }
    M2C_FIELD(arg1, u16 *, 0x60) = temp_ip;
    sub_main_0052C714(arg0_c, arg1, 0, 0);
    sp0 = &data_0066AB78;
    sub_main_0017363C(&sp0);
}
