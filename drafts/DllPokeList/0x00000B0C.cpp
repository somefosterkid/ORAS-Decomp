//@flags: fpreg
//! DllPokeList:0x00000B0C sub_DllPokeList_00000B0C
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_this_00000B0C.h"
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


extern "C" u8 *sub_DllPokeList_000001AC(...);
extern "C" u8 *sub_DllPokeList_000001E4(void);
extern "C" s32 sub_DllPokeList_000001EC(...);
extern "C" u8 *sub_DllPokeList_000001F4(u8 *, int, int, int, int, int);
extern "C" s32 sub_DllPokeList_000001FC(s32 *, int, s32, s32, int, s32 *);
extern "C" s32 sub_DllPokeList_00000204(u8 *, s32, s32, int, int);
extern "C" s32 sub_DllPokeList_0000020C(u8 *, s32, int, s32);
extern "C" s32 sub_DllPokeList_00000214(u8 *, s32, s32 *, int);
extern "C" s32 sub_DllPokeList_0000021C(u8 *, s32, s32, u8 *, int);
extern "C" s32 sub_DllPokeList_00000224(u8 *, s32, int, int);
extern "C" s32 sub_DllPokeList_0000022C(...);
extern "C" u8 *sub_DllPokeList_00000234(u8 *, s32);
extern "C" s32 sub_DllPokeList_0000023C(u8 *, int);
extern "C" s32 sub_DllPokeList_00000244(...);














extern "C" void sub_DllPokeList_00000B0C(Unk_DllPokeList_this_00000B0C *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp8[30];
    s32 rec[17];
    u8 * var_r0 = sub_DllPokeList_000001AC(0x54);
    if (var_r0 != 0) {
        var_r0 = sub_DllPokeList_000001E4();
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 0x40) = var_r0;
    sub_DllPokeList_000001EC(&sp8[0], arg1, 2, 5);
    if ((*(s32 *)&arg0->m_48) == 0) {
        u8 * var_r0_2 = sub_DllPokeList_000001AC(0x40, arg1);
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllPokeList_000001F4(var_r0_2, 0, 0, 0, 1, 0);
        }
        M2C_FIELD(((u8 *)arg0), u8 **, 0x44) = var_r0_2;
        s32 * arg5_5 = &rec[16];
        (*(s32 *)&arg0->m_48) = sub_DllPokeList_000001FC(((s32 *) (&sp8[0])), 4, arg1, arg2, 0x80, arg5_5);
    }
    if ((*(s32 *)&arg0->m_50) == 0) {
        u8 * var_r0_3 = sub_DllPokeList_000001AC(0x40, arg1);
        if (var_r0_3 != 0) {
            var_r0_3 = sub_DllPokeList_000001F4(var_r0_3, 0, 0, 0, 1, 0);
        }
        M2C_FIELD(((u8 *)arg0), u8 **, 0x4C) = var_r0_3;
        (*(s32 *)&arg0->m_50) = sub_DllPokeList_000001FC(&sp8[0], 3, arg1, arg2, 0x80, &rec[16]);
    }
    sub_DllPokeList_00000204(M2C_FIELD(((u8 *)arg0), u8 **, 0x44), arg4, M2C_FIELD((((u8 *)arg0) + 0x44), s32 *, 4), 0, 0);
    sub_DllPokeList_0000020C(M2C_FIELD(((u8 *)arg0), u8 **, 0x44), arg4, 0, 0);
    sub_DllPokeList_00000204(M2C_FIELD(((u8 *)arg0), u8 **, 0x4C), arg4, M2C_FIELD((((u8 *)arg0) + 0x4C), s32 *, 4), 0, 0);
    sub_DllPokeList_0000020C(M2C_FIELD(((u8 *)arg0), u8 **, 0x4C), arg4, 0, 0);
    rec[0] = 256;
    rec[1] = 8;
    rec[2] = 8;
    rec[3] = 8;
    rec[4] = 4;
    rec[5] = 256;
    rec[6] = 8;
    rec[7] = 8;
    rec[8] = 8;
    rec[9] = 8;
    rec[10] = 0;
    rec[11] = 0;
    rec[12] = 1;
    rec[13] = 0;
    rec[14] = 2;
    rec[15] = 0;
    sub_DllPokeList_00000214(M2C_FIELD(((u8 *)arg0), u8 **, 0x40), arg4, &rec[0], 0);
    sub_DllPokeList_0000021C(M2C_FIELD(((u8 *)arg0), u8 **, 0x40), arg3, arg4, M2C_FIELD((((u8 *)arg0) + 0x40), u8 **, 4), -1);
    sub_DllPokeList_0000021C(M2C_FIELD(((u8 *)arg0), u8 **, 0x40), arg3, arg4, M2C_FIELD(((u8 *)arg0), u8 **, 0x4C), -1);
    sub_DllPokeList_0000022C(sub_DllPokeList_00000224(M2C_FIELD(((u8 *)arg0), u8 **, 0x40), M2C_FIELD(M2C_FIELD(((u8 *)arg0), u8 **, 0x4C), s32 *, 4), 0, -2), 1);
    u8 * var_r0_4 = sub_DllPokeList_000001AC(0x30, arg1);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllPokeList_00000234(var_r0_4, arg1);
    }
    M2C_FIELD(((u8 *)arg0), u8 **, 0x54) = var_r0_4;
    sub_DllPokeList_0000023C(M2C_FIELD(((u8 *)arg0), u8 **, 0x40), 0xF1);
    sub_DllPokeList_00000244(&sp8[0]);
}
