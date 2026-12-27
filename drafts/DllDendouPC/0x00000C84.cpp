//@flags: fpregO2
//! DllDendouPC:0x00000C84 sub_DllDendouPC_00000C84
#include "types.h"
#include "DllDendouPC/Unk_DendouPCTextWork.h"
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


extern "C" s32 sub_DllDendouPC_00000198(...);
extern "C" s32 sub_DllDendouPC_000001B8(...);
extern "C" s32 sub_DllDendouPC_00000258(...);
extern "C" s32 sub_DllDendouPC_00000260(...);
extern "C" s32 sub_DllDendouPC_00000268(...);
extern "C" s32 sub_DllDendouPC_00000270(...);
extern "C" s32 sub_DllDendouPC_00001A6C(...);
extern "C" s32 sub_DllDendouPC_00001B24(...);
extern "C" s32 sub_DllDendouPC_00001BE0(...);
extern "C" s32 sub_DllDendouPC_00001CBC(...);










extern "C" void sub_DllDendouPC_00000C84(u8 *arg0) {
    u8 *arg0_c = arg0;
    Unk_DendouPCPoint in;
    s32 temp_r0;
    u8 **temp_r5;
    u8 **temp_r5_c;
    u8 *temp_r0_2;
    s32 * h0 = &in.y;
    u8 *temp_r6;
    temp_r5 = M2C_FIELD(arg0_c, u8 ***, 0x28);
    temp_r5_c = temp_r5;
    u8 * arg1_0 = arg0_c;
    sub_DllDendouPC_00000258(M2C_FIELD(arg1_0, s32 *, 0x10), M2C_FIELD(arg0_c, s16 *, 0x16), &in.x, h0, &in.z);
    sub_DllDendouPC_00001BE0(*temp_r5_c, sub_DllDendouPC_00000260(M2C_FIELD(arg0_c, s32 *, 0x10), M2C_FIELD(arg0_c, s16 *, 0x16)));
    temp_r6 = *temp_r5_c;
    Unk_DendouPCPoint pos = in;
    sub_DllDendouPC_00000198(M2C_FIELD(temp_r6, s32 *, 4), 1, 0x19, 1);
    s32 kept = 4;
    sub_DllDendouPC_00000268(M2C_FIELD(temp_r6, s32 *, 4), 0, pos.x + 0x7D0, kept, 0, 1);
    sub_DllDendouPC_00000268(M2C_FIELD(temp_r6, s32 *, 4), 1, pos.y, 2, 0, 1);
    sub_DllDendouPC_00000268(M2C_FIELD(temp_r6, s32 *, 4), 2, pos.z, 2, 0, 1);
    sub_DllDendouPC_00000270(M2C_FIELD(temp_r6, s32 *, 4), 1, 0x19, 3, 0);
    sub_DllDendouPC_00001B24(*temp_r5_c, M2C_FIELD(arg0_c, s16 *, 0x16), M2C_FIELD(arg0_c, s16 *, 0x14));
    temp_r0 = sub_DllDendouPC_000001B8(M2C_FIELD(arg0_c, s32 *, 0x10), M2C_FIELD(arg0_c, s16 *, 0x16));
    sub_DllDendouPC_00001CBC(*temp_r5_c, temp_r0);
    sub_DllDendouPC_00001A6C(*temp_r5_c, temp_r0);
    temp_r0_2 = *temp_r5_c;
    M2C_FIELD(temp_r0_2, s8 *, 0xB0) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0xB1) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0xB2) = 0;
    M2C_FIELD(temp_r0_2, s8 *, 0xB3) = 0;
}
