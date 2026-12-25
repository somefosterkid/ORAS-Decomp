//@flags: fpreg
//! 0x002ACC6C sub_main_002ACC6C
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


extern "C" u8 *sub_main_00163CD0(u8 *);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(...);
extern "C" s32 sub_main_001739EC(s32, u8 *, int);
extern "C" u32 sub_main_001788F4(...);
extern "C" u8 *sub_main_00179774(u8 *, int, s32 *);
extern "C" u8 *sub_main_0018490C(u32 size);
extern "C" u8 *sub_main_0018627C(void* obj);
extern "C" s32 sub_main_00233F00(...);
extern "C" s32 sub_main_0023422C(...);
extern "C" s32 sub_main_00250714(s32 **);
extern "C" s32 sub_main_002A35D8(void);
extern "C" s32 sub_main_004ACD60(u8 *, s32, int, int);
extern "C" u64 sub_main_004B1254(u8 *);














extern s32 data_00598E78;
extern s32 data_005D5490;
extern s32 data_005D5BB8;
extern s32 data_005D6864;
extern s32 data_006124EE;
extern s32 data_005D7A50;
extern s32 data_005D9164;
extern s32 data_005D96B0;
extern s32 data_005DAA64;
extern s32 data_006699FC;
extern s32 data_00669AD0;
extern s32 data_0066AB78;

extern "C" void sub_main_002ACC6C(u8 *arg0) {
    s32 sp0;
    s32 **temp_r0_8;
    s32 *var_r0_5;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    u64 temp_ret;
    s32 var_r5;
    s32 var_sb;
    u16 temp_r0_5;
    u32 var_r0;
    u32 var_r0_4;
    u32 var_r0_6;
    s32 *var_r0_2;
    u8 **temp_r0_6;
    u8 *temp_r0_10;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    u8 *var_r0_3;

    M2C_FIELD(arg0, s32 **, 0) = &data_005DAA64;
    temp_ret = sub_main_004B1254(arg0);
    temp_r1 = (u32) (temp_ret >> 32);
    if (temp_ret != 0) {
        sub_main_004ACD60(arg0, temp_r1, 1, 0);
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x58);
        var_r0 = (u32) (temp_r1_2 << 0xA) >> 0xA;
        if (var_r0 != 0) {
            sp0 = temp_r1_2;
        } else {
            sub_main_001788F4(&data_00598E78, 0xD8, 0xA000001D, 0);
            var_r0 = 0;
            sp0 = 0;
        }
        sub_main_00233F00(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(var_r0)), s32 *, 0x1C), &sp0, 1, 0);
    }
    if (*(u8 *)0x6124EE != 0) {

    } else {
        temp_r0 = sub_main_00171F48(arg0);
        if (temp_r0 != 0) {
            var_r0_2 = (s32 *)(temp_r0 + M2C_FIELD(&data_00669AD0, u8 **, 8));
        } else {
            var_r0_2 = &data_00669AD0 + 0xC;
        }
        if (*var_r0_2 == 0) {
            if (sub_main_00171F48(arg0) != 0) {
                M2C_FIELD(M2C_FIELD(&data_00669AD0, u8 **, 8), s8 *, 0x40) = 1;
            } else {
                M2C_FIELD(&data_00669AD0, s8 *, 0xC) = 1;
            }
            var_r0_3 = sub_main_0018490C(0x40);
            var_sb = 0;
            if (var_r0_3 != 0) {
                var_r0_3 = sub_main_00179774(var_r0_3, 1, &sp0);
                M2C_FIELD(var_r0_3, s8 *, 0x38) = 0;
                M2C_FIELD(var_r0_3, s32 **, 0) = &data_005D7A50;
                M2C_FIELD(var_r0_3, s32 *, 0x3C) = 0x1E;
                M2C_FIELD(var_r0_3, s32 *, 0x24) = 0x3E8;
            }
            temp_r0_2 = sub_main_001712AC(&data_0066AB78, 3, sub_main_00171F48(arg0));
            if (temp_r0_2 != 0) {
                temp_r0_3 = M2C_FIELD(temp_r0_2, u8 **, 0xC);
                if (temp_r0_3 != 0) {
                    var_sb = M2C_FIELD(temp_r0_3, s32 *, 0xC);
                }
            }
            sub_main_001739EC(var_sb, var_r0_3, 0);
        }
    }
    var_r5 = M2C_FIELD(arg0, s32 *, 0x58);
    var_r0_4 = (u32) (var_r5 << 0xA) >> 0xA;
    if (var_r0_4 == 0) {
        var_r0_4 = sub_main_001788F4(&data_00598E78, 0xD8, 0xA000001D, 0);
        var_r5 = 0;
    }
    temp_r0_4 = sub_main_00171F48(var_r0_4);
    if (temp_r0_4 != 0) {
        var_r0_5 = M2C_FIELD(&data_006699FC, s32 * *, 8) + (temp_r0_4 * 4);
    } else {
        var_r0_5 = &data_006699FC + 0xC;
    }
    if (var_r5 != *var_r0_5) {
        temp_r0_5 = M2C_FIELD(arg0, u16 *, 0x98);
        if (((u8) temp_r0_5 != 4) && ((u8) temp_r0_5 != 5)) {

        } else {
            temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x58);
            var_r0_6 = (u32) (temp_r1_3 << 0xA) >> 0xA;
            if (var_r0_6 != 0) {
                sp0 = temp_r1_3;
            } else {
                sub_main_001788F4(&data_00598E78, 0xD8, 0xA000001D, 0);
                var_r0_6 = 0;
                sp0 = 0;
            }
            sub_main_0023422C(M2C_FIELD(sub_main_001712AC(&data_0066AB78, 4, sub_main_00171F48(var_r0_6)), s32 *, 0x1C), &sp0);
        }
    }
    temp_r0_6 = M2C_FIELD(arg0, u8 ***, 0x224);
    if (temp_r0_6 != 0) {
        M2C_FIELD(*temp_r0_6, s32 (**)(...), 4)(temp_r0_6);
    }
    M2C_FIELD(arg0, s32 **, 0x1C0) = &data_005D5BB8;
    temp_r0_7 = sub_main_00163CD0(arg0 + 0x1C8);
    M2C_FIELD(temp_r0_7, s32 **, -0x60) = &data_005D5BB8;
    temp_r0_8 = (s32 **) (sub_main_00163CD0(temp_r0_7 - 0x58) - 0x28);
    *temp_r0_8 = &data_005D9164;
    temp_r0_9 = (u8 *) (sub_main_00250714(temp_r0_8 - 0x24) - 0x124);
    M2C_FIELD(temp_r0_9, s32 **, 0) = &data_005D5490;
    M2C_FIELD(temp_r0_9, s32 **, 0xE4) = &data_005D96B0;
    temp_r0_10 = sub_main_0018627C(sub_main_0018627C(sub_main_0018627C(temp_r0_9 + 0xE4 + 0x20) - 8) - 0xC);
    M2C_FIELD(temp_r0_10, s32 **, -0x50) = &data_006124EE;
    M2C_FIELD((sub_main_0018627C(sub_main_0018627C(sub_main_0018627C(sub_main_0018627C(sub_main_0018627C(temp_r0_10 - 0x28) - 8) - 8) - 8) - 8) - 0xA8), s32 **, 0x80) = &data_005D6864;
    sub_main_001788F4();
}
