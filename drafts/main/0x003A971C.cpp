//! 0x003A971C sub_main_003A971C
#include "types.h"
#include "Vec3.h"
#include "Unk_SinCosPair.h"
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

extern "C" void sub_main_0015EB50(u8 *dst, u8 *source);
extern "C" u8 *sub_main_0017A4A8(void);
extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 fidx);
extern "C" void sub_main_003A8BC0(u8 *m, Unk_SinCosPair r);
extern "C" void sub_main_003A8C24(u8 *arg0, f32 arg_s0, f32 arg_s1);
extern "C" void sub_main_003A8C88(u8 *m, Unk_SinCosPair r);
extern "C" void sub_main_004CFFF4(u8 *m, Vec3 *out, Vec3 *v);

static __forceinline void SetSinCos(Unk_SinCosPair *p, f32 angle) { sub_main_00164584(&p->s, &p->c, angle); }
extern "C" void sub_main_003A971C(u8 *arg0, f32 arg_s0) {
    u8 * h1;
    u8 * h4 = arg0;
    u8 * h3 = arg0;
    f32 a;
    f32 b;
    f32 c;
    f32 x;
    f32 y;
    f32 z;
    Unk_SinCosPair pair2;
    Vec3 temp;
    sub_main_0015EB50(arg0, sub_main_0017A4A8());
    if (arg_s0 != 1.0f) {
        f32 h5 = M2C_FIELD(arg0, f32 *, 0x20);
        a = M2C_FIELD(arg0, f32 *, 0);
        b = M2C_FIELD(h3, f32 *, 0x10);
        c = h5;
        a *= arg_s0;
        b *= arg_s0;
        c *= arg_s0;
        M2C_FIELD(arg0, f32 *, 0) = a;
        M2C_FIELD(arg0, f32 *, 0x10) = b;
        M2C_FIELD(arg0, f32 *, 0x20) = c;
        a = M2C_FIELD(arg0, f32 *, 4);
        c = M2C_FIELD(arg0, f32 *, 0x24);
        b = M2C_FIELD(arg0, f32 *, 0x14);
        b *= arg_s0;
        a *= arg_s0;
        c *= arg_s0;
        M2C_FIELD(arg0, f32 *, 4) = a;
        M2C_FIELD(arg0, f32 *, 0x14) = b;
        M2C_FIELD(arg0, f32 *, 0x24) = c;
        b = M2C_FIELD(arg0, f32 *, 0x18);
        c = M2C_FIELD(arg0, f32 *, 0x28);
        a = M2C_FIELD(arg0, f32 *, 8);
        b *= arg_s0;
        a *= arg_s0;
        c *= arg_s0;
        M2C_FIELD(h4, f32 *, 8) = a;
        M2C_FIELD(arg0, f32 *, 0x18) = b;
        M2C_FIELD(arg0, f32 *, 0x28) = c;
    }
    {
        Unk_SinCosPair pair1;
        Unk_SinCosPair pair0;
        f32 k = 40.7436638f;
        SetSinCos(&pair0, -(k * M2C_FIELD(arg0, f32 *, 0x58)));
        u8 * h2 = arg0;
        sub_main_003A8BC0(h2, pair0);
        f32 h6 = k;
        sub_main_00164584(&pair1.s, &pair1.c, -(h6 * M2C_FIELD(h2, f32 *, 0x5c)));
        sub_main_003A8C24(h2, pair1.s, pair1.c);
        sub_main_00164584(&pair2.s, &pair2.c, -(k * M2C_FIELD(h2, f32 *, 0x60)));
    }
    sub_main_003A8C88(arg0, pair2);
    u8 * h7 = arg0;
    h1 = h7;
    {
        Vec3 *src = (Vec3 *)(h1 + 0x40);
        x = -src->x;
        y = -src->y;
        z = -src->z;
        f32 h0 = x;
        temp.x = h0;
        temp.y = y;
        temp.z = z;
    }
    sub_main_004CFFF4(h1, &temp, &temp);
    u8 *part = h1 + 0xC;
    M2C_FIELD(part, f32 *, 0x0) = (f32) (M2C_FIELD(part, f32 *, 0x0) + temp.x);
    M2C_FIELD(h1, f32 *, 0x1c) = (f32) (M2C_FIELD(h1, f32 *, 0x1c) + temp.y);
    M2C_FIELD(h1 + 0x2c, f32 *, 0) = (f32) (M2C_FIELD(h1 + 0x2c, f32 *, 0) + temp.z);
}
