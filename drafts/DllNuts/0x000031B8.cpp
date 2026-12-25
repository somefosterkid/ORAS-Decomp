//@flags: fpreg
//! DllNuts:0x000031B8 sub_DllNuts_000031B8
#include "types.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "main/Unk_main_003947B8.h"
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

extern "C" u8 *sub_DllNuts_00000258(u32 size, u32 arg);
extern "C" u8 *sub_DllNuts_00000460(u8 *obj);
extern "C" void sub_DllNuts_00000468(Unk_DemoCameraDesc *desc, Vec3 *a, Vec3 *b, Vec3 *c, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, s32 flag);
extern "C" void sub_DllNuts_000029CC(u8 *self);

static __forceinline Vec3 * Step1(Vec3 &pos80, Vec3 &pos8C, Vec3 &pos98) {
    pos8C.Set(0.0f, 150.0f, 0.0f);
        pos80.Set(0.0f, 150.0f, 400.0f);
        Vec3* a_97 = &pos98;
    return a_97;
}
extern "C" s32 sub_DllNuts_000031B8(u8 *arg0) {
    Unk_DemoSetupArgs *args = M2C_FIELD(arg0, Unk_DemoSetupArgs **, 4);
    u8 *obj = sub_DllNuts_00000258(0x90, args->m_00);
    if (obj != 0) {
        obj = sub_DllNuts_00000460(obj);
    }
    M2C_FIELD(arg0, u8 **, 0x98) = obj;
    Unk_DemoCameraDesc desc;
    {
        Vec3 pos80;
        Vec3 pos8C;
        Vec3 pos98;
        pos98.Set(0.0f, 1.0f, 0.0f);
        Vec3 *a_97 = Step1(pos80, pos8C, pos98);
        sub_DllNuts_00000468(&desc, &pos80, &pos8C, a_97, 0.0f, 0.6632251f, 1.3333334f, 32.0f, 6000.0f, 1);
    }
    Unk_main_003947B8 *cam = M2C_FIELD(arg0, Unk_main_003947B8 **, 0x98);
    cam->SetupDesc(M2C_FIELD(M2C_FIELD(arg0, Unk_DemoSetupArgs **, 4), void **, 0xC), &desc);
    sub_DllNuts_000029CC(arg0);
    return 0;
}
