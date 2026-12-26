//! DllBox:0x000194FC sub_DllBox_000194FC
#include "types.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "DllBox/Unk_DllBox_000194FC.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"

// whether entry i of n exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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

extern "C" s32 sub_DllBox_00000180(void *a0);
extern "C" u32 sub_DllBox_000001B0(void *names);
extern "C" u32 sub_DllBox_000003D8(void *a0, s32 a1);
extern "C" void sub_DllBox_000132B4(void *a0, void *a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBox_00012938(u8 *param_1, u32 param_2);
extern "C" void sub_DllBox_0000CE78(u8 *self, u8 *entry, u32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
extern "C" void sub_DllBox_0001A544(u8 *self, void *dispatch, void *sink, u8 *grid, u8 *record, s32 extra);
extern "C" void sub_DllBox_0001A970(u8 *self, u8 *slot, u32 a2, s32 a3, s32 a4, u32 a5, u32 a6);

extern "C" void sub_DllBox_000194FC(u8 *param_1, u8 **param_2, u32 param_3, u8 *param_4, u32 param_5, u32 param_6, u32 param_7) {
    Unk_DllBox_000194FC_Self *param_1_t;
    s32 i;
    u32 col;
    u32 idx;
    u32 r;
    u32 base;
    u32 sel;
    u32 cnt;
    u32 w;
    u32 stride;
    u32 v;
    u32 t;
    u32 lim;
    s32 kind;
    u32 res;
    u32 param_5_in;
    u32 row;
    u8 *param_4_in;
    u32 r_in;
    u8 *param_1_in;
    u32 param_6_in;
    u32 arg1_5;
    u32 param_7_in_in1;
    u32 res_in;
    u32 param_3_in1;
    param_1_t = (Unk_DllBox_000194FC_Self *)param_1;
    for (i = 0; i < 30; i++) {
        param_1_t->m_038[i].m_06 = 0xFFFF;
    }
    param_1_t->m_418 = 0;
    param_1_t->m_3f8 = 1;
    if (param_6 == 0xff) {
        param_4_in = param_4;
        kind = M2C_FIELD(param_4_in, u8 *, 0x4f5);
        base = M2C_FIELD(param_4_in, u8 *, 0x4f4);
        if (kind == 0xfe) {
            sel = 0;
            base += 0x1e;
        } else if (kind == 0xfd) {
            sel = 1;
        } else {
            sel = 0;
        }
        r = sub_DllBox_00012938(param_4_in, 1);
        cnt = M2C_FIELD(param_4_in, u8 *, 0x4f7);
        w = M2C_FIELD(param_4_in, u8 *, 0x4f6);
        stride = (kind == 0xfe || kind == 0xfd) ? 2 : 6;
        for (row = 0; row < cnt; row++) {
            for (col = 0; col < w; col++) {
                idx = row * w + col;
                sub_DllBox_0000CE78(param_1, param_1 + idx * 0x20 + 0x38, r, 0, idx, row * stride + base + col, sel);
            }
        }
        return;
    }
    base = M2C_FIELD(param_4, u8 *, 0x4f4);
    w = M2C_FIELD(param_4, u8 *, 0x4f5);
    sub_DllBox_000132B4(param_2, (void *)(param_3), param_5, param_6);
    if (sub_DllBox_00000180((void *)(param_3)) == 0) {
        r = sub_DllBox_00012938(param_4, 1);
        param_5_in = param_5;
        param_1_in = param_1;
        param_6_in = param_6;
        arg1_5 = param_6_in;
        sub_DllBox_0000CE78(param_1_in, param_1_in + 0x38, r, 0, 0, arg1_5, param_5_in == 0xff);
        if (!(param_6 < 0x1e)) {
            r = sub_DllBox_00012938(param_4, 3);
            sel = 2;
            param_6 = param_6 - 0x1e;
        } else {
            r = sub_DllBox_00012938(param_4, 0);
            sel = 1;
        }
        if (w == 0xfe) {
            w = 0;
            base += 0x1e;
        } else if (w == 0xfd) {
            w = 0xff;
        }
        res = 0;
        if (base < 0x1e && param_5_in != w) {
            v = param_5_in;
            if (w == 0xff) {
                w = param_7;
            }
            if (param_5_in == 0xff) {
                v = param_7;
            }
            res = v;
            t = v;
            lim = 0;
            if (param_7 != 0xffffffff) {
                for (;;) {
                    t = lim;
                    if (v == w) {
                        break;
                    }
                    v = v + 1;
                    if (param_7 < v) {
                        v = 0;
                    }
                    lim++;
                    if (!(lim < param_7 + 1)) {
                        break;
                    }
                }
            }
            v = base;
            lim = 0;
            param_7_in_in1 = param_7;
            if (IsIndexValid(0, param_7_in_in1)) {
                for (;;) {
                    v = lim;
                    if (base == w) {
                        break;
                    }
                    base = base - 1;
                    if ((s32)base < 0) {
                        base = param_7_in_in1;
                    }
                    lim = v + 1;
                    if (!(lim < param_7_in_in1)) {
                        break;
                    }
                }
            }
            res = ((s32)t < (s32)v) ? 0xfffffffe : 0xffffffff;
        }
        if (param_5_in != 0xff) {
            r_in = r;
            sub_DllBox_0001A970(param_1_in, param_1_in + 0x58, r_in, sel, param_6, res, 0);
            return;
        }
        sub_DllBox_0001A970(param_1_in, param_1_in + 0x58, r, sel, param_6, res, 1);
        return;
    }
    sub_DllBox_0001A544(param_1, param_2, (void *)(param_3), param_4, param_1 + 0x58, param_5);
    r = sub_DllBox_00012938(param_4, 1);
    if (!(param_6 < 0x1e)) {
        res = sub_DllBox_000001B0(*param_2);
        if (res + 0x1e <= param_6) {
            res_in = res;
            param_6 = (w == 0xfe) ? res_in + 0x1d : res_in + 0x1e;
        }
        if (param_5 != 0xff) {
            sub_DllBox_0000CE78(param_1, param_1 + 0x38, r, 0, 0, param_6, 0);
            return;
        }
    } else {
        if (param_5 != 0xff) {
            sub_DllBox_0000CE78(param_1, param_1 + 0x38, r, 0, 0, param_6, 0);
            return;
        }
        param_3_in1 = param_3;
        res = sub_DllBox_000003D8(param_2[2], param_3_in1);
        if (res <= param_6) {
            param_6 = res;
            if (w == 0xfd) {
                param_6 = res - 1;
            }
        } else if (res == param_6) {
            param_6 = res - 1;
        }
    }
    const s32 &k = 0;
    const s32 &k_2 = 0;
    const s32 &k_3 = 1;
    sub_DllBox_0000CE78(param_1, param_1 + 0x38, r, k, k_2, param_6, k_3);
    return;
}
