//@flags: fpreg
//! DllSkyTrip:0x00000A9C sub_DllSkyTrip_00000A9C
#include "types.h"
#include "Vec3.h"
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

// An 8-byte {kind, count} record passed by value on the caller's stack (read with ldm).
struct SkyTripPair {
    s32 kind;
    s32 count;
};

extern "C" s32 sub_DllSkyTrip_00000188(u32 a, u32 b, u32 c);
extern "C" u8 **sub_DllSkyTrip_00000190(u32 size, void* heap);
extern "C" u8 **sub_DllSkyTrip_00000198(void);
extern "C" u8 **sub_DllSkyTrip_000001A0(void);
extern "C" s32 sub_DllSkyTrip_000001A8(void* p, void* obj, u32 a);
extern "C" s32 sub_DllSkyTrip_000001B0(void* p, void* obj, u32 a);
extern "C" u8 **sub_DllSkyTrip_000001B8(void);
extern "C" s32 sub_DllSkyTrip_000001C0(u8 **, s32, s32, s32, int);
extern "C" s32 sub_DllSkyTrip_000001C8(s32, u8 **, int, int);
extern "C" u8 **sub_DllSkyTrip_000001D0(void);










static inline void TwinHeld(s32 *sp10, int kHeld)
{
    sp10[0] = kHeld;
}

extern "C" void sub_DllSkyTrip_00000A9C(u8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, SkyTripPair arg5, SkyTripPair arg7) {
    u8 * h16 = arg0;
    u8 * h2 = arg0;
    M2C_UNK32 h1;
    s32 h10 = arg4;
    u8 * h7 = arg0;
    s32 arg4_c = h10;
    s32 sp10[4];
    s32 sp20[3];
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r7;
    s32 temp_r6;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r2;
    u8 **var_r0;
    s32 h13 = arg7.count;
    u8 ** h9 = M2C_FIELD(arg0, u8 ***, 0x10);
    u8 **var_r0_2;
    u8 **var_r0_3;
    temp_r0 = arg7.kind;
    temp_r7 = h13;
    temp_r5 = arg5.kind;
    temp_r6 = arg5.count;
    if (!(h9 == 0)) {
        sub_DllSkyTrip_00000188(0, 0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    sp10[2] = 4;
    sp10[3] = 0;
    TwinHeld(sp10, 1);
    sp10[1] = 0;
    if (temp_r6 == 0) {
        goto block_11;
    }
    if (temp_r0 != 0) {
        if (!(temp_r0 == 1)) {
            if (temp_r0 != 2) {
                goto block_10;
            }
            goto block_22;
        }
        var_r0 = sub_DllSkyTrip_00000190(0x10, arg2);
        if (!(var_r0 == 0)) {
            var_r0 = sub_DllSkyTrip_00000198();
        }
block_9:
        u8 ** h15 = var_r0;
        u8 ** h11 = h15;
        M2C_FIELD(h16, u8 ***, 0x14) = h11;
    }
block_10:
    M2C_FIELD(*(M2C_FIELD(arg0, u8 ***, 0x14)), s32 (**)(u8 **, s32, s32, s32, s32), 0xC)((M2C_FIELD(arg0, u8 ***, 0x14)), arg3, arg4_c, temp_r6, 0);
block_11:
    s32 h12 = arg4_c;
    if (!(temp_r5 == 0)) {
        s32 h14 = 0;
        var_r0_2 = sub_DllSkyTrip_00000190(0x17C, arg2);
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllSkyTrip_000001A0();
        }
        M2C_FIELD(arg0, u8 ***, 0x10) = var_r0_2;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32, s32, s32, s32, s32 *), 0x104)(var_r0_2, arg3, h12, temp_r5, 0, &sp10[h14]);
        temp_r2 = M2C_FIELD(arg0, u8 ***, 0x14);
        if (!(temp_r2 == 0)) {
            s32 h6 = -1;
            SkyTripPair m1;
            m1.kind = h6;
            u8 ** temp_r2_in = temp_r2;
            u8 *part = h7 + 0x10;
            M2C_FIELD(*(M2C_FIELD(part, u8 ***, 0x0)), s32 (**)(u8 **, s32, u8 **, s32, s32, SkyTripPair), 0x108)((M2C_FIELD(part, u8 ***, 0x0)), h12, temp_r2_in, 0, 0, m1);
        }
        temp_r0_4 = M2C_FIELD(h2, u8 ***, 0x10);
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **, s32, s32), 0x100)(temp_r0_4, 1, 0);
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x10);
        M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_5, 0, 1.0f);
        u8 * h8 = arg0;
        sub_DllSkyTrip_000001A8(M2C_FIELD(h8, void **, 0xC), M2C_FIELD(h8, u8 ***, 0x10), 0);
        u8 ** h17 = M2C_FIELD(h8, u8 ***, 0x10);
        sub_DllSkyTrip_000001B0(M2C_FIELD(h8, void **, 0xC), h17, 0);
    }
    if (!(temp_r7 == 0)) {
        void * h4 = arg2;
        var_r0_3 = sub_DllSkyTrip_00000190(0x90, h4);
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_DllSkyTrip_000001B8();
        }
        M2C_FIELD(arg0, u8 ***, 0x18) = var_r0_3;
        sub_DllSkyTrip_000001C0(var_r0_3, arg3, h12, temp_r7, 0);
        sub_DllSkyTrip_000001C8(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, u8 ***, 0x18), 1, 0);
    }
    {
        M2C_FIELD(sp20, Vec3 *, 0) = Vec3Init(1.0f, 1.0f, 1.0f);
    }
    f32 h5 = M2C_FIELD(sp20, f32 *, 4);
    {
        h1 = M2C_FIELD(sp20, M2C_UNK32 *, 8);
        M2C_UNK32 *at_9 = &M2C_FIELD(arg0, M2C_UNK32 *, 0x4C);
        M2C_UNK32 h3 = h1;
        *at_9 = (M2C_UNK32) h3;
    }
    M2C_UNK32 h0 = M2C_FIELD(sp20, M2C_UNK32 *, 0);
    M2C_FIELD(arg0, M2C_UNK32 *, 0x44) = (M2C_UNK32) h0;
    M2C_FIELD((arg0 + 0x44), f32 *, 4) = h5;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *), 0xC)(arg0);
    return;
block_22:
    var_r0 = sub_DllSkyTrip_00000190(0x1C, arg2);
    if (!(var_r0 == 0)) {
        var_r0 = sub_DllSkyTrip_000001D0();
    }
    goto block_9;
}
