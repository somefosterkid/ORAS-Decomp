//@flags: fpreg
//! 0x003FB244 sub_main_003FB244
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "nw_ut_Flag_g6t897.h"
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


#include "Vec3.h"
extern "C" s32 sub_main_001484D4(Vec3 *);
extern "C" s32 sub_main_004C9E54(s32, s32 *);
extern "C" s32 sub_main_004CBA54(u8 **, f32 *);
extern "C" s32 sub_main_004CBB74(u8 **, f32 *);
extern "C" s32 sub_main_004E4048(u8 *, s32 *);





extern "C" void sub_main_003FB244(u8 *arg0, u8 **arg1) {
    u8 *arg0_c = arg0;
    Vec3 sp0;
    f32 twinVec[13];
    s32 sp40[6];
    s32 temp_r0;
    s32 var_r0;
    u8 ** arg1_l = arg1;
    u8 * arg0_l = arg0_c;
    if (!nw::ut::CheckFlag<u32>(M2C_FIELD((M2C_FIELD(arg0_l, s32 *, 0x8B4) + 0x3000), u32 *, 0x6B0), 0x80U)) {
        var_r0 = M2C_FIELD(arg0_l, s32 *, 8) & ~0x800000;
        goto block_6;
    }
    if (!(nw::ut::CheckFlag<u32>(M2C_FIELD(arg0_l, u32 *, 4), 0x20000U))) {
        if ((temp_r0 = reinterpret_cast<Unk_DllField_vtable_00107604 *>(arg1_l)->vf19()) == 0) {
            var_r0 = M2C_FIELD(arg0_l, s32 *, 8) & ~0x800000;
            goto block_6;
        }
        if (!(sub_main_004E4048(arg0_l, sp40) == 0)) {
            if (sub_main_004C9E54(temp_r0, sp40) == 0) {
                goto block_8;
            }
        }
        var_r0 = M2C_FIELD(arg0_l, s32 *, 8) | 0x800000;
block_6:
        M2C_FIELD(arg0_l, s32 *, 8) = var_r0;
        return;
block_8:
        s32 held1 = M2C_FIELD(arg0_l, s32 *, 8);
        M2C_FIELD(arg0_l, s32 *, 8) = (s32) (held1 & ~0x800000);
        sub_main_004CBA54(arg1_l, (twinVec + 5));
        sub_main_004CBB74(arg1_l, twinVec);
        {
            sp0.Set(twinVec[0] - (twinVec + 5)[0], twinVec[1] - (twinVec + 5)[1], twinVec[2] - (twinVec + 5)[2]);
            Vec3 pos = M2C_FIELD(arg0_l, Vec3 *, 0x114);
            f32 dx = pos.x - (twinVec + 5)[0];
            f32 dy = pos.y - (twinVec + 5)[1];
            f32 dz = pos.z - (twinVec + 5)[2];
            Vec3 *sp0_at = &sp0;
            sub_main_001484D4(sp0_at);
            f32 dot = (sp0.x * dx) + (sp0.y * dy) + (sp0.z * dz);
            if (M2C_FIELD(arg0_l, u16 *, 0xC) == 0xFF) {
                return;
            }
            if (M2C_BITWISE(s32, dot) > 0x42000000) {
                return;
            }
        }
        {
            s32 *at_2 = &M2C_FIELD(arg0_l, s32 *, 8);
            *at_2 = (s32) (M2C_FIELD(arg0_l, s32 *, 8) | 0x800000);
        }
        return;
    }
    var_r0 = M2C_FIELD(arg0_l, s32 *, 8) & ~0x800000;
    goto block_6;
}
