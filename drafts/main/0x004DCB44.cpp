//@flags: O2
//! 0x004DCB44 sub_main_004DCB44
#include "types.h"
#include "Vec3.h"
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

extern "C" int sub_main_0010018C(void *a0, const void *a1, s32 a2, s32 a3);
extern "C" u8 data_0012ADF8[];
extern "C" s32 sub_main_0019C2C8(s32 *a0, s32 a1, u8 *a2);
extern "C" void sub_main_0019C2E8(s32 *a0, s32 a1, u8 *a2);
extern "C" s32 sub_main_0019C2D8(s32 *a0, void *a1);
extern "C" s32 sub_main_0019C330(u8 *a0, s32 *a1);
extern "C" s32 sub_main_0019C570(s32 *a0, s32 a1, u8 *a2, u8 *a3);
extern "C" void sub_main_0019CA28(s32 *a0, u8 *a1, s32 a2);
extern "C" s32 sub_main_0019C400(s32 *a0, s32 *a1);
extern "C" s32 sub_main_0019C408(s32 *a0);
extern "C" s32 sub_main_003F4C8C(f32 a0, f32 a1);
extern "C" s32 sub_main_004DC430(u8 *self, u8 *arg1, s32 *out);
extern "C" s32 sub_main_004DC718(u8 *self, s32 *path, s32 *hit);
extern "C" void *sub_00145334(void *dst, const void *src, u32 size);

static __forceinline bool Convert(s32 *src, s32 *dst) {
    s32 *dst_s = dst;
    return sub_main_0019C400(src, dst_s) != 0 && sub_main_0019C408(dst) != 0;
}

extern "C" s32 sub_main_004DCB44(u8 *self, u8 *arg1, u8 *out) {
    u8 *out_c = out;
    u8 * out_l = out_c;
    s32 result[98];
    s32 fromPath[14];
    s32 toPath[14];
    s32 toSource[14];
    s32 fromSource[14];
    s32 toHit[14];
    s32 extra[11];
    Vec3 fromPos;
    Vec3 toPos;
    u8 *owner;
    { s32 k0 = 0x18; s32 k1 = 0x10; sub_main_0010018C(result, data_0012ADF8, k0, k1);
     }owner = M2C_FIELD(self, u8 **, 0x8A0);
    sub_main_0019C2C8(fromPath, M2C_FIELD(owner, s32 *, 0x7C), owner);
    owner = M2C_FIELD(self, u8 **, 0x8A0);
    sub_main_0019C2C8(toPath, M2C_FIELD(owner, s32 *, 0x7C), owner);
    owner = M2C_FIELD(self, u8 **, 0x8A0);
    sub_main_0019C570(fromSource, M2C_FIELD(owner, s32 *, 0x7C), owner, self + 0xBC);
    owner = M2C_FIELD(self, u8 **, 0x8A0);
    sub_main_0019C2E8(toSource, M2C_FIELD(owner, s32 *, 0x7C), owner);
    sub_main_0019CA28(toSource, arg1, 0);
    if (!(Convert(fromSource, fromPath)) || !(Convert(toSource, toPath))) {
        M2C_FIELD(out_l, s32 *, 0xC) = -1;
        return 0;
    }
    s32 fromHit[14];
    owner = M2C_FIELD(self, u8 **, 0x8A0);
    sub_main_0019C2C8(fromHit, M2C_FIELD(owner, s32 *, 0x7C), owner);
    owner = M2C_FIELD(self, u8 **, 0x8A0);
    sub_main_0019C2C8(toHit, M2C_FIELD(owner, s32 *, 0x7C), owner);
    if (sub_main_004DC718(self, fromPath, fromHit) == 0 || sub_main_004DC718(self, toPath, toHit) == 0) {
        M2C_FIELD(out_l, s32 *, 0xC) = -1;
        return 0;
    }
    sub_main_0019C2D8(fromHit, &fromPos);
    sub_main_0019C2D8(toHit, &toPos);
    if (sub_main_003F4C8C(fromPos.y, toPos.y) == 0 || M2C_FIELD(self, u16 *, 0xE8) == 1) {
        sub_main_0019C330(arg1, extra);
        if (sub_main_004DC430(self, arg1, result) != 0) {
            sub_00145334(out_l, result, 0x184);
            return 1;
        }
    }
    M2C_FIELD(out_l, s32 *, 0xC) = -1;
    return 0;
}
