//! 0x0031AA10 sub_main_0031AA10
#include "types.h"
#include "MathTypes.h"
#include "InlineCopy.h"
#include "main/gfx_CommandCursor.h"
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

extern const u32 data_005B9CB0[];
extern "C" void sub_main_0019B668(u32 *, const Mtx34 *, u32);
extern "C" void sub_main_0019B738(u32 *, const u32 *);
extern "C" void sub_main_003192B8(Mtx34 *, u8, f32, f32, f32, f32, f32);

static inline void CopyRows(Mtx34 *dst, const Mtx34 *src) {
    CopyBlockTo<f32, 4>(dst->m[0], src->m[0]);
    CopyBlockTo<f32, 4>(dst->m[1], src->m[1]);
    CopyBlockTo<f32, 4>(dst->m[2], src->m[2]);
}

static inline void GetTexMtx(Mtx34 *out, u8 *tex) {
    if (M2C_FIELD(tex, u8 *, 0x24) != 0) {
        Mtx34 made;
        sub_main_003192B8(&made, (u8)M2C_FIELD(tex, u32 *, 0xC), M2C_FIELD(tex, f32 *, 0x10), M2C_FIELD(tex, f32 *, 0x14), M2C_FIELD(tex, f32 *, 0x18), M2C_FIELD(tex, f32 *, 0x1C), M2C_FIELD(tex, f32 *, 0x20));
        CopyRows(out, &made);
        CopyRows(&M2C_FIELD(tex, Mtx34 *, 0x28), out);
        M2C_FIELD(tex, u8 *, 0x24) = 0;
    } else {
        *out = M2C_FIELD(tex, Mtx34 *, 0x28);
    }
}

extern "C" void sub_main_0031AA10(s32 /* r0: not read, overwritten by the data pointer */, u8 *arg1, u8 *arg2) {
    u32 modes[6];
    CopyBlockTo<u32, 6>(modes, data_005B9CB0 + 6);
    u32 *cmd = data_0061E0BC;
    cmd[0] = (s16)(modes[(u8)M2C_FIELD(arg2, u32 *, 0x1C)] | 0x1000);
    cmd[1] = 0xA0080;
    data_0061E0BC = cmd + 2;
    {
        u8 *tex = arg2 + 0x70;
        __align(8) u32 coord[3];
        s32 h0 = 2;
        coord[0] = 0;
        coord[1] = 0;
        coord[h0] = 0;
        M2C_FIELD(arg1, u32 *, 0x14) &= ~0x200;
        if (M2C_FIELD(arg2, s8 *, 0x191) != 0) {
            Mtx34 mtx;
            GetTexMtx(&mtx, tex);
            M2C_FIELD(coord, f32 *, 0) = (f32)M2C_FIELD(tex, s32 *, 0);
            M2C_FIELD(arg1, u32 *, 0x14) |= 0x200;
            data_0061E0BC[0] = 0x8000000B;
            data_0061E0BC[1] = 0x000F02C0;
            sub_main_0019B668(data_0061E0BC + h0, &mtx, 0xBF02C1);
            data_0061E0BC += 0x10;
        }
        data_0061E0BC[0] = 0x7fffffea;
        data_0061E0BC[1] = 0x804F02C0;
        sub_main_0019B738(data_0061E0BC + h0, coord);
    }
    data_0061E0BC += 6;
}
