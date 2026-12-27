//! DllKawaigari:0x00038FA8 sub_DllKawaigari_00038FA8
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

extern "C" f32 sub_DllKawaigari_0001F938(s32 *mtx, s32 a, s32 b);
extern "C" void sub_DllKawaigari_00000330(u8 *obj, s32 a, f32 k);
extern "C" void sub_DllKawaigari_00000338(u8 *obj, s32 *v, f32 k);
extern "C" void sub_DllKawaigari_0001F850(u8 *obj);

static inline s32 ListCount(u8 *obj) {
    u8 *l = M2C_FIELD(obj, u8 **, 0xD8);
    return l != 0 ? M2C_FIELD(l, u8 *, 0x20) : 0;
}

// scales the x4 field of every child entry of obj's list (+0xD8) by k
static inline void ScaleChildren(u8 *obj, f32 k) {
    for (s32 i = 0; i < ListCount(obj); i++) {
        u8 *l = M2C_FIELD(obj, u8 **, 0xD8);
        if (l != 0) {
            u8 **arr = M2C_FIELD(l, u8 ***, 0x10);
            u8 *item = arr != 0 ? arr[i] : 0;
            u8 *t = item != 0 ? M2C_FIELD(item, u8 **, 0x10) : 0;
            if (t != 0) {
                M2C_FIELD(t, f32 *, 4) = (f32) (M2C_FIELD(t, f32 *, 4) * k);
            }
        }
    }
}

extern "C" s32 sub_DllKawaigari_00038FA8(u8 *arg0) {
    u8 state = M2C_FIELD(arg0, u8 *, 0xE);
    switch (state) {
    case 0:
        u8 * h0 = arg0;
        {
            s32 mtx[12];
            u8 * h1 = arg0;
            sub_DllKawaigari_0001F938(mtx, 0, 0);
            ScaleChildren(M2C_FIELD(h1, u8 **, 4), 2.0f);
            s32 e1 = mtx[7];
            s32 e2 = mtx[11];
            s32 e0 = mtx[3];
            s32 v[3] = { e0, e1, e2 };
            u8 * h2 = M2C_FIELD(h1, u8 **, 4);
            sub_DllKawaigari_00000338(h2, v, 0.15f);
            M2C_FIELD(h0, u8 *, 0xE) = 3U;
            break;
        }
    case 1:
        sub_DllKawaigari_00000330(M2C_FIELD(arg0, u8 **, 4), 0, 0.125f);
        ScaleChildren(M2C_FIELD(arg0, u8 **, 4), 0.5f);
        return 0;
    }
    sub_DllKawaigari_0001F850(M2C_FIELD(arg0, u8 **, 4));
    return 1;
}
