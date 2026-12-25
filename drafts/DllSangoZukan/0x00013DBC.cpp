//@flags: fpreg
//! DllSangoZukan:0x00013DBC sub_DllSangoZukan_00013DBC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
#include "Vec2f.h"
extern "C" s32 sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSangoZukan_00000530(...);
extern "C" s8 sub_DllSangoZukan_00000570(...);
extern "C" s32 sub_DllSangoZukan_00000578(s32, s32 *, int);
extern "C" s32 sub_DllSangoZukan_00000580(s32, Vec3 *);
extern "C" s32 sub_DllSangoZukan_00000588(s32, Vec2f *);
extern "C" s32 sub_DllSangoZukan_00000990(...);
extern "C" s32 sub_DllSangoZukan_00000A98(s32, s32, s32);
extern "C" u32 sub_DllSangoZukan_00000AC8(s32);
extern "C" u32 sub_DllSangoZukan_00000AD0(int, s32, u32, s32);
extern "C" s32 sub_DllSangoZukan_00000AD8(s32, int, s32);
extern "C" s32 sub_DllSangoZukan_00000AE0(s32, int, s32, u32);












static __forceinline u32 Call1(const s32 &a0) { return sub_DllSangoZukan_00000AC8(a0); }
extern "C" void sub_DllSangoZukan_00013DBC(u8 *arg0) {
    s32 sp0[4];
    Vec3 sp10;
    Vec2f sp20;
    s32 temp_r0;
    s32 temp_r6;
    s32 temp_r8;
    s32 temp_sb;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 var_r2;
    u32 var_r5;
    u8 *temp_r0_4;
    temp_r0 = *M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x10);
    int arg1_0 = temp_r0 + 0x2F400 + 0x398;
    temp_r0_2 = Call1(((s32) (temp_r0 + 0x3000 + 0x550)));
    var_r2 = temp_r0_2;
    if ((temp_r0_2 == 0xFF) || (var_r2 >= 0x1FU)) {
        var_r2 = 0;
    }
    temp_r0_3 = sub_DllSangoZukan_00000AD0(arg1_0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x50), var_r2, M2C_FIELD(arg0, s32 *, 8));
    var_r5 = temp_r0_3;
    if (temp_r0_3 >= 0x1FU) {
        var_r5 = 0;
        {
            u32 k0 = 0;
            sub_DllSangoZukan_000002B0(k0, 0, 0);
        }
    }
    temp_r0_4 = M2C_FIELD(arg0, u8 **, 0x18);
    temp_r8 = M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0x34), s32 *, 0xDC);
    temp_r6 = sub_DllSangoZukan_00000990(M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0x1C), s32 *, 0x54), 0);
    temp_sb = sub_DllSangoZukan_00000990(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x1C), s32 *, 0x54), 1);
    sub_DllSangoZukan_00000AD8(temp_r8, 0, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 *, 0x50));
    sub_DllSangoZukan_00000AE0(temp_r8, 1, ((s32) (temp_r0 + 0x3000 + 0x550)), var_r5);
    sub_DllSangoZukan_00000530(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0x34), s32 *, 0xD8), 1, temp_sb);
    sub_DllSangoZukan_00000A98(temp_r8, temp_r6, temp_sb);
    sp0[0] = temp_r6;
    M2C_FIELD(sp0, s8 *, 0x4) = sub_DllSangoZukan_00000570(*M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), s32 **, 0x10) + 0x14C00 + 0x368);
    M2C_FIELD(sp0, s8 *, 0x5) = 0xB;
    M2C_FIELD(sp0, s8 *, 0x6) = 0;
    M2C_FIELD(sp0, s8 *, 0x7) = 0;
    sp0[2] = 0;
    sp0[3] = -1;
    sub_DllSangoZukan_00000578(M2C_FIELD(arg0, s32 *, 0x698), &sp0[0], 0xB);
    {
        float k1 = 40.0f;
        float k2 = -175.0f;
        float k3 = 0.0f;
        M2C_FIELD(&sp10, Vec3 *, 0).Set(k1, k2, k3);
    }
    sub_DllSangoZukan_00000580(M2C_FIELD((arg0 + 0x400), s32 *, 0x298), &sp10);
    M2C_FIELD(&sp20, f32 *, 0) = 320.0f;
    M2C_FIELD(&sp20, f32 *, 4) = 60.0f;
    sub_DllSangoZukan_00000588(M2C_FIELD((arg0 + 0x400), s32 *, 0x298), &sp20);
}
