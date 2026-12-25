//@flags: fpregO2
#include <math.h>
//! DllPokeList:0x00000E38 sub_DllPokeList_00000E38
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
#include "Unk_Rec12_DllPokeList_0000027C.h"
extern "C" s32 sub_DllPokeList_000001A4(void*, u32);
extern "C" s32 sub_DllPokeList_000001C4(u8 *);
extern "C" s32 sub_DllPokeList_0000025C(s32, s32, s32, Vec3 *);
extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000026C(u8 *);
extern "C" s32 sub_DllPokeList_00000274(...);
extern "C" s32 sub_DllPokeList_0000027C(s32, s32, s32, f32 *);







#include "DllPokeList/PokeListLayoutView.h"
extern PokeListPaneRow data_DllPokeList_000116E8[];

static __forceinline u8 FindSlot(const u8 *st, s32 page) {
    for (u8 i = 0; i < 8; i++) { if (st[0x43 + i] == page) return i; }
    sub_DllPokeList_00000264(0, 0, 0);
    return 9;
}
extern "C" void sub_DllPokeList_00000E38(u8 *arg0, s32 arg1) {
    Unk_Rec12_DllPokeList_0000027C rec_8;
    Vec3 sp14;
    s32 temp_r0;
    s32 temp_r7;
    s32 temp_sb;
    s32 var_r1;
    u8 var_r0;
    u8 *temp_r0_2;
    temp_r7 = M2C_FIELD(arg0, s32 *, 4);
    temp_sb = sub_DllPokeList_000001A4(arg0 + 4 + 8, 0);
    temp_r0 = sub_DllPokeList_000001C4(arg0 + 0xC);
    sub_DllPokeList_0000025C(temp_r0, temp_sb, data_DllPokeList_000116E8[arg1].m_0[1], &sp14);
    var_r0 = FindSlot((const u8 *)temp_r7, arg1);
    if (M2C_FIELD(((u8 *) (arg0 + var_r0)), u8 *, 0xBC) == 0) {
        return;
    }
    temp_r0_2 = arg0 + (var_r0 * 0xC);
    f32 dx = M2C_FIELD(temp_r0_2, f32 *, 0x5C) - sp14.x;
    f32 dy = M2C_FIELD(temp_r0_2, f32 *, 0x60) - sp14.y;
    f32 dz = M2C_FIELD(temp_r0_2, f32 *, 0x64) - sp14.z;
    var_r1 = 0;
    f32 sx = dx * 0.2f;
    f32 sz = dz * 0.2f;
    f32 sy = dy * 0.2f;
    rec_8.m_0 = sp14.x + sx;
    f32 rhs = sy;
    rec_8.m_4 = sp14.y + rhs;
    rec_8.m_8 = sp14.z + sz;
    if (M2C_BITWISE(s32, fabsf(dx)) < 0x3DCCCCCD) {
        var_r1 = 1;
        rec_8.m_0 = M2C_FIELD(temp_r0_2, f32 *, 0x5C);
    }
    if (M2C_BITWISE(s32, fabsf(dy)) < 0x3DCCCCCD) {
        var_r1 |= 2;
        rec_8.m_4 = M2C_FIELD(temp_r0_2, f32 *, 0x60);
    }
    rec_8.m_8 = 0.0f;
    if (var_r1 == 3) {
        sub_DllPokeList_00000274(sub_DllPokeList_0000026C(arg0 + 0xC), 0, -1, data_DllPokeList_000116E8[arg1].m_0[1], 2, 0x16F);
        M2C_FIELD(((u8 *) (arg0 + var_r0)), u8 *, 0xBC) = 0U;
    }
    sub_DllPokeList_0000027C(temp_r0, temp_sb, data_DllPokeList_000116E8[arg1].m_0[1], &rec_8.m_0);
}
