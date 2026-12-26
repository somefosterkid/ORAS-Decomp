//! 0x00385FD0 sub_main_00385FD0
#include "types.h"
#include "nw_gfx_SceneContext.h"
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

extern s32 data_0062B068;
// Header main/sub_main_004B99F8.h says s32 a0 / s32 result, but the listing reads the result from s0 (vmov.f32 s17,s0) and passes a pointer in r0. Drop this declaration if that header is authoritative.

typedef u8 *(*MemberFn)(u8 **);

static __forceinline u8 **FindListOwner(u8 **obj) {
    if (obj == 0) {
        return 0;
    }
    s32 *node = M2C_FIELD(*obj, s32 *(**)(u8 **), 8)(obj);
    for (;;) {
        if (!(node != &data_0062B068)) {
            break;
        }
        node = M2C_FIELD(node, s32 **, 0);
        if (node == 0) {
            return 0;
        }
    }
    return obj;
}

static __forceinline u8 *RelPtrAt(u8 *field) {
    u8 * field_in = field;
    s32 off = M2C_FIELD(field_in, s32 *, 0);
    if (off != 0) {
        return field_in + off;
    }
    return 0;
}

static __forceinline u8 *Get54(u8 **obj) {
    return M2C_FIELD(*obj, MemberFn *, 0x54)(obj);
}

static __forceinline f32 Value1(f32 s16_1, s32 i_1, f32 s17_1) { f32 r = s16_1 + ( ( f32 ) i_1 * 0.0078125f * ( s17_1 - s16_1 ) ); return r; }
static __forceinline void Step1(u8 *arg0, u8 **arg1, u8 *arg2) {
    u8 * arg0_l = arg0;
    u8 ** arg1_l = arg1;
    u8 **camA = FindListOwner(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0), u8 **(**)(u8 *), 0x24)(arg0_l));
    u8 *r6 = RelPtrAt((u8 *)M2C_FIELD(camA, u8 **, 8) + 0xC4);
    u8 **camB = FindListOwner(M2C_FIELD(M2C_FIELD(arg0_l, u8 **, 0), u8 **(**)(u8 *), 0x24)(arg0_l));
    u8 * arg2_l = arg2;
    u8 *r7 = RelPtrAt((u8 *)M2C_FIELD(camB, u8 **, 8) + 0xC8);
    u8 *r5 = Get54(arg1_l) + 0x1E8;
    u8 ** arg1_in = arg1_l;
    f32 s16 = sub_main_004B9A2C((nw::gfx::CameraNode *)Get54(arg1_in));
    u8 ** arg1_in_2 = arg1_l;
    f32 s17 = sub_main_004B99F8((nw::gfx::CameraNode *)(Get54(arg1_in_2)));
    u8 ** arg1_in_3 = arg1_l;
    f32 s1 = M2C_FIELD(Get54(arg1_in_3), f32 *, 0x294);
    f32 *curve = (f32 *)arg2_l;
    s32 val = 0;
    M2C_FIELD(RelPtrAt(r6 + 0x10), s32 *, 0) = val;
    const s32 &c = 0xF00E6;
    M2C_FIELD(RelPtrAt(r6 + 0x10), s32 *, 4) = c;
    s32 val_2 = 0x07FF00E8;
    M2C_FIELD(RelPtrAt(r6 + 0x10), s32 *, 0xC) = val_2;
    f32 s10 = 1.0f;
    s32 ip = 0;
    for (s32 i = 0; (u32)i <= 0x80U; i++) {
        f32 s0;
        if (s1 == 0.0f) {
            f32 t = (f32)i * -0.0078125f;
            s0 = (-M2C_FIELD(r5, f32 *, 0x2C) - (M2C_FIELD(r5, f32 *, 0x28) * t)) / (M2C_FIELD(r5, f32 *, 0x3C) + (M2C_FIELD(r5, f32 *, 0x38) * t));
        } else {
            s0 = Value1(s16, i, s17);
        }
        f32 f;
        if (M2C_FIELD(arg0_l, s32 *, 0x80) == 0) {
            f = 0.0f;
        } else {
            f32 lo = M2C_FIELD(r7, f32 *, 4);
            if (!(s0 > lo)) {
                f = curve[0];
            } else {
                f32 hi = M2C_FIELD(r7, f32 *, 8);
                if (!(s0 <= hi)) {
                    f = curve[127];
                } else {
                    s32 idx = (s32)(((s0 - lo) / (hi - lo)) * 128.0f);
                    if (idx < 0) {
                        idx = 0;
                    } else if ((u32)idx >= 0x80U) {
                        idx = 0x7F;
                    }
                    f = curve[idx];
                }
            }
        }
        f32 s13 = 1.0f - (f * M2C_FIELD(arg0_l, f32 *, 0xA0));
        if (i > 0) {
            s32 k;
            f32 r1f = ((s13 - s10) + 2.0f) * 2048.0f;
            if (ip == 0) {
                k = 2;
            } else {
                k = ip + 3;
            }
            if (!(r1f >= 0.0f)) {
                r1f = 0.0f;
            } else if (M2C_BITWISE(s32, r1f) >= 0x46000000) {
                r1f = 8191.0f;
            }
            u32 g;
            s32 fp = (s32)(r1f - 4096.0f);
            s32 fp_in = fp;
            if (!(s10 > 0.0f && ((((u32)M2C_BITWISE(s32, s10)) << 1) >> 0x18) != 0xFF)) {
                g = 0;
            } else {
                f32 t = s10 * 2048.0f;
                if (M2C_BITWISE(s32, t) >= 0x45000000) {
                    g = 0x7FF;
                } else {
                    g = (u32)t;
                    ip += 1;
                }
            }
            u32 *tbl = (u32 *)RelPtrAt(r6 + 0x10);
            tbl[k] = (((g << 0x15) >> 0x15) << 0xD) | (((u32)fp_in << 0x13) >> 0x13);
        }
        s10 = s13;
    }
}
extern "C" void sub_main_00385FD0(u8 * arg0, u8 * arg2, u8 ** arg1) {
    Step1(arg0, arg1, arg2);
}
