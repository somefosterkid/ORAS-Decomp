//@flags: fpreg
//! 0x002188D8 sub_main_002188D8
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


extern "C" s32 sub_main_00160984(...);
extern "C" s32 sub_main_00163EB4(u8 *, s32 *);
extern "C" u8 *sub_main_001712AC(...);
extern "C" s32 sub_main_00171F48(void);
extern "C" u8 *sub_main_00173464(s32 *, s32 *);
extern "C" s32 sub_main_0020C28C(u8 *, u8 *);
extern "C" s32 sub_main_0020C690(u8 *, u8 *);
extern "C" s8 sub_main_002A9838(...);
extern "C" s32 sub_main_002A9CBC(u8 *);
extern "C" u8 **sub_main_004AD130(...);
extern "C" s32 sub_main_004AF24C(u8 *);
extern "C" s32 sub_main_0052B818(s32, s32 *);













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
extern undefined4 data_00218B40;
extern int data_00218B44;
extern undefined4 data_00218B48;
extern "C" void sub_main_002188D8(u8 *arg0, u8 *arg1) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s8 sp28;
    s32 sp2C[2];
    u16 temp_r1;
    u16 temp_r1_c;
    u8 **var_r5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r5;
    u8 *temp_r6;
  undefined4 uStack_24;
  undefined4 uStack_20;

    if ((temp_r1 = M2C_FIELD(arg1, u16 *, 0x32)) == M2C_FIELD(arg0, u16 *, 0x32)) {
temp_r1_c = temp_r1;
        sub_main_0052B818(M2C_FIELD(arg1, s32 *, 0x34), sp2C);
        sp4 = sp2C[0];
        sp28 = sub_main_002A9838((M2C_FIELD(arg1, u8 **, 0x14)), &sp4);
        sub_main_00160984(sub_main_004AF24C(arg1), &sp28);
        sp24 = 0x60001;
        temp_r0 = sub_main_00173464(&sp18, &sp24);
    sp0 = *temp_r0;
    uStack_24 = temp_r0[1];
    uStack_20 = temp_r0[2];
        sub_main_00163EB4(arg1 + 0x40, &sp8);
        return;
    }
    if (temp_r1_c == M2C_FIELD(arg0, u16 *, 0x34)) {
        sub_main_0020C28C(M2C_FIELD(arg1, u8 **, 0x14), arg1);
        sp18 = 0x60001;
        temp_r0_2 = sub_main_00173464(&spC, &sp18);
        sp8 = M2C_FIELD(temp_r0_2, s32 *, 8);
        sp0 = M2C_FIELD(temp_r0_2, s32 *, 0);
        sp4 = M2C_FIELD(temp_r0_2, s32 *, 4);
        sub_main_00163EB4(arg1 + 0x40, &sp0);
        return;
    }
    if (temp_r1_c == M2C_FIELD(arg0, u16 *, 0x36)) {
        sub_main_0020C690(M2C_FIELD(arg1, u8 **, 0x14), arg1);
        sp18 = 0x60001;
        temp_r0_3 = sub_main_00173464(&spC, &sp18);
        sp8 = M2C_FIELD(temp_r0_3, s32 *, 8);
        sp0 = M2C_FIELD(temp_r0_3, s32 *, 0);
        sp4 = M2C_FIELD(temp_r0_3, s32 *, 4);
        sub_main_00163EB4(arg1 + 0x40, &sp0);
        return;
    }
    if (temp_r1_c == M2C_FIELD(arg0, u16 *, 0x38)) {
        sub_main_002A9CBC(M2C_FIELD(arg1, u8 **, 0x14));
        sub_main_004AF24C(arg1);
        sp18 = 0x60001;
        temp_r0_4 = sub_main_00173464(&spC, &sp18);
        sp8 = M2C_FIELD(temp_r0_4, s32 *, 8);
        sp0 = M2C_FIELD(temp_r0_4, s32 *, 0);
        sp4 = M2C_FIELD(temp_r0_4, s32 *, 4);
        sub_main_00163EB4(arg1 + 0x40, &sp0);
        return;
    }
    if (temp_r1_c == M2C_FIELD(arg0, u16 *, 0x3A)) {
        temp_r6 = M2C_FIELD(arg1, u8 **, 0x14);
        var_r5 = sub_main_004AD130(M2C_FIELD(sub_main_001712AC( 0xE8BD80F0, 4, sub_main_00171F48()), s32 *, 0x38));
        if ((var_r5 == 0) || (M2C_FIELD(*var_r5, s32 (**)(u8 **), 0xC)(var_r5) != 7)) {
            var_r5 = 0;
        }
        if (M2C_FIELD(var_r5, s32 *, 0xC) == M2C_FIELD(temp_r6, s32 *, 0x20)) {
            sub_main_002A9CBC(temp_r6);
        }
        sub_main_004AF24C(arg1);
        sp20 = 0x60001;
        temp_r0_5 = sub_main_00173464(&sp14, &sp20);
        spC = M2C_FIELD(temp_r0_5, s32 *, 8);
        M2C_FIELD(&sp4, s32 *, 0) = M2C_FIELD(temp_r0_5, s32 *, 0);
        M2C_FIELD(&sp4, s32 *, 4) = (s32) M2C_FIELD(temp_r0_5, s32 *, 4);
        sub_main_00163EB4(arg1 + 0x40, &sp4);
        return;
    }
    sp1C = 0x80060007;
    temp_r0_6 = sub_main_00173464(&sp10, &sp1C);
    spC = M2C_FIELD(temp_r0_6, s32 *, 8);
    M2C_FIELD(&sp4, s32 *, 0) = M2C_FIELD(temp_r0_6, s32 *, 0);
    M2C_FIELD(&sp4, s32 *, 4) = (s32) M2C_FIELD(temp_r0_6, s32 *, 4);
    sub_main_00163EB4(arg1 + 0x40, &sp4);
}
