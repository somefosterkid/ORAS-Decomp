//@flags: O2
//! DllSkyTrip:0x0000374C sub_DllSkyTrip_0000374C
#include "types.h"
extern "C" s32 sub_DllSkyTrip_000079F8(void *a0, void *a1, void *a2, f32 a4, s32 a3, f32 a5, f32 a6, f32 a7); // protovar: shared header include/DllSkyTrip/sub_DllSkyTrip_000079F8.h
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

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


extern "C" s32 sub_DllSkyTrip_00000300(s32, s32, s32, int, int);



extern f32 data_005A5730;
extern s32 data_DllSkyTrip_000000FC;

static __forceinline void Step1(u8 *const &arg0) {
    {
        sub_DllSkyTrip_000079F8(arg0, (s32 *)((u8 *)(&data_DllSkyTrip_000000FC) - 0xC), &data_DllSkyTrip_000000FC, 0.2f, 3, M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78));
    }
}
extern "C" void sub_DllSkyTrip_0000374C(u8 *arg0) {
    u8 * arg0_self = arg0;
    f32 temp_s17;
    f32 temp_s1;
    f32 var_s16;
    u8 temp_r0;
    u8 **temp_r0_2;
    f32 var_s0;
    u8 **temp_r0_3;
    u8 *temp_r5;
    temp_r0 = M2C_FIELD(arg0_self, u8 *, 6);
    switch (temp_r0) {
        /* irregular */
    case 1:
        {
            f32 *at = &M2C_FIELD(arg0_self, f32 *, 8);
            *at = 0.0f;
        }
        M2C_FIELD(arg0_self, f32 *, 0x10) = 0.0f;
        temp_r5 = M2C_FIELD(arg0_self, u8 **, 0x2C);
        temp_s1 = M2C_FIELD(temp_r5, f32 *, 0x98);
        var_s0 = (temp_s1 > 0.0f) ? -data_005A5730 : data_005A5730;
        var_s16 = temp_s1 + var_s0;
        temp_r0_2 = M2C_FIELD(temp_r5, u8 ***, 0xB4);
        temp_s17 = M2C_FIELD(*temp_r0_2, f32 (**)(u8 **, s32), 0xD0)(temp_r0_2, 0);
        temp_r0_3 = M2C_FIELD(temp_r5, u8 ***, 0xB4);
        if (M2C_BITWISE(s32, (temp_s17 / M2C_FIELD(*temp_r0_3, f32 (**)(u8 **, s32), 0xE8)(temp_r0_3, 0))) < 0x3F000000) {
            var_s16 = M2C_FIELD(arg0_self, f32 *, 0x7C);
        }
        M2C_FIELD(arg0_self, f32 *, 0xC) = var_s16;
        {
            {
                sub_DllSkyTrip_000079F8(arg0, (s32 *)((u8 *)(&data_DllSkyTrip_000000FC) - 0xC), &data_DllSkyTrip_000000FC, 0.2f, 3, M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x78));
            }
        }
        return;
    case 0:
        {
            s32 w = M2C_FIELD(arg0_self, s32 *, 0xC);
            {
                s32 *at_2 = &M2C_FIELD(arg0_self, s32 *, 0x7C);
                *at_2 = w;
            }
            {
                s32 *g_30 = &M2C_FIELD(arg0_self, s32 *, 0x30);
                sub_DllSkyTrip_00000300(M2C_FIELD(arg0_self, s32 *, 0x18), (*g_30), M2C_FIELD(arg0_self, s32 *, 0x24), 0, 6);
                M2C_FIELD(arg0_self, u8 *, 6) = (u8) (M2C_FIELD(arg0_self, u8 *, 6) + 1);
                return;
            }
        }
    }
}
