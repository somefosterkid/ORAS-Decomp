//! 0x00288240 sub_main_00288240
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


extern "C" s32 sub_main_00170D2C(u8 *);
extern "C" u8 *sub_main_00173464(u8 * *, u8 * *);
extern "C" s32 sub_main_0017363C(s32 * *);
extern "C" s32 sub_main_001736A0(s32 * *, s32);
extern "C" s32 sub_main_001739EC(s32, s32, int);
extern "C" u8 *sub_main_0017F058(void);
extern "C" u8 *sub_main_0018490C(u32 size);
extern "C" s32 sub_main_00240B78(u8 *, u8 *, u8 *);
extern "C" s32 sub_main_00277F00(u8 *, s32, s32, u8 *);
extern "C" s32 sub_main_00288100(u8 *, s32, s32, s32);
extern "C" s32 sub_main_0029F604(u8 *);
extern "C" u8 *sub_main_004AC914(u8 *);












extern s32 data_005AB9A0;
extern s32 data_005D66D0;
extern s32 data_005DAC48;

extern "C" void sub_main_00288240(u8 *arg0) {
    u8 *sp0;
    f32 sp4;
    u8 *sp8;
    u8 *spC;
    s32 sp10;
    s32 sp1C;
    s32 *sp24;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s18;
    s32 var_fp;
    s32 var_r0_2;
    s32 var_r6;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *var_r0;

    u8 *temp_r0_4_s20 = temp_r0_4 + 0x20;
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x198);
    temp_r0 = M2C_FIELD(temp_r1, u8 **, 0x78);
    if ((temp_r0 != 0) && (temp_r0_2 = M2C_FIELD(temp_r0, u8 **, 0x24), (temp_r0_2 != 0))) {
        var_r0 = M2C_FIELD(temp_r0_2, u8 **, 0x10);
    } else {
        var_r0 = 0;
    }
    if (M2C_FIELD(var_r0, s32 *, 0x20) != 0) {
        spC = (u8 *)0x80030001;
        temp_r0_3 = sub_main_00173464(&sp0, &spC);
        sub_main_00288100(arg0, M2C_FIELD(temp_r0_3, s32 *, 0), M2C_FIELD(temp_r0_3, s32 *, 4), M2C_FIELD(temp_r0_3, s32 *, 8));
        return;
    }
    temp_r0_4 = sub_main_004AC914(temp_r1);
    temp_r6 = arg0 + 0xE8;
    M2C_FIELD(arg0, s32 *, 0x140) = (s32) M2C_FIELD(arg0, s32 *, 0x308);
    M2C_FIELD((arg0 + 0x140), s32 *, 4) = (s32) M2C_FIELD((arg0 + 0x308), s32 *, 4);
    temp_s17 = M2C_FIELD(arg0, f32 *, 0x2F4);
    temp_s18 = M2C_FIELD((arg0 + 0x2F4), f32 *, 4);
    temp_s16 = M2C_FIELD(arg0, f32 *, 0x74);
    M2C_FIELD(temp_r0_4_s20, s32 *, 0x0) = (s32) M2C_FIELD(arg0, s32 *, 0x140);
    M2C_FIELD((temp_r0_4 + 0x20), s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 0x144);
    sp1C = M2C_FIELD(temp_r0_4, s32 *, 0x18);
    temp_r0_5 = sub_main_0017F058();
    var_fp = 0;
    if (temp_r0_5 != 0) {
        var_r0_2 = M2C_FIELD(temp_r0_5, s32 *, 0xC);
    } else {
        var_r0_2 = 0;
    }
    sub_main_001736A0(&sp24, var_r0_2 + 0x58);
    if (sub_main_00170D2C(temp_r6) != 0) {
        temp_r0_6 = sub_main_0018490C(0x1B0);
        if (temp_r0_6 == 0) {
            var_r6 = 0;
        } else {
            spC = arg0 + 0x204;
            sp8 = temp_r0_4 + 0x1C;
            M2C_FIELD(&sp10, f32 *, 0) = temp_s17;
            M2C_FIELD(&sp10, f32 *, 4) = temp_s18;
            sp0 = arg0 + 0x6C;
            sp4 = temp_s16;
            var_r6 = sub_main_00277F00(temp_r0_6, M2C_FIELD(temp_r6, s32 *, 0x44), sp1C, arg0 + 0x160);
        }
        temp_r0_7 = sub_main_0017F058();
        if (temp_r0_7 != 0) {
            var_fp = M2C_FIELD(temp_r0_7, s32 *, 0xC);
        }
        sub_main_001739EC(var_fp, var_r6, 0);
        sp24 = &data_005DAC48;
        sub_main_0017363C(&sp24);
        sub_main_0029F604(arg0);
        temp_r0_8 = sub_main_0018490C(0x10);
        if (temp_r0_8 != 0) {
            temp_r5 = temp_r0_8 + 4;
            M2C_FIELD(temp_r0_8, s32 **, 0) = &data_005D66D0;
            M2C_FIELD(temp_r0_8, s32 *, 4) = (s32) M2C_FIELD(&data_005AB9A0, s32 *, 0);
            M2C_FIELD(temp_r5, s32 *, 4) = (s32) M2C_FIELD(&data_005AB9A0, s32 *, 4);
            M2C_FIELD(temp_r5, s32 **, 8) = ((s32 *)"");
        }
        sub_main_00240B78(arg0, arg0 + 0xE8, temp_r0_8);
        return;
    }
    sp24 = &data_005DAC48;
    sub_main_0017363C(&sp24);
    spC = (u8 *)0x8001000D;
    temp_r0_9 = sub_main_00173464(&sp0, &spC);
    sub_main_00288100(arg0, M2C_FIELD(temp_r0_9, s32 *, 0), M2C_FIELD(temp_r0_9, s32 *, 4), M2C_FIELD(temp_r0_9, s32 *, 8));
}
