//! 0x00254E60 sub_main_00254E60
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


extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" s32 sub_main_001788F4(...);
extern "C" s32 sub_main_0020E450(...);
extern "C" s32 sub_main_00219848(s32, int, int);
extern "C" s32 sub_main_0023473C(...);
extern "C" s32 sub_main_00238F30(s32 *, int);
extern "C" s32 sub_main_00255048(u8 *);
extern "C" s32 sub_main_0029F554(u8 *);
extern "C" s32 sub_main_002A1120(u8 *);
extern "C" s32 sub_main_004B14CC(s32);
extern "C" s32 sub_main_0053B058(s32 *);
extern "C" s32 sub_main_0053B0D0(s32 *);
extern "C" s32 sub_main_0056CDC4(u8 *);














extern s32 data_00598C6C;
extern s32 data_00599CF4;
extern s32 data_0060EF28;
extern s32 data_006699FC;
extern s32 data_0066AB78;

extern "C" void sub_main_00254E60(u8 *arg0) {
    s32 spC;
    s32 sp10;
    u32 sp44;
    u32 sp48;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r5;
    u32 *var_r0;
    u32 temp_r0;
    u32 temp_r0_4;
    u32 temp_r1;
    u8 **temp_r0_5;
    u8 *temp_r5;
    u8 *var_r0_2;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x74);
    sp44 = temp_r0;
    sp48 = temp_r0;
    temp_r0_2 = sub_main_0020E450(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), s32 *, 0x24) + 0xC, &sp48, &sp44);
    if ((temp_r0_2 != 0) && (sub_main_00219848(temp_r0_2, 4, 0x80010001) == 0)) {
        sub_main_001788F4(&data_00598C6C, 0x13A, 0xE000000E, 0);
    }
    sub_main_00255048(arg0);
    sub_main_0029F554(arg0);
    if (M2C_FIELD(arg0, s32 *, 0x70) == 0) {
        sub_main_002A1120(arg0 + 0x6C);
    }
    if (sub_main_0056CDC4(arg0 + 0x6C) != 0) {
        temp_r5 = arg0 + 0x6C;
        if (sub_main_0056CDC4(temp_r5) != 0) {
            var_r5 = M2C_FIELD(temp_r5, s32 *, 4);
        } else {
            var_r5 = 0;
        }
        sub_main_0023473C(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48()), s32 *, 0x1C), var_r5);
    }
    if (M2C_FIELD(&data_0060EF28, u8 *, 0xC) != 0) {
        temp_r0_3 = sub_main_00171F48();
        if (temp_r0_3 != 0) {
            var_r0 = M2C_FIELD(&data_006699FC, u32 * *, 8) + (temp_r0_3 * 4);
        } else {
            var_r0 = (u32 *)(&data_006699FC + 0xC);
        }
        temp_r0_4 = *var_r0;
        sp44 = temp_r0_4;
        temp_r1 = M2C_FIELD(arg0, u32 *, 0x74);
        sp48 = temp_r1;
        if (temp_r0_4 > temp_r1) {
            s32 sp0;
            sub_main_0053B058(&sp0);
loop_16:
            if (sp10 != 0) {
                if (sub_main_004B14CC(spC) != 1) {
                    if (sp10 != 0) {
                        var_r0_2 = (u8 *) (spC);
                    } else {
                        sub_main_001788F4(&data_00599CF4, 0x1FB, 0xA0000007, 0);
                        var_r0_2 = 0;
                    }
                    temp_r0_5 = M2C_FIELD(var_r0_2, u8 ***, 0x120);
                    if (temp_r0_5 != 0) {
                        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, s32), 0x80)(temp_r0_5, 5, 1);
                    }
                }
                sub_main_00238F30(&sp0, 0);
                goto loop_16;
            }
            sub_main_0053B0D0(&sp0);
        }
    }
}
