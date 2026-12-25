//@flags: fpreg
//! 0x00477FB0 sub_main_00477FB0
#include "types.h"
#include "Unk_StructorLayouts.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


#include "MathTypes.h"
extern "C" u8 **sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00139854(u8 **, f32 *);
extern "C" s32 sub_main_00386CA8(u8 **, s32 *);
extern "C" s32 sub_main_00386E3C(u8 **, s32 *);
extern "C" s32 sub_main_00386F90(u8 **, s32 *);
extern "C" s32 sub_main_003870E0(u8 **, s32 *);
extern "C" s32 sub_main_00387230(u8 **, f32 *);
extern "C" s32 sub_main_003875DC(s8 *, int);
extern "C" s32 sub_main_003878FC(u8 **, int);
extern "C" u8 **sub_main_00387978(u8 **);
extern "C" s32 sub_main_003989B0(s32, s32, s32);
extern "C" s32 sub_main_0039BC38(u8 **, u8 **);
extern "C" u8 **sub_main_0039BF0C(u8 **);
extern "C" s32 sub_main_0047260C(u8 *, f32, f32);
extern "C" s32 sub_main_004B2AFC(s32 *, Vec4 *);
extern "C" s32 sub_main_004CD168(s32);
















extern "C" void sub_main_00477FB0(u8 *arg0) {
    Vec4 sp0;
    Vec3 sp10;
    s32 sp1C;
    s8 sp20[16];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;
    s32 var_r6;
    u8 **var_r0;
    u8 **var_r0_2;
    sp20[0] = 0;
    sp20[1] = 0;
    M2C_FIELD(sp20, s32 *, 0x4) = 0;
    M2C_FIELD(sp20, s32 *, 0x8) = 0;
    M2C_FIELD(sp20, s32 *, 0xC) = 0;
    sub_main_003875DC(&sp20[0], 1);
    var_r0 = sub_main_001235A8(0x94, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), void **, 4));
    if (var_r0 != 0) {
        var_r0 = sub_main_00387978(var_r0);
    }
    M2C_FIELD(arg0, u8 ***, 0x1E8) = var_r0;
    s32 (*fn)(u8 **, s32, s8 *) = M2C_FIELD(*var_r0, s32 (**)(u8 **, s32, s8 *), 0x30);
    fn(var_r0, M2C_FIELD(arg0, s32 *, 0x10), &sp20[0]);
    sp10.x = 0.0f;
    sp10.y = 0.0f;
    sp10.z = 0.0f;
    sub_main_00387230(M2C_FIELD(arg0, u8 ***, 0x1E8), &sp10.x);
    sp10.x = -1.0f;
    sp10.y = -1.0f;
    sp10.z = -1.0f;
    sub_main_00139854(M2C_FIELD(arg0, u8 ***, 0x1E8), &sp10.x);
    sp0.x = 0.0f;
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    sp0.w = 1.0f;
    Vec4 * arg1_1 = &sp0;
    sub_main_004B2AFC(&sp1C, arg1_1);
    sub_main_00386CA8(M2C_FIELD(arg0, u8 ***, 0x1E8), &sp1C);
    sp0.x = 1.0f;
    sp0.y = 1.0f;
    sp0.z = 1.0f;
    sp0.w = 1.0f;
    Vec4 * arg2_1 = &sp0;
    sub_main_004B2AFC(&sp1C, arg2_1);
    sub_main_00386E3C(M2C_FIELD(arg0, u8 ***, 0x1E8), &sp1C);
    sp0.x = 1.0f;
    sp0.y = 1.0f;
    sp0.z = 1.0f;
    sp0.w = 1.0f;
    Vec4 * arg3_1 = &sp0;
    sub_main_004B2AFC(&sp1C, arg3_1);
    sub_main_00386F90(M2C_FIELD(arg0, u8 ***, 0x1E8), &sp1C);
    sp0.x = 1.0f;
    sp0.y = 1.0f;
    sp0.z = 1.0f;
    sp0.w = 1.0f;
    Vec4 * arg4_1 = &sp0;
    sub_main_004B2AFC(&sp1C, arg4_1);
    sub_main_003870E0(M2C_FIELD(arg0, u8 ***, 0x1E8), &sp1C);
    sub_main_003878FC(M2C_FIELD(arg0, u8 ***, 0x1E8), 1);
    var_r0_2 = sub_main_001235A8(8, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_main_0039BF0C(var_r0_2);
    }
    M2C_FIELD(arg0, u8 ***, 0x1EC) = var_r0_2;
    reinterpret_cast<Unk_main_vtable_005DE108 *>(var_r0_2)->vf2(M2C_FIELD(arg0, s32 *, 0x10), 0);
    sub_main_0039BC38(M2C_FIELD(arg0, u8 ***, 0x1EC), M2C_FIELD(arg0, u8 ***, 0x1E8));
    temp_r0 = sub_main_004CD168(M2C_FIELD(arg0, s32 *, 0x1D0));
    for (var_r6 = 0; var_r6 < temp_r0; var_r6 = var_r6 + 1) {
        sub_main_003989B0(M2C_FIELD(arg0, s32 *, 0x1D0), var_r6, M2C_FIELD(arg0, s32 *, 0x37C));
        var_r4 = 0;
        do {
            temp_r0_2 = M2C_FIELD((arg0 + (var_r4 * 4)), s32 *, 0x440);
            if (temp_r0_2 != 0) {
                sub_main_003989B0(temp_r0_2, var_r6, M2C_FIELD(arg0, s32 *, 0x37C));
            }
            var_r4 += 1;
        } while (var_r4 < 2);
    }
    sub_main_0047260C(arg0, 50.0f, 0.0f);
}
