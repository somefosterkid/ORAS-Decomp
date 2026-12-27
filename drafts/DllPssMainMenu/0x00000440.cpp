//! DllPssMainMenu:0x00000440 sub_DllPssMainMenu_00000440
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


extern "C" s32 sub_DllPssMainMenu_00000180(...);
extern "C" s32 sub_DllPssMainMenu_00000188(...);
extern "C" s32 sub_DllPssMainMenu_00000190(...);
extern "C" s32 sub_DllPssMainMenu_00000198(...);
extern "C" s32 sub_DllPssMainMenu_000001A0(...);
extern "C" u8 *sub_DllPssMainMenu_000001A8(...);
extern "C" s32 sub_DllPssMainMenu_000001B0(...);
extern "C" s32 sub_DllPssMainMenu_000001B8(...);
extern "C" u8 **sub_DllPssMainMenu_000001C0(...);
extern "C" s32 sub_DllPssMainMenu_000001C8(...);
extern "C" s32 sub_DllPssMainMenu_000001D0(...);
extern "C" s32 sub_DllPssMainMenu_000012C8(...);












extern "C" void sub_DllPssMainMenu_00000440(u8 *arg0, u32 arg1, u32 arg2) {
    u8 *arg0_s = arg0;
    u64 sp8[2];
    s32 temp_r5;
    u8 **temp_r0;
    u8 **temp_r0_2;
    s32 kind;
    u8 * h0 = arg0_s;
    if (!(sub_DllPssMainMenu_00000180(arg0, arg1, arg2) != 0)) {
        M2C_FIELD(arg0, s8 *, 0x24) = 4;
        sub_DllPssMainMenu_000012C8(arg0, 0x14F, 3);
    } else {
        temp_r5 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x28), u8 **, 0x14), s32 **, 0x1C) + 0x12000 + 0x9A0;
        sub_DllPssMainMenu_00000188(&sp8[0], 0x100, M2C_FIELD(arg0, s32 *, 0xC));
        sub_DllPssMainMenu_00000190(temp_r5, 5, &sp8[0]);
        s32 afret0 = sub_DllPssMainMenu_00000198(&sp8[0]);
        if (!(sub_DllPssMainMenu_000001A0(afret0) != 0)) {
            kind = 0x18;
            M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(sub_DllPssMainMenu_000001A8(M2C_FIELD(arg0_s, s32 *, 4)), s32 *, 0x28);
            M2C_FIELD(arg0_s, s32 *, 0x34) = sub_DllPssMainMenu_000001B8();
            M2C_FIELD(arg0_s, s32 *, 0x2C) = (s32) *M2C_FIELD(arg0_s, s32 **, 0x20);
            {
                s32 *at_2 = &M2C_FIELD(arg0_s, s32 *, 0x38);
                s32 kind_in = kind;
                *at_2 = kind_in;
            }
            u8 * val = arg0_s + 0x2C;
            temp_r0_2 = sub_DllPssMainMenu_000001C0(M2C_FIELD(arg0_s, u8 **, 0x28), val);
            M2C_FIELD(arg0_s, u8 ***, 0x48) = temp_r0_2;
            M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, u8 *), 8)(temp_r0_2, M2C_FIELD(arg0_s, u8 **, 0x28));
            sub_DllPssMainMenu_000001C8(M2C_FIELD(arg0_s, s32 *, 4), 0);
        } else {
            sub_DllPssMainMenu_000001B0(sub_DllPssMainMenu_000001A8(M2C_FIELD(arg0_s, s32 *, 4)), 0, &sp8[0], 0, 0);
            kind = 0x1A;
            M2C_FIELD(h0, s32 *, 0x30) = (s32) M2C_FIELD(sub_DllPssMainMenu_000001A8(M2C_FIELD(h0, s32 *, 4)), s32 *, 0x28);
            M2C_FIELD(arg0_s, s32 *, 0x34) = sub_DllPssMainMenu_000001B8();
            M2C_FIELD(arg0_s, s32 *, 0x2C) = (s32) *M2C_FIELD(arg0_s, s32 **, 0x20);
            {
                s32 *at_5 = &M2C_FIELD(arg0_s, s32 *, 0x38);
                s32 kind_in_2 = kind;
                *at_5 = kind_in_2;
            }
            temp_r0 = sub_DllPssMainMenu_000001C0(M2C_FIELD(arg0_s, u8 **, 0x28), ((u8 *) (arg0_s + 0x2C)));
            M2C_FIELD(arg0_s, u8 ***, 0x48) = temp_r0;
            M2C_FIELD(*temp_r0, s32 (**)(u8 **, u8 *), 8)(temp_r0, M2C_FIELD(arg0_s, u8 **, 0x28));
            sub_DllPssMainMenu_000001C8(M2C_FIELD(arg0_s, s32 *, 4), 0);
        }
        M2C_FIELD(arg0_s, s8 *, 0x24) = 2;
        sub_DllPssMainMenu_000001D0(&sp8[0]);
        return;
    }
}
