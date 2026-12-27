//@flags: fpreg
//! DllBattle:0x0005C3DC sub_DllBattle_0005C3DC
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


extern "C" u8 **sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000372E8(u8 *, s32);
extern "C" u8 **sub_DllBattle_00095B88(u8 **, void *, s32, u8, s32, s32, int);
extern "C" u8 **sub_DllBattle_0009ADA0(u8 **, void *, s32, s32, s32, int);
extern "C" u8 **sub_DllBattle_0009BB5C(u8 **, void *, s32, s32, s32, int);
extern "C" u8 **sub_DllBattle_0009CF80(u8 **, void *, s32, s32, s32, int);
extern "C" void sub_DllBattle_0005C3DC(u8 *arg0, s32 *arg1) {
    M2C_UNK32 temp_s16;
    u8 **temp_r0_4;
    s32 temp_r5;
    void *temp_r5_2;
    u8 **temp_r0_6;
    M2C_UNK32 temp_s16_2;
    s32 temp_r6_2;
    u8 temp_r1;
    void *temp_r6;
    u8 **temp_r0_5;
    u8 **temp_r0_7;
    u8 **temp_r0_8;
    u8 **temp_r0_9;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_3;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) *arg1;
    M2C_FIELD(arg0, s8 *, 0x37) = 0;
    temp_s16 = M2C_FIELD(arg0, M2C_UNK32 *, 4);
    if (!(M2C_FIELD(arg0, u8 ***, 0x20) == 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
        if (M2C_FIELD(arg0, u8 ***, 0x20) != 0) {
            goto block_5;
        }
    }
    {
        u8 * rc = M2C_FIELD(arg0, u8 **, 0x14);
        temp_r0 = rc;
    }
    temp_r6 = M2C_FIELD(temp_r0, void **, 0x1C);
    temp_r5 = M2C_FIELD((temp_r0 + 0x1C), s32 *, 0x10);
    {
        u8 ** rc = sub_DllBattle_000001E8(0x12C, temp_r6);
        var_r0 = rc;
    }
    if (!(var_r0 == 0)) {
        u8 *temp_r0_2;
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x18);
        {
            u8 * *g_14 = &M2C_FIELD(arg0, u8 **, 0x14);
            s32 h0 = M2C_FIELD((temp_r0_2 + 0x774), s32 *, 0x250);
            u8 *ptr6 = (*g_14);
            var_r0 = sub_DllBattle_00095B88(var_r0, temp_r6, temp_r5, M2C_FIELD(ptr6, s32 *, 0x80), h0, M2C_FIELD(temp_r0_2, s32 *, 0x774), temp_s16);
        }
    }
    M2C_FIELD(arg0, u8 ***, 0x20) = var_r0;
block_5:
    sub_DllBattle_000372E8(arg0, M2C_FIELD(arg0, s32 *, 8));
    temp_s16_2 = M2C_FIELD(arg0, M2C_UNK32 *, 0xC);
    if (!(M2C_FIELD(arg0, u8 ***, 0x28) == 0)) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r0_3 = M2C_FIELD(arg0, u8 **, 0x14);
    temp_r5_2 = M2C_FIELD(temp_r0_3, void **, 0x1C);
    temp_r6_2 = M2C_FIELD((temp_r0_3 + 0x1C), s32 *, 0x10);
    temp_r1 = M2C_FIELD(arg0, u8 *, 0x1C);
    if (temp_r1 == 1) {
        goto block_13;
    }
    if (temp_r1 == 2) {
        goto block_15;
    }
    if (temp_r1 != 4) {
        goto block_18;
    }
    temp_r0_4 = sub_DllBattle_000001E8(0xFC, temp_r5_2);
    if (!(temp_r0_4 == 0)) {
        u8 *ptr4 = M2C_FIELD(arg0, u8 **, 0x18);
        u8 *ptr5 = M2C_FIELD(arg0, u8 **, 0x14);
        u8 * ptr4_c = ptr4;
        {
            s32 *g_80 = &M2C_FIELD(ptr5, s32 *, 0x80);
            var_r0_2 = sub_DllBattle_0009ADA0(temp_r0_4, temp_r5_2, temp_r6_2, (*g_80), M2C_FIELD(ptr4_c, s32 *, 0x9C4), temp_s16_2);
            goto block_17;
        }
    }
block_12:
    var_r0_2 = 0;
    goto block_17;
block_13:
    if ((temp_r0_5 = sub_DllBattle_000001E8(0xFC, temp_r5_2)) == 0) {
        goto block_12;
    }
    u8 *ptr2 = M2C_FIELD(arg0, u8 **, 0x18);
    u8 *ptr3 = M2C_FIELD(arg0, u8 **, 0x14);
    var_r0_2 = sub_DllBattle_0009BB5C(temp_r0_5, temp_r5_2, temp_r6_2, M2C_FIELD(ptr3, s32 *, 0x80), M2C_FIELD(ptr2, s32 *, 0x9C4), temp_s16_2);
    goto block_17;
block_15:
    temp_r0_6 = sub_DllBattle_000001E8(0xFC, temp_r5_2);
    if (temp_r0_6 == 0) {
        goto block_12;
    }
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x18);
    u8 *ptr1 = M2C_FIELD(arg0, u8 **, 0x14);
    temp_r6 = temp_r5_2;
    u8 * ptr0_in = ptr0;
    var_r0_2 = sub_DllBattle_0009CF80(temp_r0_6, temp_r6, temp_r6_2, M2C_FIELD(ptr1, s32 *, 0x80), M2C_FIELD(ptr0_in, s32 *, 0x9C4), temp_s16_2);
block_17:
    M2C_FIELD(arg0, u8 ***, 0x28) = var_r0_2;
block_18:
    M2C_FIELD(arg0, M2C_UNK32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    M2C_FIELD(arg0, M2C_UNK32 *, 0xC) = 0;
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x20);
    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **, s32), 0x10)(temp_r0_7, 0);
    temp_r0_8 = M2C_FIELD(arg0, u8 ***, 0x24);
    M2C_FIELD(*temp_r0_8, s32 (**)(u8 **, s32), 0x10)(temp_r0_8, 0);
    temp_r0_9 = M2C_FIELD(arg0, u8 ***, 0x28);
    if (!(temp_r0_9 == 0)) {
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, s32), 0x10)(temp_r0_9, 0);
        return;
    }
    return;
}
