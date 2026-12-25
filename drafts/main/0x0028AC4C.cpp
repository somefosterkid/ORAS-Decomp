//! 0x0028AC4C sub_main_0028AC4C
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


extern "C" s32 sub_main_00163EB4(...);
extern "C" s32 sub_main_00170E9C(...);
extern "C" s32 sub_main_00173464(...);
extern "C" u8 *sub_main_0018490C(int);
extern "C" s32 sub_main_0018BCBC(s32 *);
extern "C" s32 sub_main_002537AC(s32, u8 *, s32, s32);
extern "C" s32 sub_main_0028AB2C(u8 *, s32 *);
extern "C" s32 sub_main_0028B110(u8 *);
extern "C" s32 sub_main_0029F55C(u8 *);
extern "C" s32 sub_main_0029F5F8(u8 *);
extern "C" void sub_main_0029F604(u32);
extern "C" s32 sub_main_002A0C20(s32 *);
extern "C" u8 *sub_main_002AFDF4(void);
extern "C" s32 sub_main_0056E45C(s32 *);













extern s32 sub_main_0028B26C;

extern "C" void sub_main_0028AC4C(u8 *arg0) {
    s32 *sp0;
    u8 *sp4;
    s32 sp8;
    s32 spC[11];
    u8 *sp18;
    s32 sp28;
    s32 sp28_c;
    s32 sp2C;
    s32 sp30;
    s32 temp_r0_2;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *var_r0;

    if (M2C_FIELD(arg0, s32 *, 0x1BC) != 0) {
        temp_r5 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1A0), u8 **, 4), u8 **, 0x20), u8 **, 0x24), s32 *, 0x18);
        sub_main_0028B110(arg0);
        temp_r0 = M2C_FIELD(arg0, u8 **, 0xC0);
        if (temp_r0 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(...), 4)(temp_r0);
        }
        var_r0 = sub_main_0018490C(0x18);
        if (var_r0 != 0) {
            var_r0 = sub_main_002AFDF4();
        }
        M2C_FIELD(arg0, u8 **, 0xC0) = var_r0;
        sub_main_0018BCBC(&sp30);
        sub_main_0028AB2C(arg0, &sp30);
        sp18 = arg0;
        sub_main_00170E9C(arg0 + 0x140, &sub_main_0028B26C, &sp18, 0);
        temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC0), s32 *, 8);
        temp_r7 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xBC), s32 *, 8);
        sp28 = M2C_FIELD(arg0, s32 *, 0x2A8);
        sp28_c = sp28;
        sp2C = M2C_FIELD((arg0 + 0x2A8), s32 *, 4);
        temp_r0_2 = sub_main_002A0C20(&sp28_c);
        sp4 = arg0 + 0x1A4;
        sp0 = &sp30;
        M2C_FIELD(&sp8, s32 *, 0) = temp_r0_2;
        M2C_FIELD(&sp8, s32 *, 4) = 0;
        M2C_FIELD(&sp8, u8 **, 8) = (u8 *) (arg0 + 0x2B8);
        if (sub_main_002537AC(temp_r5, arg0 + 0x140, temp_r7, temp_r6) != 0) {
            temp_r1 = M2C_FIELD(arg0, u8 **, 0x2B8);
            do {
                M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
            } while (0 != 0);
            M2C_FIELD(arg0, s8 *, 0x3B) = 4;
            sub_main_0029F604((u32) arg0);
        } else {
            spC[0] = 0x8001000D;
            sub_main_00163EB4(arg0 + 0x228, sub_main_00173464(&sp0, &spC[0]));
            M2C_FIELD(arg0, s8 *, 0x3B) = 4;
            sub_main_0029F55C(arg0);
        }
        sub_main_0056E45C(&sp30);
        return;
    }
    spC[0] = 0x80050003;
    sub_main_00163EB4(arg0 + 0x228, sub_main_00173464(&sp0, &spC[0]));
    M2C_FIELD(arg0, s8 *, 0x3B) = 5;
    sub_main_0029F5F8(arg0);
}
