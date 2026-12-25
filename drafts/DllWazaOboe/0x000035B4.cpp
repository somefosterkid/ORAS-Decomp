//@flags: fpreg
//! DllWazaOboe:0x000035B4 sub_DllWazaOboe_000035B4
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "glob/Unk_data_DllWazaOboe_00009FC4.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllWazaOboe_000001A8(u8 *, s32, int, s32, int);
extern "C" s32 sub_DllWazaOboe_000001B8(u8 *, s32, s32, s32, int, s32, u32, s32, s32, s32, s32);
extern "C" s32 sub_DllWazaOboe_000001D0(u8 *, s32, int, int, int);
extern "C" s32 sub_DllWazaOboe_00000380(u8 *, s32, int, int);
extern "C" s32 sub_DllWazaOboe_00000388(u8 *, s32, int, u32);
extern "C" u32 sub_DllWazaOboe_000006C0(u16 v);
extern "C" u32 sub_DllWazaOboe_000006C8(u16, int);
extern "C" s32 sub_DllWazaOboe_000006D0(u16);
extern "C" Unk_data_DllWazaOboe_00009FC4 data_DllWazaOboe_00009FC4;







extern "C" void sub_DllWazaOboe_000035B4(u8 *arg0, u16 arg1) {
    u16 arg1_c = arg1;
    s32 sp1C;
    s32 temp_r7;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r6;

    temp_r6 = sub_DllWazaOboe_000006C0(arg1_c);
    sub_DllWazaOboe_000001D0(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 2, 1, 1);
    sub_DllWazaOboe_00000380(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 2, 0);
    sub_DllWazaOboe_00000388(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 2, temp_r6);
    sp1C = data_DllWazaOboe_00009FC4.m_10;
    temp_r7 = data_DllWazaOboe_00009FC4.m_4;
    if ((arg1_c == 0) || (temp_r0 = sub_DllWazaOboe_000006C8(arg1_c, 3), (temp_r0 <= 1U))) {
        s32 a_72 = temp_r7;
        sub_DllWazaOboe_000001A8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 0xE8, a_72, 0x4C);
        if (arg1_c != 0) {
            goto block_5;
        }
        goto block_7;
    }
    sub_DllWazaOboe_000001B8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), temp_r7, sp1C, 0xE8, 0x2F, temp_r0, 3, 0, 1, 1);
block_5:
    temp_r0_2 = sub_DllWazaOboe_000006C8(arg1_c, 4);
    if ((temp_r0_2 == 0) || (sub_DllWazaOboe_000006D0(arg1_c) != 0)) {
block_7:
        sub_DllWazaOboe_000001A8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 0xEA, temp_r7, 0x4B);
    } else {
        sub_DllWazaOboe_000001B8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), temp_r7, sp1C, 0xEA, 0x2D, temp_r0_2, 3, 0, 1, 1);
    }
    s32 arg3_134 = M2C_FIELD(&data_DllWazaOboe_00009FC4, s32 *, 8);
    sub_DllWazaOboe_000001A8(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x24), 0xEC, arg3_134, (s32) arg1_c);
}
