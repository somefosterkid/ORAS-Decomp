//@flags: fpreg
//! DllHologramMail:0x0000510C sub_DllHologramMail_0000510C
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

extern "C" u8 data_DllHologramMail_0000EFB8[];
extern "C" u8 data_DllHologramMail_0000F0F4[];
extern "C" u8 data_DllHologramMail_0000E01C[];
extern "C" u8 data_DllHologramMail_0000E024[];

extern "C" void *sub_DllHologramMail_000001A8(u32 size, void *heap);
extern "C" s32 sub_DllHologramMail_00000340(u8 *arg);
extern "C" u8 *sub_DllHologramMail_00000350(s32 a, s32 b);
extern "C" void sub_DllHologramMail_00000358(void *o, f32 a, f32 b, f32 c);
extern "C" u8 *sub_DllHologramMail_000007A8(u8 *self, u8 *arg1, s32 a, s32 b);
extern "C" void sub_DllHologramMail_000007B0(u8 *self, u8 *arg1, s32 n);
extern "C" u8 *sub_DllHologramMail_000007B8(u8 *p, u8 *arg1);
extern "C" void sub_DllHologramMail_000007C0(u8 *p, u8 *arg1, s32 a, s32 b);
extern "C" s32 sub_DllHologramMail_000007C8(u8 *self);
extern "C" void sub_DllHologramMail_000007D0(void *a, s32 b, s32 c, u8 *d, u8 *e, s32 f);
extern "C" s32 sub_DllHologramMail_000007D8(u8 *self);
extern "C" void sub_DllHologramMail_000007E0(void *a, s32 b, s32 c, s32 d, u8 *e, u8 *f, s32 g);
extern "C" void sub_DllHologramMail_000007E8(u8 *a, u8 *b);
extern "C" u8 *sub_DllHologramMail_00005A74(u8 *a, u8 *b, s32 c, s32 d, u8 *e);
extern "C" void sub_DllHologramMail_00001E2C(u8 *a, u8 *b);

extern "C" u8 *sub_DllHologramMail_0000510C(u8 *arg0, u8 *arg1, u8 *arg2)
{
    u8 *obj = sub_DllHologramMail_000007A8(arg0, arg1, 0, 0);
    M2C_FIELD(obj, s32 *, 0x74) = 0;
    M2C_FIELD(obj, s32 *, 0x78) = 0;
    M2C_FIELD(obj, u8 **, 0) = data_DllHologramMail_0000EFB8;
    M2C_FIELD(obj, u8 **, 0x7C) = data_DllHologramMail_0000EFB8 + 0x5C;
    M2C_FIELD(obj, u8 **, 0x80) = data_DllHologramMail_0000EFB8 + 0x80;
    M2C_FIELD(obj, u8 **, 0x84) = arg1;
    M2C_FIELD(obj, s32 *, 0x88) = 0;
    M2C_FIELD(obj, s32 *, 0x8C) = 0;
    u8 * obj_in = obj;
    M2C_FIELD(obj_in, s32 *, 0x90) = 0;
    u8 * arg1_in = arg1;
    sub_DllHologramMail_000007B0(obj_in, arg1_in, 1);
    u8 *var = (u8 *)sub_DllHologramMail_000001A8(0x40, M2C_FIELD(arg1_in, void **, 4));
    if (var != 0) {
        var = sub_DllHologramMail_000007B8(var, arg1_in);
    }
    M2C_FIELD(obj_in, u8 **, 0x5C) = var;
    sub_DllHologramMail_000007C0(var, arg1_in, 0x80, 0x14);
    u8 *node = (u8 *)sub_DllHologramMail_000001A8(0xD0, M2C_FIELD(arg1_in, void **, 4));
    if (node != 0) {
        f32 s16v = M2C_FIELD(obj_in, f32 *, 0x58);
        s32 r8v = sub_DllHologramMail_000007C8(obj_in);
        f32 s17v = M2C_FIELD(arg2, f32 *, 0x1C);
        s32 sl = sub_DllHologramMail_00000340(arg2);
        s32 k_2 = 0;
        s32 k_3 = 0;
        node = sub_DllHologramMail_000007A8(node, arg1_in, k_2, k_3);
        u8 * node_in = node;
        M2C_FIELD(node_in, u8 **, 0x7C) = arg1_in;
        M2C_FIELD(node_in, s32 *, 0x80) = 0;
        M2C_FIELD(node_in, f32 *, 0x84) = s17v;
        M2C_FIELD(node_in, s32 *, 0x88) = 0;
        M2C_FIELD(node_in, s32 *, 0x8C) = 0;
        M2C_FIELD(node_in, s32 *, 0x90) = 0;
        M2C_FIELD(node_in, s32 *, 0x94) = r8v;
        M2C_FIELD(node_in, s32 *, 0x98) = 0;
        M2C_FIELD(node_in, s32 *, 0x9C) = 0;
        M2C_FIELD(node_in, u8 *, 0xA0) = 0;
        M2C_FIELD(node_in, s32 *, 0xA4) = 0;
        M2C_FIELD(node_in, u8 *, 0xA8) = 0;
        M2C_FIELD(node_in, u8 *, 0xA9) = 0;
        M2C_FIELD(node_in, s32 *, 0xB0) = 0;
        M2C_FIELD(node_in, f32 *, 0x58) = s16v;
        {
            u8 * *at = &M2C_FIELD(node_in, u8 **, 0);
            *at = data_DllHologramMail_0000F0F4;
        }
        M2C_FIELD(node_in, u8 **, 0x74) = data_DllHologramMail_0000F0F4 + 0x6C;
        M2C_FIELD(node_in, u8 **, 0x78) = data_DllHologramMail_0000F0F4 + 0x84;
        M2C_FIELD(node_in, s32 *, 0xB8) = 0;
        M2C_FIELD(node_in, s32 *, 0xB4) = sl;
        {
            s32 *at_2 = &M2C_FIELD(node_in, s32 *, 0xBC);
            *at_2 = 0;
        }
        M2C_FIELD(node_in, u8 *, 0xCC) = 0;
        M2C_FIELD(node_in, u8 *, 0xCD) = 0;
        M2C_FIELD(node_in, u8 *, 0xCE) = 0;
    }
    M2C_FIELD(obj_in, u8 **, 0x88) = node;
    M2C_FIELD(M2C_FIELD(node, u8 **, 0), void (**)(u8 *), 0x30)(node);
    M2C_FIELD(M2C_FIELD(obj_in, u8 **, 0x88), u8 **, 0x80) = obj_in + 0x7C;
    u8 *n88 = M2C_FIELD(obj_in, u8 **, 0x88);
    sub_DllHologramMail_000007D0(M2C_FIELD(n88, void **, 0x5C), sub_DllHologramMail_00000340(arg2), 0, data_DllHologramMail_0000E01C, arg1_in, 0);
    s32 r0v = sub_DllHologramMail_000007D8(n88);
    sub_DllHologramMail_000007E0(M2C_FIELD(n88, void **, 0x5C), r0v, 1, 0, data_DllHologramMail_0000E024, arg1_in, 1);
    sub_DllHologramMail_000007E8(obj_in, M2C_FIELD(obj_in, u8 **, 0x88));
    u8 *fresh = (u8 *)sub_DllHologramMail_000001A8(0xFC, M2C_FIELD(arg1_in, void **, 4));
    if (fresh != 0) {
        s32 r3v = sub_DllHologramMail_000007C8(obj_in);
        fresh = sub_DllHologramMail_00005A74(fresh, arg1_in, M2C_FIELD(obj_in, s32 *, 0x58), r3v, arg2);
    }
    u8 *slot80 = obj_in + 0x80;
    M2C_FIELD(obj_in, u8 **, 0x8C) = fresh;
    M2C_FIELD(fresh, u8 **, 0xA4) = slot80;
    u8 *n8c = M2C_FIELD(obj_in, u8 **, 0x8C);
    sub_DllHologramMail_00001E2C(n8c, slot80);
    u8 *t = sub_DllHologramMail_00000350(M2C_FIELD(n8c, s32 *, 0x84), 1);
    f32 s1v = 160.0f;
    M2C_FIELD(t, f32 *, 0xA4) = s1v;
    u8 *c8 = M2C_FIELD(n8c, u8 **, 0xC8);
    sub_DllHologramMail_00000358(M2C_FIELD(c8, void **, 0x50), M2C_FIELD(t, f32 *, 0xA8), s1v, 660.0f);
    c8 = M2C_FIELD(n8c, u8 **, 0xC8);
    const f32 &k = 275.0f;
    f32 val_2 = M2C_FIELD(t, f32 *, 0xA8);
    sub_DllHologramMail_00000358(M2C_FIELD(c8, void **, 0x4C), val_2, M2C_FIELD(t, f32 *, 0xA4), k);
    sub_DllHologramMail_000007E8(obj_in, M2C_FIELD(obj_in, u8 **, 0x8C));
    return obj_in;
}
