//@flags: fpreg
//! DllStatus:0x00006D90 sub_DllStatus_00006D90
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


extern "C" s32 sub_DllStatus_000001C0(...);
extern "C" s32 sub_DllStatus_00000200(void*, u32);
extern "C" s32 sub_DllStatus_000002E0(...);
extern "C" s32 sub_DllStatus_000002E8(u8 *);
extern "C" u8 *sub_DllStatus_000002F8(u32 size, void* heap);
extern "C" s32 sub_DllStatus_00000300(u8 *);
extern "C" s32 sub_DllStatus_00000348(u8 *);
extern "C" s32 sub_DllStatus_000003C8(u8 *);
extern "C" s32 sub_DllStatus_000003E8(...);
extern "C" s32 sub_DllStatus_000003F0(...);
extern "C" s32 sub_DllStatus_000003F8(...);
extern "C" u8 *sub_DllStatus_00000468(u8 *, void *, s32, int, int);
extern "C" s32 sub_DllStatus_000006D8(u8 *, void *, u32, s32, s32, s32, s32, s32, s32, s32 *, s32, s32);
extern "C" s32 sub_DllStatus_000006E0(u8 *, int);














extern s32 data_DllStatus_00010198;
extern s32 data_DllStatus_000101D4;
extern s32 data_DllStatus_00010BBC;
extern s32 data_DllStatus_000112DC;
extern s32 data_DllStatus_000113A8;
extern s32 data_DllStatus_000113E8;
extern s32 data_DllStatus_00015530;

static __forceinline void Piece1(u8 * temp_r6, void * arg1, s32 arg2, s32 v1_1) { sub_DllStatus_000003E8(temp_r6 + 8, arg1, arg2, v1_1 , 1, (s32 *)((u8 *)(&data_DllStatus_00010BBC) - 0x50), 4, &data_DllStatus_00010BBC, 1, &data_DllStatus_00010198, 3); }
extern "C" u8 *sub_DllStatus_00006D90(u8 *arg0, void *arg1, s32 arg2, s8 arg3) {
    s8 arg3_c = arg3;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllStatus_000113A8;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    u8 * temp_r6 = (u8 *) (sub_DllStatus_000002E0(sub_DllStatus_00000300(arg0 + 8) + 0x14, 0) - 0x1C);
    M2C_FIELD(temp_r6, u8 **, 8) = (u8 *) (((s32 *)((u8 *)&data_DllStatus_000112DC + 0x14)));
    M2C_FIELD(temp_r6, u8 **, 0x1C) = (u8 *) ((s32 *)((u8 *)(&data_DllStatus_000112DC) + 0x24));
    M2C_FIELD(temp_r6, s32 **, 0) = &data_DllStatus_000112DC;
    M2C_FIELD(temp_r6, u8 **, 0x24) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x30) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x34) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x38) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x3C) = 0;
    M2C_FIELD(temp_r6, s8 *, 0x40) = 0;
    M2C_FIELD(temp_r6, s8 *, 0x41) = 0;
    M2C_FIELD(temp_r6, s8 *, 0x42) = 0xFF;
    M2C_FIELD(temp_r6, s32 *, 0x48) = 0;
    M2C_FIELD(temp_r6, s32 *, 0x4C) = 0;
    M2C_FIELD(temp_r6, s8 *, 0x50) = arg3_c;
    Piece1(temp_r6, arg1, arg2, M2C_FIELD(&data_DllStatus_00015530, s32 *, 8));
    u8 * temp_r6_in = temp_r6;
    s32 temp_r7 = M2C_FIELD(&data_DllStatus_00015530, s32 *, 0xC);
    s32 temp_r4 = M2C_FIELD((((s32 *)((u8 *)&data_DllStatus_00015530 + 0xC))), s32 *, 0x14);
    s32 temp_r4_c = temp_r4;
    sub_DllStatus_000003F0(sub_DllStatus_00000348(8 + temp_r6_in), temp_r7, temp_r4_c);
    sub_DllStatus_000003F8(sub_DllStatus_00000200(temp_r6_in + 8, 0), 0);
    s32 temp_r8 = sub_DllStatus_00000200(temp_r6_in + 8, 0);
    s32 temp_r4_2 = sub_DllStatus_000002E8(temp_r6_in + 0x1C);
    u8 * var_r0 = sub_DllStatus_000002F8(0x30, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_DllStatus_00000468(var_r0, arg1, temp_r4_2, 6, 0x25);
    }
    u32 var_r4 = 0;
    M2C_FIELD(temp_r6_in, u8 **, 0x24) = var_r0;
    do {
        u8 * temp_r0 = (u8 *)((s32 *)((u8 *)(&data_DllStatus_000101D4) + (var_r4 << 5)));
        sub_DllStatus_000006D8(M2C_FIELD(temp_r6_in, u8 **, 0x24), arg1, var_r4, temp_r8, M2C_FIELD(temp_r0, s32 *, 4), M2C_FIELD(temp_r0, s32 *, 8), M2C_FIELD(temp_r0, s32 *, 0xC), M2C_FIELD(temp_r0, s32 *, 0x10), (s32) M2C_FIELD(temp_r0, s32 *, 0x14), (s32 *) M2C_FIELD(((u8 *) (temp_r0 + 0x14)), s32 **, 4), (s32) M2C_FIELD(((u8 *) (temp_r0 + 0x14)), s32 *, 8), 0);
        var_r4 += 1;
    } while (var_r4 < 6U);
    sub_DllStatus_000006E0(M2C_FIELD(temp_r6_in, u8 **, 0x24), 0);
    s32 temp_r8_2 = sub_DllStatus_00000200(temp_r6 + 8, 0);
    u8 var_r4_2 = 0;
    do {
        {
            u8 * temp_r0_2 = sub_DllStatus_000002F8(0x20, arg1);
            if (temp_r0_2 != 0) {
                s32 temp_r0_3 = sub_DllStatus_000003C8(temp_r6 + 8);
                M2C_FIELD(temp_r0_2, s8 *, 0xC) = 0;
                M2C_FIELD(temp_r0_2, s8 *, 0xD) = 0;
                M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllStatus_000113E8;
                M2C_FIELD(temp_r0_2, s32 *, 0x1C) = 4;
                M2C_FIELD(temp_r0_2, s32 *, 4) = temp_r0_3;
                M2C_FIELD((temp_r0_2 + 4), s32 *, 4) = temp_r8_2;
                u8 * temp_r0_4 = temp_r0_2 + 0x10;
                M2C_FIELD(temp_r0_2, s32 *, 0x10) = (s32) (var_r4_2 + 0x12);
                M2C_FIELD(temp_r0_4, s32 *, 4) = (s32) (var_r4_2 + 0x1E);
                M2C_FIELD(temp_r0_4, s32 *, 8) = (s32) (var_r4_2 + 0x18);
            }
            M2C_FIELD((temp_r6 + (var_r4_2 * 4)), u8 **, 0x28) = temp_r0_2;
        }
        var_r4_2 += 1;
    } while ((u32) var_r4_2 < 6U);
    sub_DllStatus_000001C0(sub_DllStatus_00000348(temp_r6 + 8), 0, 4, 0x1D);
    return temp_r6;
}
