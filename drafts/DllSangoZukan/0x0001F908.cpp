//! DllSangoZukan:0x0001F908 sub_DllSangoZukan_0001F908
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


extern "C" s32 sub_DllSangoZukan_000001F0(...);
extern "C" __softfp u8 *sub_DllSangoZukan_00000210(s32, f32);
extern "C" s32 sub_DllSangoZukan_000002E0(s32, int);
extern "C" s32 sub_DllSangoZukan_00000660(s32, s32);
extern "C" u8 *sub_DllSangoZukan_00000C48(...);
extern "C" s32 sub_DllSangoZukan_00012AB8(...);
extern "C" s32 sub_DllSangoZukan_0001745C(...);
extern "C" s32 sub_DllSangoZukan_0001CF20(...);
extern "C" s32 sub_DllSangoZukan_0001FDB8(...);









extern s32 data_DllSangoZukan_00030C80;

// Inlined helper in the game: its arguments are evaluated before the test.
static inline void StartSlide(u8 *obj, const s32 &x, s32 y, s32 z, s32 w, const s32 &id, s32 kind) {
    if (M2C_FIELD(obj, s32 *, 0x18) == 0) {
        M2C_FIELD(obj, s16 *, 0x24) = (s16) x;
        M2C_FIELD(obj, s16 *, 0x26) = (s16) y;
        M2C_FIELD(obj, s16 *, 0x28) = (s16) z;
        M2C_FIELD(obj, s16 *, 0x2A) = (s16) w;
        sub_DllSangoZukan_0001745C(obj, kind, id, z);
    }
}

//! DllSangoZukan:0x0001F908 sub_DllSangoZukan_0001F908
extern "C" s32 sub_DllSangoZukan_0001F908(u8 *arg0, s32 *arg1) {
    s32 *arg1_c = arg1;
    f32 fa;
    f32 fc;
    f32 fb;
    f32 fd;
    f32 fe;
    int var_r0;
    s16 var_r2;
    s32 temp_r0;
    s32 temp_r6;
    s32 var_r1;
    u8 *temp_ip;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *var_r0_2;
    u8 *tbl;
    temp_r0 = *arg1_c;
    switch (temp_r0) {
        /* irregular */
    case 0:
        temp_r0_2 = M2C_FIELD(arg0, u8 **, 0x18);
        tbl = temp_r0_2 + 0x4C;
        var_r2 = 0;
        var_r0 = M2C_FIELD(temp_r0_2, s16 *, 0x66);
        if ((s32) var_r0 > 0) {
            var_r1 = 0;
            for (;;) {
                temp_ip = tbl + (var_r1 * 4);
                var_r1 += 1;
                if (M2C_FIELD(temp_ip, u16 *, 0x1E) & 0x400) {
                    var_r2 += 1;
                }
                var_r0 -= 1;
                if (!(var_r0 != 0)) {
                    break;
                }
            }
        }
        M2C_FIELD(arg0, s16 *, 0x670) = var_r2;
        sub_DllSangoZukan_0001CF20(arg0);
        temp_r6 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x38);
        var_r0_2 = sub_DllSangoZukan_00000210(0x158, M2C_FIELD(arg0, f32 *, 0xC));
        if (var_r0_2 != 0) {
            var_r0_2 = sub_DllSangoZukan_00000C48(var_r0_2, temp_r6 + 0x80);
        }
        M2C_FIELD(arg0, u8 **, 0x640) = var_r0_2;
        M2C_FIELD(var_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(var_r0_2, u8 *, 0xB7) & 0xFE);
        sub_DllSangoZukan_000001F0(M2C_FIELD(arg0, s32 *, 0x63C), M2C_FIELD(arg0, u8 **, 0x640));
        fa = M2C_FIELD(arg0, f32 *, 8);
        fb = M2C_FIELD(arg0, f32 *, 0xC);
        fc = M2C_FIELD(arg0, f32 *, 0x10);
        fd = M2C_FIELD(arg0, f32 *, 0x14);
        fe = M2C_FIELD(arg0, f32 *, 0x18);
        temp_r0_3 = sub_DllSangoZukan_00000210(0x34, fa);
        if (temp_r0_3 != 0) {
            M2C_FIELD(temp_r0_3, f32 *, 4) = fa;
            M2C_FIELD(temp_r0_3, f32 *, 8) = fb;
            u8 * temp_r0_3_in = temp_r0_3;
            M2C_FIELD(temp_r0_3_in, f32 *, 0xC) = fc;
            M2C_FIELD(temp_r0_3_in, f32 *, 0x10) = fd;
            M2C_FIELD(temp_r0_3_in, f32 *, 0x14) = fe;
            {
                f32 *at = &M2C_FIELD(temp_r0_3_in, f32 *, 0x2C);
                *at = 0.0f;
            }
            M2C_FIELD(temp_r0_3_in, s32 **, 0) = &data_DllSangoZukan_00030C80;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_3_in, s8 *, 0x1C) = 0;
            M2C_FIELD(temp_r0_3_in, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r0_3_in, s16 *, 0x24) = 0;
            M2C_FIELD(temp_r0_3_in, s16 *, 0x26) = 0;
            M2C_FIELD(temp_r0_3_in, s16 *, 0x28) = 0;
            M2C_FIELD(temp_r0_3_in, s16 *, 0x2A) = 0;
            M2C_FIELD(temp_r0_3_in, s8 *, 0x30) = 0;
        }
        M2C_FIELD(arg0, u8 **, 0x6AC) = temp_r0_3;
        sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, s32 *, 0x3C), 0xFC);
        temp_r0_4 = M2C_FIELD((arg0 + 0x400), u8 **, 0x2AC);
        const s32 &k = 0xB0;
        {
            const s32 &k_2 = 0xA;
            const s32 &k_3 = 0;
            const s32 &k_4 = -0x48;
            const s32 &k_5 = 0x1D;
            const s32 &k_6 = 3;
            StartSlide(temp_r0_4, k, k_2, k_3, k_4, k_5, k_6);
        }
        sub_DllSangoZukan_00000660(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x6AC), s32 *, 0x18), 1);
        sub_DllSangoZukan_00012AB8(arg0);
        sub_DllSangoZukan_0001FDB8(arg0);
        *arg1_c += 1;
        /* fallthrough */
    case 1:
        M2C_FIELD(arg0, s32 *, 0x668) = 0;
        *arg1_c += 1;
        break;
    case 2:
        break;
    default:
        return 0;
    }
    return 1;
}
