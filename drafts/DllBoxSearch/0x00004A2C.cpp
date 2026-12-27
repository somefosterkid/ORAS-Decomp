//@flags: fpreg
//! DllBoxSearch:0x00004A2C sub_DllBoxSearch_00004A2C
#include "types.h"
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

extern "C" u8 data_DllBoxSearch_00006000[];
extern "C" u8 data_DllBoxSearch_00006908[];
extern "C" u8 data_DllBoxSearch_0000643C[];
extern "C" u8 data_DllBoxSearch_0000648C[];
extern "C" u8 data_DllBoxSearch_000064D4[];
extern "C" u8 data_DllBoxSearch_0000654C[];

extern "C" u8 *sub_DllBoxSearch_000001D8(s32 size, void *heap);
extern "C" s32 sub_DllBoxSearch_00000208(void *self, s32 b);
extern "C" void sub_DllBoxSearch_00000328(void *self, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllBoxSearch_00000358(u8 *self, s32 a, s32 b);
extern "C" u8 *sub_DllBoxSearch_00000448(u8 *self, u8 *arg1);
extern "C" void sub_DllBoxSearch_00000450(u8 *self, void *arg1, s32 a, s32 b);
extern "C" void sub_DllBoxSearch_00000458(u8 *self, void *arg1, s32 a, s32 b, s32 c);
extern "C" void sub_DllBoxSearch_00000460(u8 *self, s32 a, void *arg1);
extern "C" void sub_DllBoxSearch_00000468(u8 *self, s32 a, void *arg1);
extern "C" void sub_DllBoxSearch_00000470(u8 *self, s32 a, void *p, s32 b, void *arg1, s32 c);
extern "C" void sub_DllBoxSearch_00000478(u8 *self, s32 a);
extern "C" void sub_DllBoxSearch_00000480(u8 *self, void *p, s32 n);
extern "C" void sub_DllBoxSearch_00000488(u8 *self, void *p, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllBoxSearch_00000490(u8 *self, s32 a, s32 b, void *arg1, s32 c);
extern "C" s32 sub_DllBoxSearch_00000498(s32 a);
extern "C" u8 *sub_DllBoxSearch_000004A0(u8 *self, s32 a, s32 b, void *arg1, s32 c, s32 d);
extern "C" void sub_DllBoxSearch_000004A8(u8 *self, s32 a, void *p, s32 b);
extern "C" s32 sub_DllBoxSearch_000004B0(u8 *self);
extern "C" u8 *sub_DllBoxSearch_000004B8(u8 *self, s32 a);
extern "C" void sub_DllBoxSearch_000004C0(u8 *self, void *arg1, s32 a, s32 b);
extern "C" s32 sub_DllBoxSearch_000004C8(u8 *self, s32 a);
extern "C" void sub_DllBoxSearch_000004D0(u8 *self, s32 a, s32 b);
extern "C" void sub_DllBoxSearch_000004D8(u8 *self, s32 a);
extern "C" u8 *sub_DllBoxSearch_000004E0(u8 *self, void *arg1, void *vt, s32 spC, s32 layout, void *p, s32 b);
extern "C" void sub_DllBoxSearch_000004E8(u8 *self, u8 *sub);
extern "C" void sub_DllBoxSearch_000004F0(u8 *self, void *arg1, s32 a, s32 b);

extern "C" void sub_DllBoxSearch_00004A2C(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 * h0 = arg1;
    s32 *at_6;
    u8 *blk;
    void *vt;
    s32 spC;
    blk = sub_DllBoxSearch_000001D8(0x40, M2C_FIELD(arg1, void **, 4));
    if (blk != 0) {
        blk = sub_DllBoxSearch_00000448(blk, arg1);
    }
    M2C_FIELD(arg0, u8 **, 4) = blk;
    sub_DllBoxSearch_00000450(M2C_FIELD(arg0, u8 **, 4), arg1, 0x80, 0xA);
    sub_DllBoxSearch_00000458(M2C_FIELD(arg0, u8 **, 4), h0, 0, 0, 0);
    sub_DllBoxSearch_00000460(M2C_FIELD(arg0, u8 **, 4), 3, arg1);
    sub_DllBoxSearch_00000468(M2C_FIELD(arg0, u8 **, 4), 4, arg1);
    sub_DllBoxSearch_00000470(M2C_FIELD(arg0, u8 **, 4), 0, data_DllBoxSearch_0000643C, 4, arg1, 1);
    sub_DllBoxSearch_00000478(M2C_FIELD(arg0, u8 **, 4), 0x10000);
    sub_DllBoxSearch_00000480(M2C_FIELD(arg0, u8 **, 4), data_DllBoxSearch_0000643C, 4);
    sub_DllBoxSearch_00000488(M2C_FIELD(arg0, u8 **, 4), data_DllBoxSearch_0000648C, 0, 3, 1, 0);
    sub_DllBoxSearch_00000490(M2C_FIELD(arg0, u8 **, 4), 0x98, 1, arg1, 8);
    blk = sub_DllBoxSearch_000001D8(0x28, M2C_FIELD(arg1, void **, 4));
    if (blk != 0) {
        blk = sub_DllBoxSearch_000004A0(blk, sub_DllBoxSearch_00000498(8), 0x77, M2C_FIELD(arg1, void **, 4), 1, 5);
    }
    M2C_FIELD(arg0, u8 **, 0x10) = blk;
    blk = sub_DllBoxSearch_000001D8(0x28, M2C_FIELD(arg1, void **, 4));
    if (blk != 0) {
        blk = sub_DllBoxSearch_000004A0(blk, sub_DllBoxSearch_00000498(8), 0x24, M2C_FIELD(arg1, void **, 4), 1, 5);
    }
    M2C_FIELD(arg0, u8 **, 0x14) = blk;
    sub_DllBoxSearch_000004A8(M2C_FIELD(arg0, u8 **, 4), 1, data_DllBoxSearch_000064D4, 6);
    sub_DllBoxSearch_000004A8(M2C_FIELD(arg0, u8 **, 4), 2, data_DllBoxSearch_0000654C, 6);
    blk = sub_DllBoxSearch_000001D8(0x18, M2C_FIELD(arg1, void **, 4));
    if (blk != 0) {
        blk = sub_DllBoxSearch_000004B8(blk, sub_DllBoxSearch_000004B0(M2C_FIELD(arg0, u8 **, 4)));
    }
    M2C_FIELD(arg0, u8 **, 0xC) = blk;
    u8 * blk_in_2 = blk;
    sub_DllBoxSearch_000004C0(blk_in_2, M2C_FIELD(arg1, void **, 4), M2C_FIELD(arg1, s32 *, 0x10), 1);
    sub_DllBoxSearch_000004D0(M2C_FIELD(arg0, u8 **, 0xC), sub_DllBoxSearch_000004C8(M2C_FIELD(arg0, u8 **, 4), 1), 0);
    sub_DllBoxSearch_000004D8(M2C_FIELD(arg0, u8 **, 0xC), 0);
    blk = sub_DllBoxSearch_000001D8(0x8C, M2C_FIELD(arg1, void **, 4));
    if (blk != 0) {
        vt = M2C_FIELD(arg0, void **, 0);
        u8 *part = arg0 + 0x4;
        u8 * part_in = part;
        spC = sub_DllBoxSearch_000004B0(M2C_FIELD(part_in, u8 **, 0x0));
        void * vt_in = vt;
        blk = sub_DllBoxSearch_000004E0(blk, arg1, vt_in, spC, sub_DllBoxSearch_00000208(M2C_FIELD(part_in, u8 **, 0x0), 1), data_DllBoxSearch_00006000, 1);
        /* vtable pointers written by the game: primary, +0x74 and +0x84 secondary, +0x88 zeroed */
        u8 * blk_in = blk;
        M2C_FIELD(blk_in, u8 **, 0) = data_DllBoxSearch_00006908;
        {
            u8 * *at = &M2C_FIELD(blk_in, u8 **, 0x74);
            *at = data_DllBoxSearch_00006908 + 0x48;
        }
        M2C_FIELD(blk_in, u8 **, 0x84) = data_DllBoxSearch_00006908 + 0x6C;
        u8 * h2 = blk_in + 0x84;
        {
            at_6 = &M2C_FIELD(blk_in, s32 *, 0x88);
            *at_6 = 0;
        }
        sub_DllBoxSearch_000004E8(blk_in, h2);
    }
    M2C_FIELD(arg0, u8 **, 0x18) = blk;
    u8 * blk_in_3 = blk;
    sub_DllBoxSearch_00000358(blk_in_3, 1, 0);
    sub_DllBoxSearch_00000328(M2C_FIELD(arg0, u8 **, 4), 0, 0, 1, 1);
    sub_DllBoxSearch_00000328(M2C_FIELD(arg0, u8 **, 4), 1, 0, 1, 1);
    u8 *arg1_s = arg1;
    sub_DllBoxSearch_000004F0(M2C_FIELD(arg0, u8 **, 4), arg1_s, arg2, 0x1F);
}
