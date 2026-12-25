//@flags: fpreg
//! DllBattle:0x0007C76C sub_DllBattle_0007C76C
#include "types.h"
#include "gdata/DllBattle.h"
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

extern "C" s32 sub_DllBattle_000009C8(s32 a0);
extern "C" u16 sub_DllBattle_00000740(s32 a0);
extern "C" s16 sub_DllBattle_00001A70(s32 a0);
extern "C" s16 sub_DllBattle_00001A38(s32 a0, s32 a1);
extern "C" s16 sub_DllBattle_00000730(s32 a0);
extern "C" s32 sub_DllBattle_000009B8(s32 a0);
extern "C" s16 sub_DllBattle_000009C0(s32 a0);
extern "C" s8 sub_DllBattle_000006A0(s32 a0);
extern "C" void sub_DllBattle_00000BC0(s32 a0, s32 a1);
extern "C" s8 sub_DllBattle_00000BC8(s32 a0);
extern "C" void sub_DllBattle_000003A8(u32 a0, u32 a1, u32 a2);
extern "C" u8 sub_DllBattle_00001B18(s32 a0, u8 a1);
extern "C" s8 sub_DllBattle_00001B20(s32 a0);
extern "C" void sub_DllBattle_0007A234(u8 *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBattle_0007A360(u8 *a0, s32 a1, s32 a2);
extern "C" void sub_DllBattle_00064094(u8 *a0, s32 a1);
extern "C" u32 sub_DllBattle_00001B28(s32 a0);
extern "C" u32 sub_DllBattle_000657BC(u32 a0);
extern "C" void sub_DllBattle_00000418(u8 *a0, s32 a1);
extern "C" s32 sub_DllBattle_000009D8(s32 a0, s32 a1);

static __forceinline void Piece1(u8 *q, u8 *arg0) { M2C_FIELD ( q , s16 * , 0x58 ) = 0 ; M2C_FIELD ( q , s16 * , 0x62 ) = 0 ; M2C_FIELD ( q , s16 * , 0x60 ) = 0 ; M2C_FIELD ( arg0 , s8 * , 0x157 ) = 0x12 ; }
extern "C" u8 *sub_DllBattle_0007C76C(u8 *arg0, s32 arg1, s8 arg2, s8 arg3) {
    s32 sp0 = sub_DllBattle_000009C8(arg1);
    u8 *p;
    u8 *q;
    u8 *r;
    u8 *dst;
    u8 kind;
    u8 val;
    s32 bits;
    s32 t;
    s32 k;
    u32 i;
    M2C_FIELD(arg0, s8 *, 0x19) = arg2;
    M2C_FIELD(arg0, u16 *, 0xC) = sub_DllBattle_00000740(arg1);
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s16 *, 0x10) = sub_DllBattle_00001A70(arg1);
    M2C_FIELD(arg0, s16 *, 0xE) = sub_DllBattle_00001A38(arg1, 0);
    t = sub_DllBattle_00000730(arg1);
    M2C_FIELD(arg0, s16 *, 0x12) = (s16) t;
    if ((u32) t >= 0x308U) {
        M2C_FIELD(arg0, s16 *, 0x12) = 0;
    }
    M2C_FIELD(arg0, s16 *, 0x14) = 0;
    u8 flags = M2C_FIELD(arg0, u8 *, 0x1B);
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, u8 *, 0x1B) = (u8) (flags & ~0xE0);
    bits = sub_DllBattle_000009B8(arg1);
    M2C_FIELD(arg0, u8 *, 0x1B) = (u8) ((bits & 0x1F) | (M2C_FIELD(arg0, u8 *, 0x1B) & ~0x1F));
    M2C_FIELD(arg0, s16 *, 0x16) = sub_DllBattle_000009C0(arg1);
    M2C_FIELD(arg0, s8 *, 0x18) = sub_DllBattle_000006A0(arg1);
    {
        s32 one = 1;
        sub_DllBattle_00000BC0(M2C_FIELD(arg0, u16 *, 0xC), M2C_FIELD(arg0, u8 *, 0x1B) & 0x1F);
        M2C_FIELD(arg0, s8 *, 0x1A) = sub_DllBattle_00000BC8(one);
    }
    p = arg0 + 0x10C;
    M2C_FIELD(p, u16 *, 0) = 0;
    for (i = 0; i < 6; i++) {
        kind = data_DllBattle_000DB274[i];
        switch (kind) {
        case 0:
            dst = p + 2;
            break;
        case 1:
            dst = p + 3;
            break;
        case 2:
            dst = p + 4;
            break;
        case 5:
            dst = p + 5;
            break;
        case 3:
            dst = p + 6;
            break;
        case 4:
            dst = p + 7;
            break;
        default:
            sub_DllBattle_000003A8(0, 0, 0);
            dst = 0;
            break;
        }
        s32 arg1_in = arg1;
        if (dst) {
            val = sub_DllBattle_00001B18((u8)arg1_in, data_DllBattle_000DB274[i]);
            *dst = (u8) (val & 0xFF);
            M2C_FIELD(p, u16 *, 0) = (u16) (M2C_FIELD(p, u16 *, 0) + (val & 0xFF));
        }
    }
    M2C_FIELD(p, s8 *, 8) = sub_DllBattle_00001B20(arg1);
    M2C_FIELD(p, s8 *, 9) = 0;
    M2C_FIELD(arg0, s32 *, 0x210) = 0;
    sub_DllBattle_0007A234(arg0, arg1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x152) = (s8) sub_DllBattle_0007A360(arg0, arg1, 1);
    {
        s8 *at_4 = &M2C_FIELD(arg0, s8 *, 0x156);
        *at_4 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x104) = 6;
    M2C_FIELD(arg0, s8 *, 0x105) = 6;
    M2C_FIELD(arg0, s8 *, 0x106) = 6;
    M2C_FIELD(arg0, s8 *, 0x107) = 6;
    M2C_FIELD(arg0, s8 *, 0x108) = 6;
    M2C_FIELD(arg0, s8 *, 0x109) = 6;
    M2C_FIELD(arg0, s8 *, 0x10A) = 6;
    sub_DllBattle_00064094(arg0, 0);
    k = (s32) sub_DllBattle_00001B28(arg1);
    if (k != 0) {
        M2C_FIELD(arg0 + (k * 4), s32 *, 0x1C) = sub_DllBattle_000657BC((u32) k);
        M2C_FIELD(arg0 + k, s8 *, 0xB4) = 0;
    }
    q = arg0 + 0x100;
    M2C_FIELD(q, s16 *, 0x5A) = 0x2710;
    Piece1(q, arg0);
    M2C_FIELD(q, s16 *, 0x5C) = 0;
    r = arg0 + 0x200;
    M2C_FIELD(r, s16 *, 0x8) = 0;
    M2C_FIELD(r, s16 *, 0xA) = 0;
    M2C_FIELD(arg0, s8 *, 0x20C) = 0x1F;
    M2C_FIELD(arg0, s8 *, 0x155) = 0;
    M2C_FIELD(arg0, s8 *, 0x154) = arg3;
    M2C_FIELD(q, s16 *, 0x66) = 0;
    M2C_FIELD(arg0, s8 *, 0x168) = 0;
    M2C_FIELD(q + 1, s16 *, 0x68) = 0;
    M2C_FIELD(arg0, s8 *, 0x16B) = 0;
    M2C_FIELD(q, s8 *, 0x6C) = 0;
    sub_DllBattle_00000418(q + 0x72, 0x90);
    M2C_FIELD(r, s16 *, 0x2) = 0;
    M2C_FIELD(arg0, s8 *, 0x204) = 0;
    M2C_FIELD(arg0, s8 *, 0x205) = 0;
    M2C_FIELD(arg0, s8 *, 0x206) = 0;
    M2C_FIELD(arg0, s8 *, 0xDA) = 0;
    sub_DllBattle_000009D8(arg1, sp0);
    return arg0;
}
