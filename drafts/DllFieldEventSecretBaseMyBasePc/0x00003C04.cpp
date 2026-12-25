//@flags: fpreg
//! DllFieldEventSecretBaseMyBasePc:0x00003C04 sub_DllFieldEventSecretBaseMyBasePc_00003C04
#include "types.h"
#include "DllFieldEventSecretBaseMyBasePc/sub_DllFieldEventSecretBaseMyBasePc_00000598.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC_6C.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC_6C_1A0.h"
#include "DllUSSecretBase/Unk_f_DllUSSecretBase_0000E5AC_Arg0.h"
typedef double f64;
#include "proto/sub_DllFieldEventSecretBaseMyBasePc_000001C0.h"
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
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000002A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000480(s32);
extern "C" Unk_f_DllUSSecretBase_0000E5AC_Arg0 *sub_DllFieldEventSecretBaseMyBasePc_000004A0(s32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000004C0(s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_00000590(s32, u16, u16, f32 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005A0(s32, int, int);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005A8(s32, u16, u16, f32 *, s32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005B0(s32, f32);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005B8(s32, s32, s32, f32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000005C0(s32, u16, u16);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000005C8(s32, u16 *);
extern "C" s32 sub_DllFieldEventSecretBaseMyBasePc_000005D0(s32);
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_000005D8(s32, f32);

extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00003C04(Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC *arg0) {
    Unk_DllFieldEventSecretBaseMyBasePc_vtable_000074FC_6C_1A0 *data = arg0->m_6c->m_1a0;
    if (data == 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000001C0(0, 0, 0);
    }
    if (sub_DllFieldEventSecretBaseMyBasePc_00000480(M2C_FIELD(arg0, s32 *, 0x48)) != 0) {
        sub_DllFieldEventSecretBaseMyBasePc_000002A8(0, 0, 0);
        return;
    }
    s32 goods = data->m_30;
    s32 model = sub_DllFieldEventSecretBaseMyBasePc_000004A0(M2C_FIELD(arg0, s32 *, 0x48))->m_4;
    sub_DllFieldEventSecretBaseMyBasePc_000005C0(model, (u16)arg0->m_2c, (u16)arg0->m_30);
    sub_DllFieldEventSecretBaseMyBasePc_00000598(goods, (u16)arg0->m_2c, (u16)arg0->m_30);
    f32 max = 0.0f;
    u16 rect[4];
    sub_DllFieldEventSecretBaseMyBasePc_000005C8(model, rect);
    u32 x0 = rect[0];
    u32 x0_in = x0;
    u32 y0 = rect[1];
    u32 x1 = (x0_in - 1) + rect[2];
    u32 y1 = rect[3] + (y0 - 1);
    sub_DllFieldEventSecretBaseMyBasePc_000005A0(goods, rect[2], rect[3]);
    for (u32 x = x0_in; x <= x1; x++) {
        for (u32 y = y0; y <= y1; y++) {
            f32 height = 0.0f;
            if (sub_DllFieldEventSecretBaseMyBasePc_000005A8(data->m_38, x, y, &height, 0) != 0 && max < height) {
                max = height;
            }
        }
    }
    if (sub_DllFieldEventSecretBaseMyBasePc_000005D0(model) == 0) {
        for (u32 x = x0_in; x <= x1; x++) {
            for (u32 y = y0; y <= y1; y++) {
                f32 height = 0.0f;
                if (sub_DllFieldEventSecretBaseMyBasePc_00000590(data->m_38, x, y, &height) != 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_000005B8(goods, (u16)(x - x0_in), (u16)(y - y0), height);
                } else {
                    sub_DllFieldEventSecretBaseMyBasePc_000005B8(goods, (u16)(x - x0_in), (u16)(y - y0), 0.0f);
                }
            }
        }
    } else {
        for (u32 x = x0_in; x <= x1; x++) {
            for (u32 y = y0; y <= y1; y++) {
                f32 height = 0.0f;
                if (sub_DllFieldEventSecretBaseMyBasePc_000005A8(data->m_38, x, y, &height, 0) != 0) {
                    sub_DllFieldEventSecretBaseMyBasePc_000005B8(goods, (u16)(x - x0_in), (u16)(y - y0), height);
                } else {
                    sub_DllFieldEventSecretBaseMyBasePc_000005B8(goods, (u16)(x - x0_in), (u16)(y - y0), 0.0f);
                }
            }
        }
    }
    sub_DllFieldEventSecretBaseMyBasePc_000005D8(model, max);
    sub_DllFieldEventSecretBaseMyBasePc_000005B0(goods, max);
    sub_DllFieldEventSecretBaseMyBasePc_000004C0(M2C_FIELD(arg0, s32 *, 0x48));
}
