//@flags: fpreg
//! 0x00350714 sub_main_00350714
#include "types.h"
#include "InlineCopy.h"
#include "Unk_Rec12__ZN2nw3lyt4Pane12SetTranslateEPK4Vec3.h"
#include "main/sub_main_003471BC.h"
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

struct Unk_PaneSize;

extern "C" Unk_PaneSize *sub_main_004C8C30(u8 *set, u32 id);
extern "C" void _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(Unk_PaneSize *pane, const Unk_Rec12__ZN2nw3lyt4Pane12SetTranslateEPK4Vec3 *v);

static __forceinline void Step1(u8 *arg1_0, f32 s1_in, f32 s0_in) {
    Unk_PaneSize *pane2 = sub_main_004C8C30(arg1_0, 0);
            {
                f32 *at_0 = &M2C_FIELD(pane2, f32 *, 0x48);
                *at_0 = s0_in;
            }
            M2C_FIELD(pane2, f32 *, 0x4C) = s1_in;
}
extern "C" void sub_main_00350714(u8 *arg0) {
    Unk_Rec12__ZN2nw3lyt4Pane12SetTranslateEPK4Vec3 rec;
    if (M2C_FIELD(arg0, u8 **, 0x1A0) != 0) {
        f32 s1;
        u8 *obj = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), u8 *(**)(u8 *), 0x1C)(arg0);
        u8 * obj_in = obj;
        obj = M2C_FIELD(arg0, u8 **, 0x1A0);
        CopyBlockTo<s32, 3>(&rec.m_0, &M2C_FIELD(obj_in, s32 *, 0x28));
        if (M2C_FIELD(obj, u8 **, 0x10) != 0) {
            Unk_PaneSize *pane = sub_main_004C8C30(M2C_FIELD(obj, u8 **, 0x10), 0);
            _ZN2nw3lyt4Pane12SetTranslateEPK4Vec3(pane, &rec);
        }
        f32 fpair[2];
        CopyBlockTo<f32, 2>(fpair, &M2C_FIELD(obj_in, f32 *, 0x48));
        f32 s0 = fpair[0];
        s1 = fpair[1];
        if (M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x1A0), u8 **, 0x10) == 0) {
        } else {
            u8 * v_10 = M2C_FIELD(obj, u8 **, 0x10);
            u8 * arg1_0 = v_10;
            if (s0 < 40.0f) {
                s0 = 40.0f;
            }
            if (s1 < 40.0f) {
                s1 = 40.0f;
            }
            f32 s1_in = s1;
            f32 s0_in = s0;
            Step1(arg1_0, s1_in, s0_in);
        }
        sub_main_003471BC(M2C_FIELD(arg0, u8 **, 0x1A0), 1);
    }
}
