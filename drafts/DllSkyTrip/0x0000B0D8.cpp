//! DllSkyTrip:0x0000B0D8 sub_DllSkyTrip_0000B0D8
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
extern "C" s32 _ZdlPv(...);
extern "C" s32 sub_DllSkyTrip_00000190(u32 size, void* heap);
extern "C" s32 sub_DllSkyTrip_000004C0(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllSkyTrip_00000560(s32, s32, int);
extern "C" s32 sub_DllSkyTrip_00000568(s32, u16);
extern "C" s32 sub_DllSkyTrip_00000578(s32);
extern "C" s32 sub_DllSkyTrip_00000600(Vec3 *, s32, s32, s32);
extern "C" s32 sub_DllSkyTrip_00000718(s32);
extern "C" s32 sub_DllSkyTrip_00000720(s32);
extern "C" s32 sub_DllSkyTrip_00000728(...);
extern "C" s32 sub_DllSkyTrip_00000730(s32, int, int, int);
extern "C" s32 sub_DllSkyTrip_00000738(s32, int, int, s32 *, s32 *);
extern "C" s32 sub_DllSkyTrip_0000C7B4(s32 *, s32, u16);













extern "C" void sub_DllSkyTrip_0000B0D8(u8 *arg0) {
    Vec3 sp4;
    Vec3 sp10;
    s32 sp1C;
    f32 var_s16;
    s32 temp_r7;
    s32 var_r5;
    u16 temp_r6;
    u8 temp_r0;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x170);
    var_s16 = 0.0f;
    switch (temp_r0) {
    case 0:
        {
        s32 temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x180);
        var_s16 = M2C_FIELD(arg0, f32 *, 0x190) + -200.0f;
        if (M2C_FIELD(arg0, s32 *, 0x174) != temp_r0_2) {
        if (temp_r0_2 < 0) {
        M2C_FIELD(arg0, s32 *, 0x174) = temp_r0_2;
        *(s64 *)((u8 *)(((u8 *) (arg0 + 0x174))) + 0x4) = *(s64 *)((u8 *)(arg0) + 0x184);
        } else {
        s32 temp_r0_3 = sub_DllSkyTrip_00000190(0xDFA4, M2C_FIELD(arg0, void **, 0xBC));
        if (temp_r0_3 == 0) {
        var_r5 = 0;
        } else {
        var_r5 = sub_DllSkyTrip_00000560(temp_r0_3, M2C_FIELD(arg0, s32 *, 0xBC), 1);
        }
        temp_r6 = (u16) M2C_FIELD(arg0, s32 *, 0x180);
        sub_DllSkyTrip_00000568(var_r5, temp_r6);
        temp_r7 = sub_DllSkyTrip_00000718(var_r5);
        if (!(var_r5 == 0)) {
        sub_DllSkyTrip_00000578(var_r5);
        _ZdlPv();
        }
        sub_DllSkyTrip_00000728(sub_DllSkyTrip_00000720(M2C_FIELD(arg0, s32 *, 0x13C)), 0, temp_r7);
        sub_DllSkyTrip_00000730(M2C_FIELD(arg0, s32 *, 0x13C), 0, 0xD, 1);
        sub_DllSkyTrip_0000C7B4(&sp1C, M2C_FIELD(arg0, s32 *, 0x154), temp_r6);
        sub_DllSkyTrip_00000738(M2C_FIELD(arg0, s32 *, 0x13C), 0, 0xD, &sp1C, &sp1C);
        M2C_FIELD(arg0, s32 *, 0x174) = (s32) M2C_FIELD(arg0, s32 *, 0x180);
        M2C_FIELD(arg0, u8 *, 0x170) = 1U;
        M2C_FIELD(arg0, s32 *, 0x178) = (s32) M2C_FIELD(((u8 *) (arg0 + 0x180)), s32 *, 4);
        M2C_FIELD((arg0 + 0x178), s32 *, 4) = (s32) M2C_FIELD(((u8 *) (arg0 + 0x180)), s32 *, 8);
        }
        }
        break;
        }
    case 1:
        var_s16 = M2C_FIELD(arg0, f32 *, 0x190);
        if (!(M2C_FIELD(arg0, s32 *, 0x174) == M2C_FIELD(arg0, s32 *, 0x180))) {
        M2C_FIELD(arg0, s32 *, 0x174) = -1;
        M2C_FIELD(arg0, u8 *, 0x170) = 0U;
        }
        break;
    }
    sub_DllSkyTrip_00000600(&sp4, M2C_FIELD(arg0, s32 *, 0x13C), 0, 0xB);
    sp4.x += (var_s16 - sp4.x) * 0.7f;
    sub_DllSkyTrip_000004C0(M2C_FIELD(arg0, s32 *, 0x13C), 0, 0xB, &sp4);
    sub_DllSkyTrip_00000600(&sp10, M2C_FIELD(arg0, s32 *, 0x13C), 0, 0x17);
    sp10.x = sp4.x + -34.0f;
    sub_DllSkyTrip_000004C0(M2C_FIELD(arg0, s32 *, 0x13C), 0, 0x17, &sp10);
}
