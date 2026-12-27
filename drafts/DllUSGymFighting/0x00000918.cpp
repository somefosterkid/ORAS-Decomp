//! DllUSGymFighting:0x00000918 sub_DllUSGymFighting_00000918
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

extern "C" void sub_DllUSGymFighting_000001F0(void *a0, s32 a1, u8 *);
extern "C" u8 *sub_DllUSGymFighting_000001F8(u8 *a0);
extern "C" void sub_DllUSGymFighting_00000200(s32 a0, void *a1);
extern "C" void sub_DllUSGymFighting_00000208(void *a0, s32 *a1, s32 *a2);

static __forceinline u8 **Obj114(u8 *self, s32 w0) {
    return M2C_FIELD(self + ((u32)(w0 & 0xFF00) >> 6), u8 ***, 0x114);
}

extern "C" void sub_DllUSGymFighting_00000918(u8 *arg0) {
    u8 sp0[0x38];
    u8 *cfg = M2C_FIELD(arg0, u8 **, 0x10);
    s32 w0 = M2C_FIELD(cfg, s32 *, 0);
    s32 w1 = M2C_FIELD(cfg, s32 *, 4);
    s32 w2 = M2C_FIELD(cfg, s32 *, 8);
    u8 **obj = Obj114(arg0, w0);
    f32 r = M2C_FIELD(*obj, f32 (**)(u8 **, s32), 0xD0)(obj, 0);
    u8 * arg0_in = arg0;
    if (r > 5.0f) {
        M2C_FIELD(*obj, void (**)(u8 **, f32, s32), 0xCC)(obj, 5.0f, 0);
        M2C_FIELD(*obj, void (**)(u8 **, s32, f32), 0xD4)(obj, 0, 0.0f);
    }
    s32 sp38 = 0;
    s32 sp3C = 0;
    u8 *dev = M2C_FIELD(arg0_in, u8 **, 8);
    {
        u8 *map_1 = M2C_FIELD(dev, u8 **, 0x10C);
        sub_DllUSGymFighting_000001F0(sp0, M2C_FIELD(map_1, s32 *, 0x7C), map_1);
    }
    u8 *ret = sub_DllUSGymFighting_000001F8(M2C_FIELD(arg0_in, u8 **, 8));
    sub_DllUSGymFighting_00000200(M2C_FIELD(ret, s32 *, 0xC), sp0);
    sub_DllUSGymFighting_00000208(sp0, &sp38, &sp3C);
    if (w1 == sp38 && w2 == sp3C) {
        return;
    }
    s32 h0 = (u32)w0;
    u32 idx = (h0 >> 8) & 0xFF;
    if (idx != 3) {
        u8 **elem = M2C_FIELD(arg0_in + idx * 4, u8 ***, 0x124);
        u8 *cfg2 = M2C_FIELD(arg0_in, u8 **, 0x10);
        s32 cur0 = M2C_FIELD(cfg2, s32 *, 0);
        f32 cur1 = M2C_FIELD(cfg2, f32 *, 4);
        f32 cur2 = M2C_FIELD(cfg2, f32 *, 8);
        M2C_FIELD(*elem, void (**)(u8 **, s32, f32), 0xCC)(elem, 0, 0.0f);
        u8 *cfg3 = M2C_FIELD(arg0_in, u8 **, 0x10);
        M2C_FIELD(cfg3, s32 *, 0) = (cur0 & ~0xFF) | 1;
        M2C_FIELD(cfg3, f32 *, 4) = cur1;
        M2C_FIELD(cfg3, f32 *, 8) = cur2;
        u8 **o2 = Obj114(arg0_in, w0);
        M2C_FIELD(*o2, void (**)(u8 **, s32, f32), 0xD4)(o2, 0, 1.0f);
        return;
    }
    u8 *cfg4 = M2C_FIELD(arg0_in, u8 **, 0x10);
    M2C_FIELD(cfg4, s32 *, 0) = (w0 & ~0xFF) | 1;
    M2C_FIELD(cfg4, s32 *, 4) = w1;
    M2C_FIELD(cfg4, s32 *, 8) = w2;
}
