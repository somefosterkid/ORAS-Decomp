//@flags: fpreg
//! DllSangoZukan:0x000208C4 sub_DllSangoZukan_000208C4
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_DllSangoZukan_vtable_00030FF8.h"
#include "Unk_ZukanLink.h"
#include "Unk_main_vtable_005DDC08.h"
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


extern "C" u8 *sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" s32 sub_DllSangoZukan_000002A0(u8 **, Vec3 *);
extern "C" s32 sub_DllSangoZukan_000007B0(u8 **, int, int);
extern "C" s32 sub_DllSangoZukan_000007B8(u8 **, int, int);
extern "C" s32 sub_DllSangoZukan_000007C0(u8 **, int, s32);
extern "C" s32 sub_DllSangoZukan_000007C8(u8 **, int, int);
extern "C" s32 sub_DllSangoZukan_000007D0(u8 **, int, int);
extern "C" s32 sub_DllSangoZukan_000007D8(u8 **, int, s32);
extern "C" s32 sub_DllSangoZukan_000007E0(u8 **, int, s32);
extern "C" s32 sub_DllSangoZukan_000007E8(u8 **, int, s32);
extern "C" int sub_DllSangoZukan_00000AF8(void* p, void* obj, u32 a);
extern "C" void sub_DllSangoZukan_00000B00(void* p, void* obj, u32 a);
extern "C" s32 sub_DllSangoZukan_00000C68(...);
extern "C" s32 sub_DllSangoZukan_00000CF8(u8 **, Vec3 *);
extern "C" s32 sub_DllSangoZukan_00000D00(u8 **, int, int);












extern s32 data_DllSangoZukan_00030BE8;

extern "C" s32 sub_DllSangoZukan_000208C4(Unk_DllSangoZukan_vtable_00030FF8 *self, Unk_main_vtable_005DDC08 *arg1) {
    Vec3 sp10;
    f32 twinVec[4];
    Unk_ZukanLink *temp_s18;
    f32 temp_s16;
    f32 temp_s17;
    f32 temp_s19;
    f32 temp_s20;
    f32 temp_s21;
    u8 **temp_r4;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_s22;
    u8 *var_r0;
    u8 kept = 1U;
temp_r0 = M2C_FIELD(arg1, u8 **, 0);
    if (!(temp_r0 == 0)) {
        if (temp_r0 != (u8 *)1) {
            goto block_13;
        }
        goto block_6;
    }
    temp_s22 = M2C_FIELD(self, u8 **, 8);
    temp_s21 = M2C_FIELD(self, f32 *, 0xC);
    temp_s20 = M2C_FIELD(self, f32 *, 0x10);
    temp_s19 = M2C_FIELD(self, f32 *, 0x14);
    temp_s18 = self->m_link18;
    temp_s17 = M2C_FIELD(self, f32 *, 0x24);
    temp_s16 = M2C_FIELD(self, f32 *, 0x28);
    var_r0 = sub_DllSangoZukan_00000210(0x40U, temp_s22);
    if (!(var_r0 == 0)) {
        M2C_FIELD(var_r0, s8 *, 4) = 0;
        M2C_FIELD(var_r0, s32 **, 0) = &data_DllSangoZukan_00030BE8;
        M2C_FIELD(var_r0, u8 **, 8) = temp_s22;
        M2C_FIELD(var_r0, f32 *, 0xC) = temp_s21;
        M2C_FIELD(var_r0, f32 *, 0x10) = temp_s20;
        M2C_FIELD(var_r0, f32 *, 0x14) = temp_s19;
        M2C_FIELD(var_r0, Unk_ZukanLink **, 0x18) = temp_s18;
        { f32 *at = &M2C_FIELD(var_r0, f32 *, 0x1C); *at  = temp_s17;
         }M2C_FIELD(var_r0, f32 *, 0x20) = temp_s16;
        M2C_FIELD(var_r0, s32 *, 0x24) = 0;
        var_r0 = (u8 *) (sub_DllSangoZukan_00000C68(var_r0 + 0x24 + 4) - 0x28);
        M2C_FIELD(var_r0, s8 *, 0x3C) = 0;
        M2C_FIELD(var_r0, s32 *, 0x2C) = 0;
        M2C_FIELD(var_r0, s32 *, 0x30) = 0;
        M2C_FIELD(var_r0, s32 *, 0x34) = 0;
        M2C_FIELD(var_r0, s32 *, 0x38) = 0;
    }
    M2C_FIELD(self, u8 **, 0x634) = var_r0;
    M2C_FIELD(var_r0, s8 *, 4) = 1;
    M2C_FIELD(arg1, u8 **, 0) += 1;
block_6:
    temp_r5 = M2C_FIELD(self, u8 **, 0x634);
    if (!(M2C_FIELD(temp_r5, u8 *, 4) == 5)) {
        return 0;
    }
    if (!(M2C_FIELD(temp_r5, u8 *, 0x3C) == 1)) {
        M2C_FIELD(temp_r5, u8 *, 0x3C) =  kept;
        goto block_11;
    }
    goto block_12;
block_11:
    sub_DllSangoZukan_00000AF8(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x18), u8 **, 0x1C), u8 **, 0x38), M2C_FIELD(temp_r5, u8 ***, 0x34), 0U);
    sub_DllSangoZukan_00000B00(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0x18), u8 **, 0x1C), u8 **, 0x38), M2C_FIELD(temp_r5, u8 ***, 0x34), 2U);
block_12:
    temp_r4 = M2C_FIELD(M2C_FIELD(self, u8 **, 0x634), u8 ***, 0x34);
    Vec3 *sp10_at = &sp10;
    { float k0 = 1000.0f; float k1 = 1000.0f; float k2 = 1000.0f; M2C_FIELD(sp10_at, Vec3 *, 0).Set(k0, k1, k2);
     }sub_DllSangoZukan_00000CF8(temp_r4, sp10_at);
    { float k3 = 0.0f; float k4 = -250.0f; float k5 = 0.0f; M2C_FIELD(sp10_at, Vec3 *, 0).Set(k3, k4, k5);
     }sub_DllSangoZukan_000002A0(temp_r4, sp10_at);
    sub_DllSangoZukan_000007E8(temp_r4, 0, 0);
    sub_DllSangoZukan_00000D00(temp_r4, 0, 6);
    twinVec[0] = 0.0f;
    twinVec[1] = 0.0f;
    twinVec[2] = 0.0f;
    twinVec[3] = 0.75f;
    M2C_FIELD(*temp_r4, s32 (**)(u8 **, s32, s32, f32 *), 0x50)(temp_r4, 0, 0, &twinVec[0]);
    sub_DllSangoZukan_000007B0(temp_r4, 0, 1);
    sub_DllSangoZukan_000007D8(temp_r4, 0, 0);
    sub_DllSangoZukan_000007B8(temp_r4, 0, 6);
    sub_DllSangoZukan_000007C8(temp_r4, 0, 7);
    sub_DllSangoZukan_000007E0(temp_r4, 0, 0);
    sub_DllSangoZukan_000007C0(temp_r4, 0, 0);
    sub_DllSangoZukan_000007D0(temp_r4, 0, 1);
    M2C_FIELD(arg1, u8 **, 0) += 1;
block_13:
    return 1;
}
