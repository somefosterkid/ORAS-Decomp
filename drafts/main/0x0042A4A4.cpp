//! 0x0042A4A4 sub_main_0042A4A4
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


extern "C" s32 sub_main_001788F4(...);
extern "C" u8 **sub_main_002038AC(void);
extern "C" s32 sub_main_002AB204(void);
extern "C" s32 sub_main_00421798(...);
extern "C" s32 sub_main_0042A72C(s32);
extern "C" s32 sub_main_004B130C(void);






extern s32 data_005A59F4;
extern s32 data_0060EF50;
extern s32 data_00617970;
extern s32 data_0062F7E4;
extern s32 data_00677EA0;
extern s32 data_0067CEA0;
extern s32 data_00681EA0;
extern s32 data_00686EA0;

static void sub_main_0042A4A4_body(u8 *arg0, s32 k0) {
    s32 k0_s = k0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r5;
    s32 var_r0;
    u8 **temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        temp_r0 = sub_main_002038AC();
        if (M2C_FIELD(*temp_r0, s32 (**)(u8 **, s32), 0x40)(temp_r0, data_0060EF50) != 0) {
            var_r0 = M2C_FIELD(arg0, s32 *, 0x14);
            goto block_4;
        }
        sub_main_001788F4(&data_005A59F4, 0xE3, 0xE001000C, k0);
        return;
    }
    sub_main_001788F4(&data_005A59F4, 0xDC, 0xA0010004, k0);
    var_r0 = k0;
block_4:
    if (var_r0 != 0) {
        temp_r5 = sub_main_004B130C();
        temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xC)(arg0);
        switch (temp_r0_2) {                        /* irregular */
        case 18:
            sub_main_00421798(data_0062F7E4);
            if (M2C_FIELD(&data_00677EA0, s32 *, 0x18) == temp_r5) {
                M2C_FIELD(&data_00677EA0, s32 *, 0x18) = k0;
            } else if (M2C_FIELD(&data_0067CEA0, s32 *, 0x34) == temp_r5) {
                M2C_FIELD(&data_0067CEA0, s32 *, 0x34) = k0_s;
            } else if (M2C_FIELD(&data_00681EA0, s32 *, 0x50) == temp_r5) {
                M2C_FIELD(&data_00681EA0, s32 *, 0x50) = k0_s;
            } else if (M2C_FIELD(&data_00686EA0, s32 *, 0x6C) == temp_r5) {
                M2C_FIELD(&data_00686EA0, s32 *, 0x6C) = k0_s;
            }
            break;
        case 17:
            if ((sub_main_002AB204() != 0) && (M2C_FIELD(&data_00617970, s32 *, 0x50) == 0)) {
                temp_r0_3 = sub_main_004B130C();
                if (temp_r0_3 != 0) {
                    M2C_FIELD(&data_00617970, s32 *, 0x50) = temp_r0_3;
                    M2C_FIELD(&data_00617970, s32 *, 0x54) = 0x1E;
                }
            }
            sub_main_0042A72C(temp_r5);
            return;
        }
    }
}

extern "C" void sub_main_0042A4A4(u8 *arg0) {
    sub_main_0042A4A4_body(arg0, 0);
}
