//@flags: fpreg
//! DllSangoIntro:0x00004988 sub_DllSangoIntro_00004988
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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
#define MULT_HI(a, b) ((s32) (((s64) (s32) (a) * (s32) (b)) >> 32))
#define MULTU_HI(a, b) ((u32) (((u64) (u32) (a) * (u32) (b)) >> 32))
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) ((u32) __clz((u32) (x)))
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) M2C_ror((u32) (x), (u32) (shift))
#define ARM_RRX(x, carry) ((u32) (((u32) (x) >> 1) | ((u32) (carry) << 31)))
#define BSWAP32(x) ((u32) __rev((u32) (x)))
#define BSWAP16(x) ((s16) M2C_rev16((u32) (x)))
#define BSWAP16X2(x) M2C_rev16((u32) (x))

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

// 0x4C-byte layer descriptor built on the stack and handed to the layer ctor
struct IntroLayerDesc {
    s8 kind;
    s32 w;
    s32 h;
    s32 f0C;
    s32 f10;
    s32 f14;
    s32 f18;
    s32 f1C;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f2C;
    s32 f30;
    s32 f34;
    s32 f38;
    f32 uv[2];
    s32 f44;
    s32 f48;
};

// 8-byte request record passed to the vtable slot 4 call
struct IntroSmallDesc {
    s32 handle;
    s16 w;
    s16 h;
    s8 f54;
    s8 f55;
};

extern "C" u8 **sub_DllSangoIntro_00000190(u32 size, void* heap);
extern "C" s32 sub_DllSangoIntro_00000538(s32);
extern "C" s32 sub_DllSangoIntro_00000540(s32, int);
extern "C" u8 *sub_DllSangoIntro_00000548(...);
extern "C" s32 sub_DllSangoIntro_00000668(...);
extern "C" s32 sub_DllSangoIntro_00000728(int, int, int);
extern "C" u8 **sub_DllSangoIntro_00000730(void);
extern "C" s32 sub_DllSangoIntro_00000738(s32);
extern "C" s32 sub_DllSangoIntro_00000740(u8 *);
extern "C" u8 **sub_DllSangoIntro_00000748(u8 **, s32, s32, IntroLayerDesc *);
extern "C" s32 sub_DllSangoIntro_00000750(float, float, float, float);
extern "C" s32 sub_DllSangoIntro_00000758(...);
extern "C" s32 sub_DllSangoIntro_00000760(s32);
extern "C" s32 sub_DllSangoIntro_00000768(...);
extern "C" s32 sub_DllSangoIntro_00000770(...);

extern s32 data_DllSangoIntro_0000811C[8];

static __forceinline void Step1(u8 *arg0, IntroLayerDesc &desc, u8 *temp_r0_3) {
    s32 temp_r0_4;
    u8 **var_r0_2;
    desc.f18 = 0x30000;
    desc.f10 = M2C_FIELD(temp_r0_3, s32 *, 0x10);
    desc.f1C = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_r0_4 = sub_DllSangoIntro_00000740(temp_r0_3);
    desc.f28 = 1;
    desc.f2C = 0x02000000;
    desc.f30 = 0;
    desc.f34 = 0;
    desc.f44 = 4;
    desc.f48 = 0;
    desc.f20 = temp_r0_4;
    desc.f24 = 0;
    desc.f38 = 0;
    desc.uv[0] = 0.0f;
    desc.uv[1] = 1.0f;
    var_r0_2 = sub_DllSangoIntro_00000190(0x40, M2C_FIELD(arg0, u8 ***, 8));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSangoIntro_00000748(var_r0_2, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4), &desc);
    }
    M2C_FIELD(arg0, u8 ***, 0x34) = var_r0_2;
}
extern "C" s32 sub_DllSangoIntro_00004988(u8 *arg0) {
    IntroLayerDesc desc;
    IntroSmallDesc small;
    s32 temp_r0;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r4;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r6;
    M2C_FIELD(arg0, s32 *, 0x2C) = sub_DllSangoIntro_00000728(0x20000, 0x101, 0x80000);
    var_r0 = sub_DllSangoIntro_00000190(0x44, M2C_FIELD(arg0, u8 ***, 8));
    if (var_r0 != 0) {
        var_r0 = sub_DllSangoIntro_00000730();
    }
    M2C_FIELD(arg0, u8 ***, 0x30) = var_r0;
    M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, s32), 8)(var_r0, M2C_FIELD(arg0, s32 *, 0x10), M2C_FIELD((arg0 + 0x10), s32 *, 4));
    temp_r0 = sub_DllSangoIntro_00000738(M2C_FIELD(arg0, s32 *, 0x2C));
    small.w = 0x100;
    small.f54 = 0;
    small.handle = temp_r0;
    small.h = 0x200;
    small.f55 = 1;
    { u8 ** rc = M2C_FIELD(arg0, u8 ***, 0x30); temp_r0_2 = rc; }
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, IntroSmallDesc *), 0x10)(temp_r0_2, &small);
    s32 r_ = sub_DllSangoIntro_00000538(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 8));
    temp_r4 = r_;
    temp_r0_3 = sub_DllSangoIntro_00000548(temp_r4, sub_DllSangoIntro_00000540(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 8), 0));
    desc.kind = 2;
    desc.h = 0x100;
    desc.w = 0x200;
    desc.f0C = 0x8058;
    desc.f10 = 0;
    desc.f14 = 0x20000;
    desc.f18 = 0;
    desc.f1C = 0;
    desc.f20 = 0;
    desc.f24 = 0;
    desc.f28 = 1;
    desc.f2C = 0x02000000;
    desc.f30 = 0;
    desc.f38 = 1;
    desc.f34 = 0;
    desc.uv[0] = 0.0f;
    desc.uv[1] = 1.0f;
    desc.f48 = 0;
    desc.f44 = 4;
    Step1(arg0, desc, temp_r0_3);
    sub_DllSangoIntro_00000750(0.0f, 0.0f, 4e+02f, 2.4e+02f);
    var_r4 = 0;
    do {
        { s32 rc = sub_DllSangoIntro_00000668(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x14), data_DllSangoIntro_0000811C[var_r4]); temp_r8 = rc; }
        { s32 rc = sub_DllSangoIntro_00000758(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x14), data_DllSangoIntro_0000811C[var_r4]); temp_r7 = rc; }
        temp_r6 = arg0 + (var_r4 * 4);
        s32 *count = &M2C_FIELD(temp_r6, s32 *, 0x50);
        (*count) = sub_DllSangoIntro_00000768(M2C_FIELD(arg0, s32 *, 0xC), sub_DllSangoIntro_00000760(temp_r8), 0x80);
        sub_DllSangoIntro_00000770(temp_r8, temp_r7, (*count), M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 8), s32 (**)(...), 0x34)(M2C_FIELD(arg0, u8 ***, 8)));
        var_r4 += 1;
    } while (var_r4 < 8);
    { s32 *at_2 = &M2C_FIELD(arg0, s32 *, 0x1C); *at_2 = 0; }
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    u8 *count = &M2C_FIELD(arg0, u8 *, 4);
    temp_r0_5 = (*count) + 1;
    (*count) = (u8) (temp_r0_5 + (((u32) MULTU_HI(0xAAAAAAAB, temp_r0_5) >> 3) * -0xC));
    return 0;
}
