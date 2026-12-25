//@flags: O2
//! 0x0015DD44 sub_main_0015DD44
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


extern "C" s32 sub_main_0015EC54(void);

extern s32 data_005AB0F8;
extern s32 data_005AB114;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern u8 data_005AB0FC[];
extern "C" void sub_main_0015DD44(u8 *arg0, u8 *arg1, u32 arg2, u8 *arg3, s32 arg4) {
    s16 temp_ip;
    s16 temp_r4;
    s16 temp_r6;
    s16 temp_r7;
    s16 temp_r7_2;
    s16 temp_r7_3;
    s16 temp_r8_3;
    s16 temp_sb_2;
    s16 temp_sb_3;
    s16 var_r5_2;
    s16 var_r5_5;
    s16 var_sb_2;
    s16 var_sl;
  uint uVar11;
    s32 temp_sb; s32 *temp_sb_p;
    s32 var_ip_2;
    s32 var_ip_4;
    s32 var_lr;
    s32 var_lr_2;
    s32 var_lr_3;
    s32 var_lr_4;
    s32 var_lr_5;
    s32 var_lr_6;
    s32 var_r4;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_6;
    s32 var_r5_7;
    s32 var_r6;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;
    s32 var_r7_5;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_sb;
    s32 var_sl_2;
    s8 *var_r0;
    u32 var_r5;
    u32 var_r6_2;
    u8 temp_r8;
    u8 temp_r8_2;
    u8 var_ip;
    u8 var_ip_3;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *var_r1;

    var_r1 = arg1;
    var_r5 = 0;
    M2C_FIELD(arg0, u16 *, 0) = (u16) M2C_FIELD(arg3, u16 *, 0);
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(arg3, u8 *, 2);
    M2C_FIELD(arg0, s8 *, 3) = 0;
    var_r0 = (s8 *)(arg0 + 4);
    switch (arg4) {                                 /* irregular */
    case 4:
        if ((u32) (arg2 >> 1) > 0U) {
            temp_sb_p = &data_005AB114 - 0x10;
            do {
                temp_r8 = M2C_FIELD(arg3, u8 *, 2);
                temp_r7 = (s16) M2C_FIELD(arg3, u16 *, 0);
                var_lr = M2C_FIELD(var_r1, s16 *, 0) - temp_r7;
                temp_r6 = *(&data_005AB114 + (temp_r8 * 2));
                if (var_lr < 0) {
                    var_ip = 8;
                    var_lr = 0 - var_lr;
                } else {
                    var_ip = 0;
                }
                if (var_lr >= (s32) temp_r6) {
                    var_ip |= 4;
                    var_lr -= temp_r6;
                }
                if (var_lr >= (s32) (temp_r6 >> 1)) {
                    var_ip |= 2;
                    var_lr -= temp_r6 >> 1;
                }
                if (var_lr >= (s32) (temp_r6 >> 2)) {
                    var_ip |= 1;
                }
                var_lr_2 = temp_r6 >> 3;
                if (var_ip & 4) {
                    var_lr_2 += temp_r6;
                }
                if (var_ip & 2) {
                    var_lr_2 += temp_r6 >> 1;
                }
                if (var_ip & 1) {
                    var_lr_2 += temp_r6 >> 2;
                }
                if (var_ip & 8) {
                    var_lr_2 = 0 - var_lr_2;
                }
                var_r6 = temp_r7 + var_lr_2;
                if (var_r6 < -0x8000) {
                    var_r6 = -0x8000;
                } else if (var_r6 >= 0x8000) {
                    var_r6 = 0x7FFF;
                }
                var_lr_3 = *(s32 *)((u8 *)temp_sb_p + var_ip) + temp_r8;
                if (var_lr_3 < 0) {
                    var_lr_3 = 0;
                } else if (var_lr_3 > 0x58) {
                    var_lr_3 = 0x58;
                }
                temp_r7_2 = (s16) var_r6;
                M2C_FIELD(arg3, u16 *, 0) = (u16) temp_r7_2;
                M2C_FIELD(arg3, u8 *, 2) = (u8) var_lr_3;
                temp_ip = M2C_FIELD(var_r1, s16 *, 2);
                var_r1 = var_r1 + 2 + 2;
                var_lr_4 = temp_ip - temp_r7_2;
                temp_r4 = *(&data_005AB114 + ((u8) var_lr_3 * 2));
                if (var_lr_4 < 0) {
                    var_ip_2 = 8;
                    var_lr_4 = 0 - var_lr_4;
                } else {
                    var_ip_2 = 0;
                }
                if (var_lr_4 >= (s32) temp_r4) {
                    var_ip_2 |= 4;
                    var_lr_4 -= temp_r4;
                }
                if (var_lr_4 >= (s32) (temp_r4 >> 1)) {
                    var_ip_2 |= 2;
                    var_lr_4 -= temp_r4 >> 1;
                }
                if (var_lr_4 >= (s32) (temp_r4 >> 2)) {
                    var_ip_2 |= 1;
                }
                var_lr_5 = temp_r4 >> 3;
                if (var_ip_2 & 4) {
                    var_lr_5 += temp_r4;
                }
                if (var_ip_2 & 2) {
                    var_lr_5 += temp_r4 >> 1;
                }
                if (var_ip_2 & 1) {
                    var_lr_5 += temp_r4 >> 2;
                }
                if (var_ip_2 & 8) {
                    var_lr_5 = 0 - var_lr_5;
                }
                var_lr_6 = var_lr_5 + temp_r7_2;
                if (var_lr_6 < -0x8000) {
                    var_lr_6 = -0x8000;
                } else if (var_lr_6 >= 0x8000) {
                    var_lr_6 = 0x7FFF;
                }
                var_r4 = *(s32 *)((u8 *)temp_sb_p + var_ip_2) + (u8) var_lr_3;
                if (var_r4 < 0) {
                    var_r4 = 0;
                } else if (var_r4 > 0x58) {
                    var_r4 = 0x58;
                }
                M2C_FIELD(arg3, u16 *, 0) = (u16) var_lr_6;
                var_r5 += 1;
                M2C_FIELD(arg3, u8 *, 2) = (u8) var_r4;
                *var_r0 = var_ip | (var_ip_2 * 0x10);
                var_r0 += 1;
            } while (var_r5 < (u32) (arg2 >> 1));
        }
        return;
    case 2:
          uVar11 = 0;
        if ((u32) (arg2 >> 2) > 0U) {
            do {
                temp_r8_2 = M2C_FIELD(arg3, u8 *, 2);
                temp_r7_3 = (s16) M2C_FIELD(arg3, u16 *, 0);
                temp_r1 = var_r1 + 2;
                var_sb = M2C_FIELD(var_r1, s16 *, 0) - temp_r7_3;
                var_r5_2 = *(&data_005AB114 + (temp_r8_2 * 2));
                if (var_sb < 0) {
                    var_ip_3 = 2;
                    var_sb = 0 - var_sb;
                } else {
                    var_ip_3 = 0;
                }
                if (var_sb >= (s32) var_r5_2) {
                    var_ip_3 |= 1;
                }
                if (!(var_ip_3 & 1)) {
                    var_r5_2 = 0;
                }
                if (var_ip_3 & 2) {
                    var_r5_2 = 0 - var_r5_2;
                }
                var_r7 = temp_r7_3 + var_r5_2;
                if (var_r7 < -0x8000) {
                    var_r7 = -0x8000;
                } else if (var_r7 >= 0x8000) {
                    var_r7 = 0x7FFF;
                }
                var_r5_3 = *(&data_005AB0F8 + var_ip_3) + temp_r8_2;
                if (var_r5_3 < 0) {
                    var_r5_3 = 0;
                } else if (var_r5_3 > 0x58) {
                    var_r5_3 = 0x58;
                }
                temp_sb_2 = (s16) var_r7;
                M2C_FIELD(arg3, u16 *, 0) = (u16) temp_sb_2;
                M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_3;
                temp_r1_2 = temp_r1 + 2;
                var_r7_2 = M2C_FIELD(var_r1, s16 *, 2) - temp_sb_2;
                var_sl = *(&data_005AB114 + ((u8) var_r5_3 * 2));
                if (var_r7_2 < 0) {
                    var_r8 = 2;
                    var_r7_2 = 0 - var_r7_2;
                } else {
                    var_r8 = 0;
                }
                if (var_r7_2 >= (s32) var_sl) {
                    var_r8 |= 1;
                }
                if (!(var_r8 & 1)) {
                    var_sl = 0;
                }
                if (var_r8 & 2) {
                    var_sl = 0 - var_sl;
                }
                var_r7_3 = temp_sb_2 + var_sl;
                if (var_r7_3 < -0x8000) {
                    var_r7_3 = -0x8000;
                } else if (var_r7_3 >= 0x8000) {
                    var_r7_3 = 0x7FFF;
                }
                var_r5_4 = (u8) var_r5_3 + *(&data_005AB0F8 + var_r8);
                if (var_r5_4 < 0) {
                    var_r5_4 = 0;
                } else if (var_r5_4 > 0x58) {
                    var_r5_4 = 0x58;
                }
                temp_sb_3 = (s16) var_r7_3;
                M2C_FIELD(arg3, u16 *, 0) = (u16) temp_sb_3;
                M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_4;
                var_r8_2 = M2C_FIELD(temp_r1, s16 *, 2) - temp_sb_3;
                var_r5_5 = *(&data_005AB114 + ((u8) var_r5_4 * 2));
                if (var_r8_2 < 0) {
                    var_ip_4 = 2;
                    var_r8_2 = 0 - var_r8_2;
                } else {
                    var_ip_4 = 0;
                }
                if (var_r8_2 >= (s32) var_r5_5) {
                    var_ip_4 |= 1;
                }
                if (!(var_ip_4 & 1)) {
                    var_r5_5 = 0;
                }
                if (var_ip_4 & 2) {
                    var_r5_5 = 0 - var_r5_5;
                }
                var_r5_6 = var_r5_5 + temp_sb_3;
                if (var_r5_6 < -0x8000) {
                    var_r5_6 = -0x8000;
                } else if (var_r5_6 >= 0x8000) {
                    var_r5_6 = 0x7FFF;
                }
                var_r7_4 = (u8) var_r5_4 + *(&data_005AB0F8 + var_ip_4);
                if (var_r7_4 < 0) {
                    var_r7_4 = 0;
                } else if (var_r7_4 > 0x58) {
                    var_r7_4 = 0x58;
                }
                temp_r8_3 = (s16) var_r5_6;
                M2C_FIELD(arg3, u16 *, 0) = (u16) temp_r8_3;
                M2C_FIELD(arg3, u8 *, 2) = (u8) var_r7_4;
                var_r1 = temp_r1_2 + 2 + 2;
                var_sl_2 = M2C_FIELD(temp_r1_2, s16 *, 2) - temp_r8_3;
                var_sb_2 = *(&data_005AB114 + ((u8) var_r7_4 * 2));
                if (var_sl_2 < 0) {
                    var_r7_5 = 2;
                    var_sl_2 = 0 - var_sl_2;
                } else {
                    var_r7_5 = 0;
                }
                if (var_sl_2 >= (s32) var_sb_2) {
                    var_r7_5 |= 1;
                }
                if (!(var_r7_5 & 1)) {
                    var_sb_2 = 0;
                }
                if (var_r7_5 & 2) {
                    var_sb_2 = 0 - var_sb_2;
                }
                var_r8_3 = temp_r8_3 + var_sb_2;
                if (var_r8_3 < -0x8000) {
                    var_r8_3 = -0x8000;
                } else if (var_r8_3 >= 0x8000) {
                    var_r8_3 = 0x7FFF;
                }
                var_r5_7 = (u8) var_r7_4 + *(&data_005AB0F8 + var_r7_5);
                if (var_r5_7 < 0) {
                    var_r5_7 = 0;
                } else if (var_r5_7 > 0x58) {
                    var_r5_7 = 0x58;
                }
                M2C_FIELD(arg3, u16 *, 0) = (u16) var_r8_3;
                var_r6_2 += 1;
                M2C_FIELD(arg3, u8 *, 2) = (u8) var_r5_7;
                *var_r0 = (u8) ((u8) (var_ip_3 | (var_r8 * 4)) | (var_ip_4 * 0x10)) | (var_r7_5 << 6);
                var_r0 += 1;
            } while (var_r6_2 < (u32) (arg2 >> 2));
            return;
        }
        break;
    case 3:
        sub_main_0015EC54();
        return;
    }
}
