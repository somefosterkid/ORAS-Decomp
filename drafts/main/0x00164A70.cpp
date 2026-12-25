//! 0x00164A70 sub_main_00164A70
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


extern "C" s32 sub_main_00126040(void);
extern "C" s32 sub_main_00133150(void);
extern "C" s32 sub_main_0013316C(u8 *, s32, int, int);
extern "C" u32 sub_main_00145310(s32 * *, int);
extern "C" s32 sub_main_00145D88(u8 *, int);
extern "C" s32 sub_main_00160294(u8 *);
extern "C" s32 sub_main_0016035C(u8 *);
extern "C" s32 sub_main_0016037C(...);
extern "C" s32 sub_main_00164EF0(void);
extern "C" s32 sub_main_00173FEC(...);
extern "C" s32 sub_main_001743D8(s32, s32 *, s32, s32 *);
extern "C" s32 sub_main_00174428(void);
extern "C" u32 sub_main_0017E30C(...);













extern s32 sub_main_0016F3C8;
extern s32 sub_main_00174144;
extern s32 sub_main_001778F4;
extern s32 sub_main_00177900;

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
extern int data_00164C48;
extern int data_00164C4C;
extern undefined4 data_00164C50;
extern undefined4 data_00164C54;
extern undefined4 data_00164C58;
extern undefined4 data_00164C5C;
extern "C" void sub_main_00164A70(u8 *arg0) {
  undefined4 uStack_28;
  undefined4 uStack_24;
    u8 *arg0_c = arg0;
    s32 *sp0;
    s32 sp4;
    s32 sp8;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 *sp1C;
    s32 *sp20;
    s32 *sp24;
    u8 *sp28;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_z;
    s32 var_r6;
    u32 temp_r1;
    u32 var_r0;

    sp14 = 0;
    sub_main_00133150();
    sub_main_00160294(arg0_c);
    M2C_FIELD(arg0_c, s32 *, 0x10) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x14) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x18) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x20) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x24) = 0;
    M2C_FIELD(arg0_c, s32 *, 0x28) = 0;
    sp0 = 0;
    u8 *arg0_s2C = arg0_c + 0x2C;
    if (M2C_FIELD(arg0_s2C, s32 **, 0x0) != 0) {
        var_r0 = 0xE0A0183B;
    } else {
        var_r0 = sub_main_00145310(&sp0, 0);
        if ((var_r0 >> 0x1F) == 0) {
            var_r0 = 0;
            M2C_FIELD(arg0_s2C, s32 **, 0x0) = sp0;
        }
    }
    temp_r1 = var_r0 >> 0x1F;
    if (temp_r1 != 0) {
        sub_main_0016037C(var_r0, temp_r1);
    }
    M2C_FIELD(arg0_c, s8 *, 0x77) = 0;
    M2C_FIELD(arg0_c, s8 *, 0x76) = 0;
    sub_main_00145D88(arg0_c + 0x64, 0);
    temp_r7 = sub_main_00164EF0();
    if (sub_main_00126040() != 0) {
        var_r6 = 2;
    } else {
        var_r6 = 1;
    }
    temp_z = sub_main_00174428() == 0;
    sp0 = &sp10;
    if (!temp_z) {
        var_r6 |= 4;
    }
    temp_r6 = sub_main_001743D8(temp_r7, M2C_FIELD(arg0_s2C, s32 **, 0x0), var_r6, &sp14);
    M2C_FIELD(arg0_c, s8 *, 0x74) = (s8) sp10;
    sub_main_0013316C(arg0_c + 0x38, sp14, 0x1000, 0);
    u8 *arg0_s30 = arg0_c + 0x30;
    M2C_FIELD(arg0_s30, s32 **, 0x0) = (s32 *) M2C_FIELD(arg0_s2C, s32 **, 0x0);
    M2C_FIELD((arg0_c + 0x30), s32 *, 4) = (s32) (M2C_FIELD(arg0_c, s32 *, 0x40) + (sp10 << 6));
    sub_main_00173FEC(arg0_c + 0x58, M2C_FIELD(arg0_c, s32 *, 0x40) + ((sp10 << 9) + 0x800));
    temp_r0 = (sp10 << 7) + 0x200 + M2C_FIELD(arg0_c, s32 *, 0x40);
    M2C_FIELD(arg0_c, s32 *, 0x5C) = temp_r0;
    M2C_FIELD(arg0_c, s32 *, 0x60) = (s32) (temp_r0 + 0x40);
    if (((temp_r6 - 0x2A00) - 7) == 0) {
        M2C_FIELD(arg0_c, s8 *, 0x75) = 1;
    } else {
        M2C_FIELD(arg0_c, s8 *, 0x75) = 0;
    }
  uStack_28 = 4;
    sp1C = &sub_main_0016F3C8;
  uStack_24 = data_00164C54;
    sp4 = 0x5109D502;
    sp20 = &sub_main_00177900;
    sp24 = &sub_main_001778F4;
    sp0 = (s32 *) (arg0_c + 0x1000 + 0x78);
    M2C_FIELD(&sp8, s32 *, 0) = -2;
    M2C_FIELD(&sp8, s32 *, 4) = 0;
    if ((sub_main_0017E30C(arg0_c + 0x6C, &sp18, &sub_main_00174144, &sp28) >> 0x1F) != 0) {
        sub_main_0016037C();
    }
    sub_main_0016035C(arg0_c);
}
