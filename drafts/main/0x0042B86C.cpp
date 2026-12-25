//@flags: fpreg
//! 0x0042B86C sub_main_0042B86C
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
extern "C" u8 *sub_main_00163F24(void);
extern "C" u32 sub_main_00171F48(void);
extern "C" s32 sub_main_001788F4(...);
extern "C" u8 **sub_main_0018490C(u32 size);
extern "C" s32 sub_main_002290DC(void);
extern "C" s32 sub_main_0022911C(...);
extern "C" s32 sub_main_0022912C(...);
extern "C" s32 sub_main_0022917C(void);
extern "C" s32 sub_main_002292DC(void);
extern "C" s32 sub_main_00235524(u8 *, s32);
extern "C" s32 sub_main_002356B8(s32 *, u8 *, s32);
extern "C" s32 sub_main_002A0B10(int);
extern "C" u8 **sub_main_002A0BA0(void);














extern s32 data_005A587C;
extern s32 data_00617970;
extern s32 data_005A6018;
extern s32 data_005A6060;
extern s8 data_006124F0;
extern s32 data_0066AC08;
extern s32 data_0066AB78;
extern s32 data_005A587C;

extern "C" s32 sub_main_0042B86C(void) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r8;
    s32 temp_sb;
    s32 var_r0;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r7;
    u8 **var_r0_2;
    u8 *temp_r0_5;
    s32 *temp_r1;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r5;
    u8 *var_r0_3;
    u8 *var_r0_4;
    u8 *var_r1;

    temp_r4 = M2C_FIELD(&data_005A587C, s32 *, 0x148);
    temp_r8 = M2C_FIELD(&data_005A587C, s32 *, 0x160);
    temp_r1 = &data_005A587C + 0x154;
    temp_r6 = M2C_FIELD(&data_005A587C, s32 *, 0x154);
    temp_r7 = M2C_FIELD(temp_r1, u32 *, 4);
    temp_sb = M2C_FIELD(temp_r1, s32 *, 8);
    data_006124F0 = 2;
    if (temp_r4 != 0) {
        temp_r5 = (u8 *)(&data_005A587C + 0x1C0);
        temp_r0 = sub_main_00171F48();
        if (temp_r0 == 0) {
            var_r1 = temp_r5 + 0x10;
        } else {
            var_r1 = M2C_FIELD(temp_r5, u8 * *, 8) + (temp_r0 * 0xD8);
        }
        sub_main_002356B8(&sp0, var_r1, temp_r4);
    }
    sub_main_002A0B10((u32) (temp_r6 << 0x10) >> 0x18);
    if (M2C_FIELD(&data_0066AC08, u8 ***, 0x20) != 0) {
        sub_00126174(&data_005A6060 - 0x48, 0x2E);
    }
    var_r0_2 = sub_main_0018490C(0x60);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_002A0BA0();
    }
    M2C_FIELD(&data_0066AC08, u8 ***, 0x20) = var_r0_2;
    temp_r0_2 = sub_main_00171F48();
    if ((temp_r0_2 != 0) && (temp_r0_2 >= (u32) ((s32) (M2C_FIELD(M2C_FIELD(&data_0066AB78, u8 **, 0x44), s32 *, 4) - M2C_FIELD(M2C_FIELD(&data_0066AB78, u8 **, 0x44), s32 *, 0)) >> 2))) {
        sub_main_001788F4(&data_00617970, 0x49, 0xE0000003, 0);
    }
    sub_main_002290DC();
    sub_main_002292DC();
    temp_r4_2 = (u8 *)(&data_005A587C + 0x1C0);
    temp_r0_3 = sub_main_00171F48();
    if (temp_r0_3 == 0) {
        var_r0_3 = temp_r4_2 + 0x10;
    } else {
        var_r0_3 = M2C_FIELD(temp_r4_2, u8 * *, 8) + (temp_r0_3 * 0xD8);
    }
    M2C_FIELD(var_r0_3, s8 *, 0x1C) = 0;
    if ((temp_r6 >> 0x18) != 0) {
        sub_main_002290DC();
        sub_main_0022917C();
        sub_main_0022912C(sub_main_002290DC(), (u16) temp_r7);
        sub_main_0022911C(sub_main_002290DC(), temp_r7 >> 0x10);
    }
    if ((s8) temp_sb != 0) {
        temp_r4_3 = (u8 *)(&data_005A587C + 0x1C0);
        temp_r0_4 = sub_main_00171F48();
        if (temp_r0_4 == 0) {
            var_r0_4 = temp_r4_3 + 0x10;
        } else {
            var_r0_4 = M2C_FIELD(temp_r4_3, u8 * *, 8) + (temp_r0_4 * 0xD8);
        }
        sub_main_00235524(var_r0_4 + 0x18, temp_r8);
    }
    temp_r0_5 = sub_main_00163F24();
    if (temp_r0_5 != 0) {
        M2C_FIELD(temp_r0_5, s8 *, 0x1E4) = 0;
    } else {
        sub_00126174(&data_005A6018, 0x93, ((s32 *)"..."));
    }
    var_r0 = M2C_FIELD(*var_r0_2, s32 (**)(u8 **), 0x10)(var_r0_2);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
