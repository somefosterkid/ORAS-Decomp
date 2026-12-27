//! DllField:0x000A3814 sub_DllField_000A3814
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "MathTypes.h"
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

static __forceinline f32 SQRT(f32 x) { return sqrtf(x); }

extern "C" void sub_DllField_00002EC8(void *model, Vec3 *out);
extern "C" bool sub_DllField_00000E80(void *model, u32 mask);
extern "C" void sub_DllField_000038B8(void *model, Mtx33f *out);
extern "C" void sub_DllField_0008FA40(Mtx33f *out, const Mtx33f *in);
extern "C" void sub_DllField_00000B80(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" void sub_DllField_00001F98(void *model, const Vec3 *pos);
extern "C" void sub_DllField_00000C68(void *model, const Vec3 *v);
extern "C" void sub_DllField_00000C70(void *model, const Vec3 &);

extern "C" void sub_DllField_000A3814(u8 *owner, u8 *in)
{
    u8 * h6 = owner;
    if (M2C_FIELD(in, u8 *, 4) != 0) {
        Vec3 vIn = M2C_FIELD(in, Vec3 *, 8);
        Vec3 a;
        Vec3 b;
        Mtx33f m;
        sub_DllField_00002EC8(M2C_FIELD(h6, void **, 0xc), &a);
        if (sub_DllField_00000E80(M2C_FIELD(owner, void **, 0xc), 0x4000000)) {
            Mtx33f * arg2_1 = &m;
            void * arg2_0 = M2C_FIELD(owner, void **, 0xc);
            sub_DllField_000038B8(arg2_0, arg2_1);
            sub_DllField_0008FA40(&m, &m);
            const Mtx33f * arg1_1 = &m;
            const Vec3 * arg1_2 = &vIn;
            sub_DllField_00000B80(&vIn, arg1_1, arg1_2);
        }
        u8 * h2 = owner;
        sub_DllField_00001F98(M2C_FIELD(owner, void **, 0xc), &vIn);
        {
            f32 h8 = a.x * a.x + a.y * a.y;
            const Vec3 *dir = &M2C_FIELD(in, Vec3 *, 8);
            f32 len = SQRT(h8 + a.z * a.z);
            f32 h0 = len;
            f32 h5 = h0;
            f32 part0 = dir->x * h5;
            const Vec3 * h4 = dir;
            f32 part1 = h4->y * h0;
            f32 h1 = h0;
            f32 part2 = h4->z * h1;
            b.x = part0;
            b.y = part1;
            b.z = part2;
        }
        Vec3 *b_at = &b;
        sub_DllField_00000C68(M2C_FIELD(h2, void **, 0xc), b_at);
        f32 h3 = 0.0f;
        f32 h7 = 0.0f;
        sub_DllField_00000C70(M2C_FIELD(owner, void **, 0xc), Vec3Init(h3, 0.0f, h7));
    }
}
