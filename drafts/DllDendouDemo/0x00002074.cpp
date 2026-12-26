//@flags: fpreg
//! DllDendouDemo:0x00002074 sub_DllDendouDemo_00002074
#include "types.h"
#include "Vec3.h"
#include "DllDendouDemo/Unk_sub_DllDendouDemo_00002454_Arg0.h"
#include "DllDendouDemo/Unk_DllDendouDemo_Obj337.h"
#include "DllDendouDemo/Unk_DllDendouDemo_Obj0.h"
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

extern "C" void sub_DllDendouDemo_00002454(Unk_sub_DllDendouDemo_00002454_Arg0 *arg0);
extern "C" void sub_DllDendouDemo_00000188(u8 *arg0, Unk_sub_DllDendouDemo_00002454_Arg0 *arg1);
extern "C" void sub_DllDendouDemo_000004A0(f32 *arg0, f32 *arg1, f32 arg_s0);
extern "C" void sub_DllDendouDemo_000004A8(u8 *arg0, Vec3 *arg1);
extern "C" s32 sub_DllDendouDemo_00000448(void *arg0);
extern "C" void sub_DllDendouDemo_00000450(void *arg0);
extern f32 data_DllDendouDemo_0000651C;
extern Vec3 data_DllDendouDemo_00000000;

extern "C" void sub_DllDendouDemo_00002074(u8 *arg0, u8 *arg1) {
    Unk_sub_DllDendouDemo_00002454_Arg0 tmp;
    f32 sp0;
    f32 sp4;
    f32 var_s0;
    sub_DllDendouDemo_00002454(&tmp);
    sub_DllDendouDemo_00000188(M2C_FIELD(arg1, u8 **, 0xC), &tmp);
    f32 sum;
    sum = tmp.m_14 + tmp.m_4;
    f32 var_s16 = 0.0f;
    u16 id;
    f32 scale;
    {
        u8 *obj;
        if (M2C_FIELD(arg0, f32 *, 0x150) == sum) {
            var_s0 = 0.0f;
        } else if (M2C_FIELD(arg0, f32 *, 0x154) == sum) {
            var_s0 = -190.0f;
        } else {
            f32 s17 = M2C_FIELD(arg0, f32 *, 0x158) + ((M2C_FIELD(arg0, f32 *, 0x160) / (M2C_FIELD(arg0, f32 *, 0x154) - M2C_FIELD(arg0, f32 *, 0x150))) * (sum - M2C_FIELD(arg0, f32 *, 0x150)));
            sub_DllDendouDemo_00002454(&tmp);
            sub_DllDendouDemo_00000188(M2C_FIELD(arg1, u8 **, 0xC), &tmp);
            var_s0 = s17 - tmp.m_18;
        }
        sp0 = 0.0f;
        sp4 = var_s0;
        id = M2C_FIELD(arg1, u16 *, 0);
        if ((id != 0x116) && (id != 0x14E)) {
            if ((id == 0x165) || (id == 0x17C) || (id == 0x17D)) {
                var_s16 = -20.0f;
            }
        } else {
            var_s16 = -20.0f;
        }
        scale = data_DllDendouDemo_0000651C * 0.0055555557f;
        sub_DllDendouDemo_000004A0(&sp0, &sp4, scale * M2C_FIELD(arg1, f32 *, 0x2C));
        obj = M2C_FIELD(arg1, u8 **, 0xC);
        f32 ahead = M2C_FIELD(arg1, f32 *, 0x1C);
        f32 part0 = (f32) (M2C_FIELD(arg1, f32 *, 0x14) + sp0);
        f32 part1 = (f32) (M2C_FIELD(arg1, f32 *, 0x18) + var_s16);
        f32 part2 = (f32) (ahead + sp4);
        u8 *base1 = obj + 0x228;
        M2C_FIELD(base1, f32 *, 0x0) = part0;
        M2C_FIELD(base1, f32 *, 0x4) = part1;
        M2C_FIELD(base1, f32 *, 0x8) = part2;
        M2C_FIELD(obj, Unk_DllDendouDemo_Obj337 *, 0).Set337(1);
        obj = M2C_FIELD(arg1, u8 **, 0xC);
        u8 * obj_in = obj;
        u8 *part_2 = arg1 + 0x24;
        M2C_FIELD(obj_in, Vec3 *, 0x240).Set(scale * M2C_FIELD(arg1, f32 *, 0x20), scale * M2C_FIELD(part_2, f32 *, 0x0), scale * M2C_FIELD(part_2, f32 *, 0x4));
        M2C_FIELD(obj_in, u8 *, 0x337) = 1;
    }
    if (((M2C_FIELD(&data_DllDendouDemo_0000651C, Unk_DllDendouDemo_Obj0 *, 0).Get0() & 1) == 0) && (sub_DllDendouDemo_00000448(&data_DllDendouDemo_0000651C) != 0)) {
        data_DllDendouDemo_00000000.Set(-1.0f, -4.0f, -1.0f);
        sub_DllDendouDemo_00000450(&data_DllDendouDemo_0000651C);
    }
    sub_DllDendouDemo_000004A8(M2C_FIELD(arg1, u8 **, 0xC), &data_DllDendouDemo_00000000);
}
