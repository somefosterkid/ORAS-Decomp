//! 0x00114518 sub_main_00114518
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


extern "C" u8 sub_main_0012066C(u8 *);
extern "C" s32 sub_main_00120750(u8 *, s32, int);
extern "C" s32 sub_main_0012B724(s32 *);
extern "C" s32 sub_main_0012FBDC(...);
extern "C" s32 sub_main_001399F0(s32 *);





extern "C" void sub_main_00114518(u8 *arg0) {
    u8 *arg0_c = arg0;
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r0;
    s32 var_r1;
    u32 temp_r3;
    u8 temp_r0_2;
    u8 temp_r0_3;
    u8 *temp_r2;

    if (M2C_FIELD(arg0_c, u8 *, 0x38) != 0) {
        var_r0 = 0;
        var_r1 = 0xA;
        do {
            temp_r2 = arg0_c + (var_r0 * 4);
            var_r0 += 1;
            temp_r3 = M2C_FIELD(temp_r2, u32 *, 0x6C);
            if (temp_r3 > 1U) {
                M2C_FIELD(temp_r2, u32 *, 0x6C) = (u32) (temp_r3 - 1);
            }
            var_r1 -= 1;
        } while (var_r1 != 0);
        if (((u32) M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x24), u8 *, 0x68) < 0xAU) && (temp_r0 = M2C_FIELD(arg0_c, s32 *, 0x14) + 1, M2C_FIELD(arg0_c, s32 *, 0x14) = temp_r0, (temp_r0 >= 0xA))) {
            sub_main_001399F0(&sp0);
            sub_main_0012B724(&sp0);
            temp_r4 = sub_main_0012FBDC(&sp0);
            temp_r4_2 = temp_r4 - sub_main_0012FBDC(arg0_c + 8);
            M2C_FIELD(arg0_c, s32 *, 0x14) = 0;
            if (((((u32) MULTU_HI(0xAAAAAAAB, temp_r4_2) >> 1) * -3) + temp_r4_2) == 0) {
                temp_r0_2 = sub_main_0012066C(arg0_c);
                if (M2C_FIELD(arg0_c, u8 *, 4) != temp_r0_2) {
                    M2C_FIELD(arg0_c, u8 *, 4) = temp_r0_2;
                    M2C_FIELD(arg0_c, s8 *, 0x18) = 1;
                }
            }
            temp_r0_3 = M2C_FIELD(arg0_c, u8 *, 4);
            switch (temp_r0_3) {                    /* irregular */
            case 3:
                sub_main_00120750(arg0_c, temp_r4_2, 0x3C);
                return;
            case 0:
                sub_main_00120750(arg0_c, temp_r4_2, 0xF0);
                return;
            case 1:
                sub_main_00120750(arg0_c, temp_r4_2, 0xB4);
                return;
            case 2:
                sub_main_00120750(arg0_c, temp_r4_2, 0x78);
                return;
            }
        }
    }
}
