//@flags: fpregO2
//! DllSparring:0x0000F234 sub_DllSparring_0000F234
#include "types.h"
#include "DllSparring/Unk_DllSparring_vtable_00019708.h"
#include "Vec3.h"
#include "MathTypes.h"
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


extern "C" s32 sub_DllSparring_000001D0(int, int, int);
extern "C" s32 sub_DllSparring_000006B0(f32 *, Mtx34 *, f32 *);
extern "C" s32 sub_DllSparring_000007D0(Mtx34 *, Mtx34 *, Mtx34 *);
extern "C" s32 sub_DllSparring_0000A0D8(Mtx34 *a0, const Vec3 *a1, f32 a2);
extern "C" u8 **sub_DllSparring_0000A828(s32, int, s32);
extern "C" s32 sub_DllSparring_0000AEC4(s32, int, s32);
extern "C" u8 **sub_DllSparring_0000AF50(...);
extern "C" s32 sub_DllSparring_0000D9CC(s32, u16, int);
extern "C" s32 sub_DllSparring_0001634C(...);









//! DllSparring:0x0000F234 sub_DllSparring_0000F234
static __forceinline void Piece1(Vec3 *twinVec) { twinVec[1].Set(0.0f, 1.0f, 0.0f); }
static __forceinline void Piece2(Vec3 *twinVec) { twinVec[2].Set(1.0f, 0.0f, 0.0f); }
static __forceinline void Piece3(Mtx34 *sp50, Vec3 *twinVec, u8 *arg2) { sub_DllSparring_0000A0D8( sp50 , &twinVec[1], M2C_FIELD(arg2, f32 *, 0x10) * 0.7111111f); }
extern "C" void sub_DllSparring_0000F234(u8 *arg0, s32 arg1, u8 *arg2) {
    s32 fld_1;
    s32 temp_r7;
    u16 var_r3;
    u8 **temp_r0_2;
    u8 **temp_r8;
    u8 **temp_sb;
    u8 **temp_r8_c;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *var_r7;
    if (sub_DllSparring_0000AEC4(M2C_FIELD(arg0, s32 *, 0xC), 1, M2C_FIELD(arg2, s32 *, 0)) != 0) {
        Vec3 twinVec[3];
        Vec4 sp10;
        Mtx34 sp20;
        Mtx34 sp50;
        Mtx34 sp80;
        temp_r6 = M2C_FIELD(arg0, u8 **, 0x18);
        temp_r7 = M2C_FIELD(arg2, s32 *, 0);
        if (M2C_FIELD(temp_r6, s32 *, 4) == 0) {
            sub_DllSparring_000001D0(0, 0, 0);
        }
        temp_r6_2 = (u8 *) ((temp_r7 * 0x4C48) + M2C_FIELD(temp_r6, s32 *, 4));
        fld_1 = M2C_FIELD(arg2, s32 *, 0x1C);
        var_r7 = M2C_FIELD(arg2, u8 *, 0x24) != 0 ? temp_r6_2 + (fld_1 * 0x280) + (M2C_FIELD(arg2, s32 *, 0x20) << 6) + 0x3348 : temp_r6_2 + (fld_1 * 0x280) + (M2C_FIELD(arg2, s32 *, 0x20) << 6) + 0x1A48;
        temp_r8 = sub_DllSparring_0000A828(M2C_FIELD(arg0, s32 *, 0xC), 1, M2C_FIELD(arg2, s32 *, 0));
        temp_r8_c = temp_r8;
        temp_sb = sub_DllSparring_0000AF50(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(var_r7, u16 *, 6), sub_DllSparring_0000D9CC(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(var_r7, u16 *, 6), 0), M2C_FIELD(arg0, s32 *, 0xC));
        M2C_FIELD(*temp_r8_c, s32 (**)(u8 **, s32, f32 *), 0xA8)(temp_r8_c, M2C_FIELD(arg2, s32 *, 4), &twinVec[0].x);
        temp_r0_2 = sub_DllSparring_0000AF50(M2C_FIELD(arg0, s32 *, 0xC), 0U, 0);
        M2C_FIELD(*temp_r0_2, s32 (**)(f32 *, u8 **), 0x34)(&sp10.x, temp_r0_2);
        if (M2C_FIELD(arg2, u16 *, 0x18) == 0) {
            sp10.x = twinVec[0].x;
        }
        if (M2C_FIELD(arg2, u16 *, 0x1A) == 0) {
            sp10.y = twinVec[0].y;
        }
        Piece1(twinVec);
        Piece2(twinVec);
        Piece3(&sp50, twinVec, arg2);
        sub_DllSparring_0000A0D8(&sp80, &twinVec[2], M2C_FIELD(arg2, f32 *, 0x14) * 0.7111111f);
        sub_DllSparring_000007D0(&sp20, &sp50, &sp80);
        sub_DllSparring_000006B0(&sp10.x, &sp20, &sp10.x);
        if (M2C_FIELD(arg2, u8 *, 0x25) != 0) {
            M2C_FIELD(*temp_r8_c, s32 (**)(u8 **, s32, s32), 0xB4)(temp_r8_c, 0x1000FA, 0);
        }
        if (M2C_FIELD(arg2, u8 *, 0x26) != 0) {
            reinterpret_cast<Unk_DllSparring_vtable_00019708 *>(temp_sb)->vf45(0x100100, 1);
        }
        twinVec[0].x = M2C_FIELD(arg2, f32 *, 8) + twinVec[0].x;
        twinVec[0].y = M2C_FIELD(arg2, f32 *, 0xC) + twinVec[0].y;
        var_r3 = M2C_FIELD(arg2, u8 *, 0x24) != 0 ? M2C_FIELD(temp_r6_2, u16 *, 0x24) : M2C_FIELD(temp_r6_2, u16 *, 0xC);
        sub_DllSparring_0001634C(temp_sb, &twinVec[0].x, &sp10.x, var_r3, var_r7);
        reinterpret_cast<Unk_DllSparring_vtable_00019708 *>(temp_sb)->vf9(0, 1, -1, 1);
    }
}
