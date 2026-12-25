//@flags: fpreg
//! DllStatus:0x000089E8 sub_DllStatus_000089E8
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


extern "C" s32 sub_DllStatus_000006F0(...);
extern "C" s32 sub_DllStatus_000006F8(...);
extern "C" s32 sub_DllStatus_00000700(...);
extern "C" s32 sub_DllStatus_00000708(...);
extern "C" s32 sub_DllStatus_00000710(...);
extern "C" s32 sub_DllStatus_00000718(...);
extern "C" s32 sub_DllStatus_00000720(...);
extern "C" s8 *sub_DllStatus_00000728(...);
extern "C" s32 sub_DllStatus_00000730(...);
extern "C" s32 sub_DllStatus_00000738(...);
extern "C" s32 sub_DllStatus_00000740(float);
extern "C" s32 sub_DllStatus_00000748(...);
extern "C" s32 sub_DllStatus_00000750(...);
extern "C" s32 sub_DllStatus_00000758(...);
extern "C" s32 sub_DllStatus_00000760(u8 **, float, float, float, float);
extern "C" s32 sub_DllStatus_00000768(...);
















extern s32 data_DllStatus_00000000;
extern s32 data_DllStatus_00008058;
extern s8 *data_DllStatus_00015530;

static void sub_DllStatus_000089E8_body(u8 *arg0, s32 k0) {
    s8 *sp0;
    s8 spC[64];
    f32 sp4C;
    s32 sp50;
    s32 sp54;
    s8 sp5C;
    s32 sp5C_c;
    s32 sp60[4];
    s32 sp78[16];
    s8 temp_r1;
    s32 temp_r6;
    s8 *temp_r0;
    s8 *temp_r5;
    sp5C = M2C_FIELD(&data_DllStatus_00000000, s32 *, 0xC);
    sp5C_c = sp5C;
    temp_r6 = M2C_FIELD(&data_DllStatus_00000000, s32 *, 0x10);
    sub_DllStatus_000006F0(arg0 + 0x14, temp_r6, M2C_FIELD(arg0, s32 *, 0x54), 0, 0);
    u8 * arg0_in = arg0;
    sub_DllStatus_000006F8(arg0_in + 0x14, temp_r6, 0, 0);
    sp78[1] = 8;
    sp78[2] = 8;
    sp78[3] = 8;
    sp78[4] = 4;
    sp78[5] = k0;
    sp78[6] = 8;
    sp78[7] = 8;
    sp78[8] = 8;
    sp78[9] = 8;
    sp78[10] = 0;
    sp78[11] = 0;
    sp78[12] = 1;
    sp78[0] = 8;
    sp78[13] = 0;
    sp78[15] = 0;
    sp78[14] = 4;
    s32 k0_in = k0;
    sub_DllStatus_00000700(M2C_FIELD(arg0_in, u8 ***, 0x58), temp_r6, &sp78[0], 0);
    s32 temp_r6_in = temp_r6;
    sub_DllStatus_00000708(M2C_FIELD(arg0_in, u8 ***, 0x58), sp5C_c, temp_r6_in, arg0_in + 0x14, (s8 *)-1);
    sub_DllStatus_00000710(M2C_FIELD(arg0_in, u8 ***, 0x58), M2C_FIELD(arg0_in, s32 *, 0x5C), 0);
    sub_DllStatus_00000718(M2C_FIELD(arg0_in, u8 ***, 0x58), 0xF1);
    sub_DllStatus_00000720(M2C_FIELD(arg0_in, u8 ***, 0x58));
    M2C_FIELD(*M2C_FIELD(arg0_in, u8 ***, 0x58), s32 (**)(...), 8)(M2C_FIELD(arg0_in, u8 ***, 0x58));
    temp_r5 = data_DllStatus_00015530;
    temp_r0 = sub_DllStatus_00000728(temp_r5);
    sp0 = temp_r0;
    sub_DllStatus_00000738(temp_r0, sub_DllStatus_00000730(temp_r5, 1));
    spC[0] = (s8)temp_r0;
    M2C_FIELD(spC, s32 *, 0x4) = 0x200;
    M2C_FIELD(spC, s32 *, 0x8) = k0_in;
    M2C_FIELD(spC, s32 *, 0xC) = 0x8058;
    M2C_FIELD(spC, s32 *, 0x10) = 0;
    M2C_FIELD(spC, s32 *, 0x14) = 0x20000;
    M2C_FIELD(spC, s32 *, 0x18) = 0;
    M2C_FIELD(spC, s32 *, 0x1C) = 0;
    M2C_FIELD(spC, s32 *, 0x20) = 0;
    M2C_FIELD(spC, s32 *, 0x24) = 0;
    M2C_FIELD(spC, s32 *, 0x28) = 1;
    M2C_FIELD(spC, s32 *, 0x2C) = 0x02000000;
    M2C_FIELD(spC, s32 *, 0x30) = 0;
    M2C_FIELD(spC, s32 *, 0x34) = 0;
    M2C_FIELD(spC, s32 *, 0x38) = 1;
    M2C_FIELD(spC, f32 *, 0x3C) = 0.0f;
    sp4C = 1.0f;
    sp54 = 0;
    sp50 = 4;
    temp_r1 = sub_DllStatus_00000740(1.0f);
    M2C_FIELD(spC, s32 *, 0x18) = 0x30000;
    M2C_FIELD(spC, s32 *, 0x20) = temp_r1;
    sp50 = 1;
    sub_DllStatus_00000748(M2C_FIELD(arg0_in, u8 ***, 0x58), sp5C_c, temp_r6, 2, &spC[0], &spC[0], 0);
    sub_DllStatus_00000750(sp60);
    sp60[0] = 3;
    sp60[3] = 0;
        {
            s8 *at_4 = &M2C_FIELD(sp60, s8 *, 0x8);
            *at_4 = 5;
        }
    sp60[1] = 1;
    sub_DllStatus_00000758(M2C_FIELD(arg0_in, u8 ***, 0x58), sp5C_c, temp_r6, sp60, temp_r5, 0);
    sub_DllStatus_00000760(M2C_FIELD(arg0_in, u8 ***, 0x58), 0.4f, 0.4f, 0.4f, 0.0f);
    sub_DllStatus_00000768(M2C_FIELD(arg0_in, u8 ***, 0x58), 1);
}

extern "C" void sub_DllStatus_000089E8(u8 *arg0) {
    u8 * arg1_0 = arg0;
    sub_DllStatus_000089E8_body(arg1_0, 256);
}
