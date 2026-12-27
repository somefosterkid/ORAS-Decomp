//@flags: fpreg
//! DllColosseum:0x00002C2C sub_DllColosseum_00002C2C
#include "types.h"
#include "Unk_Rec8_DllColosseum_00000208.h"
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

extern "C" s32 sub_DllColosseum_000001E0(s32, s32 *);
extern "C" u8 *sub_DllColosseum_000001E8(void);
extern "C" s32 sub_DllColosseum_000001F0(s32, s32 *);
extern "C" s32 sub_DllColosseum_000001F8(s32, s32 *);
extern "C" const void *sub_DllColosseum_00000200(void);
extern "C" s32 sub_DllColosseum_00000208(void *dst, const void *src, u32 size);
extern "C" u8 *sub_DllColosseum_000001A0(u32 size, void *heap);
extern "C" s32 sub_DllColosseum_000003A8(u8 *, s32, s32, s32, s32);
extern "C" s32 sub_DllColosseum_000003B0(void);
extern "C" s32 sub_DllColosseum_000003B8(void);
extern "C" u8 *sub_DllColosseum_000003C8(u8 *, s32, void *, s32, s32, void *);
extern "C" u8 *sub_DllColosseum_00004B94(u8 *, u8 *, u8 *, u8, s8, s32);
extern "C" void sub_DllColosseum_000046DC(u8 *, s32, u8 *, u32);
extern "C" s32 sub_DllColosseum_0000323C(u8 *);
extern "C" void sub_DllColosseum_0000319C(u8 *, s32, s32);
extern "C" s32 data_DllColosseum_000065A4[][3];
extern "C" s32 sub_DllColosseum_000003C0(u8 *, u8 *);
extern "C" void sub_DllColosseum_00002C2C(u8 *arg0) {
    s32 found;
    s32 i;
    s32 id;
    u8 *v;
    u8 *obj;
    s32 f8c;
    u8 *w;
    s32 j;
    s32 r;
    s32 rec;
    sub_DllColosseum_000003A8(arg0 + 0x10, 0x11A - (0x100000 >> 0x14), 0x120000, 0x11A, 0x100000);
    found = 0;
    if (sub_DllColosseum_000003B0() == 0) {
        s32 sp68[4];
        u8 rec[0x68];
        sub_DllColosseum_000003B8();
        for (i = 0; i < 4; i++) {
            id = ((s32 *)M2C_FIELD(arg0, u8 **, 0x28) + 6)[i];
            if (id != 0) {
                sub_DllColosseum_000001E0(id, sp68);
                if (sub_DllColosseum_000001F0(M2C_FIELD(sub_DllColosseum_000001E8(), s32 *, 0x38), sp68) != 0 || sub_DllColosseum_000001F8(M2C_FIELD(sub_DllColosseum_000001E8(), s32 *, 0x38), sp68) != 0) {
                    sub_DllColosseum_00000208(rec, sub_DllColosseum_00000200(), 0x68);
                    if (rec[0x52] == 0x19 || rec[0x52] == 0x18) {
                        found = 1;
                        break;
                    }
                }
            }
        }
    }
    v = sub_DllColosseum_000001A0(0xE4, M2C_FIELD(arg0, void **, 0x14));
    if (v != 0) {
        {
            u8 * *g_28 = &M2C_FIELD(arg0, u8 **, 0x28);
            v = sub_DllColosseum_00004B94(v, arg0 + 0x10, (*g_28) + 8, M2C_FIELD((*g_28), u8 *, 0x2C), M2C_FIELD((*g_28), s8 *, 0x2D), found);
        }
    }
    M2C_FIELD(arg0, u8 **, 8) = v;
    u8 * arg1_0 = v;
    sub_DllColosseum_000003C0(arg1_0, arg0);
    obj = v;
    f8c = M2C_FIELD(arg0, s32 *, 0x8C);
    u8 * arg2_1 = arg0;
    w = sub_DllColosseum_000001A0(0x10, M2C_FIELD(arg2_1, void **, 0x14));
    if (w != 0) {
        w = sub_DllColosseum_000003C8(w, f8c, M2C_FIELD(arg0, void **, 0x14), 4, 0, M2C_FIELD(arg0, void **, 0x14));
    }
    M2C_FIELD((obj + 0x8C), u8 **, 0x0) = w;
    M2C_FIELD((obj + 0x8C), s32 *, 4) = 0;
    M2C_FIELD(((u8 *) (obj + 0x8C)), s32 *, 0x8) = 0;
    {
        s32 *at = &M2C_FIELD(obj, s32 *, 0x98);
        at[0] = 0;
        at[1] = 0;
    }
    for (j = 0; j < 4; j++) {
        sub_DllColosseum_000046DC(M2C_FIELD(arg0, u8 **, 8), ((s32 *)M2C_FIELD(arg0, u8 **, 0x28))[j + 6], arg0 + 0x10, (u8)j);
    }
    r = sub_DllColosseum_0000323C(arg0);
    sub_DllColosseum_0000319C(M2C_FIELD(arg0, u8 **, 8), data_DllColosseum_000065A4[M2C_FIELD(arg0, u8 *, 0x34)][2], r);
}
