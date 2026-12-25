//! DllBattle:0x0002017C sub_DllBattle_0002017C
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


extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00070E8C(u8 *, u8 *, u16, int);
extern "C" s32 sub_DllBattle_00070FD0(u8 *);
extern "C" s32 sub_DllBattle_000715CC(...);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(u8 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, int);
extern "C" s32 sub_DllBattle_000718D0(s32);
extern "C" s32 sub_DllBattle_00071934(u8 *, u8 *);
extern "C" s32 sub_DllBattle_00071F78(...);











static __forceinline void Piece1(s32 v1_1, u8 v2_1) { sub_DllBattle_00071F78( v1_1 , 0x2E, (u32) v2_1 ); }
static __forceinline void Piece2(s32 v1_2, u8 v2_2) { sub_DllBattle_00071F78( v1_2 , 0x2E, (u32) v2_2 ); }
extern "C" s32 sub_DllBattle_0002017C(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r7;
    s32 temp_sb;
    s32 var_r8;
    u16 temp_r8;
    u16 temp_r8_2;
    u8 temp_r6;
    u8 temp_r8_3;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r7_2;
    u8 *temp_r7_3;
    u8 *temp_r8_4;
    {
        u8 rc = M2C_FIELD(arg1, u8 *, 6);
        temp_r6 = rc;
    }
    temp_r7 = M2C_FIELD(arg0_c, s32 *, 8);
    if ((u32) temp_r6 >= 0x18U) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_2 = (u8 *) (temp_r7 + (temp_r6 * 4));
    if (M2C_FIELD(temp_r6_2, u8 **, 0x84) == 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    temp_r6_3 = M2C_FIELD(temp_r6_2, u8 **, 0x84);
    temp_r7_2 = arg0_c + 0x4000;
    temp_r7_3 = temp_r7_2 + 0x37C;
    if (M2C_FIELD(arg1, u8 *, 6) != ((u32) (M2C_FIELD(arg1, s32 *, 0) << 0x13) >> 0x1B)) {
        temp_r0 = sub_DllBattle_00070FD0(temp_r7_3);
        temp_r8 = M2C_FIELD(arg1, u16 *, 4);
        sub_DllBattle_000718D0(temp_r0);
        sub_DllBattle_0007180C(2, M2C_FIELD(temp_r6_3, u8 *, 0x19));
        sub_DllBattle_0007180C(0x2E, temp_r8);
        sub_DllBattle_00071748(0x42, 0);
        sub_DllBattle_000716F0(arg0_c, 0xA6);
        temp_r0_2 = sub_DllBattle_00071668(0x42);
        if (temp_r0_2 != 0) {
            var_r8 = 1;
        } else {
            var_r8 = 0;
        }
        sub_DllBattle_000715CC(temp_r0_2);
        M2C_FIELD(temp_r7_3, s32 *, 0x0) = temp_r0;
        if (var_r8 != 0) {
            {
                s32 rc = sub_DllBattle_00070FD0(temp_r7_3);
                temp_r0_3 = rc;
            }
            sub_DllBattle_000718D0(temp_r0_3);
            sub_DllBattle_0007180C(2, M2C_FIELD(temp_r6_3, u8 *, 0x19));
            sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0_c, 0xA7));
            M2C_FIELD(temp_r7_3, s32 *, 0) = temp_r0_3;
            return 0;
        }
    }
    temp_r0_4 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r0_4 & 0x800000) {
        sub_DllBattle_00071F78(M2C_FIELD(arg0_c, s32 *, 0xC), 0x66, (u32) (temp_r0_4 << 0x13) >> 0x1B);
    }
    u16 *at1 = &M2C_FIELD(temp_r6_3, u16 *, 0x12);
    {
        u16 rc = *at1;
        temp_r8_2 = rc;
    }
    sub_DllBattle_00071934(arg0_c, arg1 + 0xC);
    if (M2C_FIELD(arg1, u8 *, 7) != 0) {
        M2C_FIELD(temp_r6_3, s16 *, 0x14) = 0;
        Piece1(M2C_FIELD(arg0_c, s32 *, 0xC), M2C_FIELD(arg1, u8 *, 6));
    }
    sub_DllBattle_00070E8C(arg0_c, temp_r6_3, M2C_FIELD(arg1, u16 *, 4), 0);
    if ((M2C_FIELD(arg1, u16 *, 4) == 0) && (M2C_FIELD(arg1, u8 *, 0xA) != 0)) {
        temp_r0_5 = sub_DllBattle_00070FD0(temp_r7_3);
        sub_DllBattle_000718D0(temp_r0_5);
        sub_DllBattle_0007180C(2, M2C_FIELD(temp_r6_3, u8 *, 0x19));
        sub_DllBattle_0007180C(0x2E, temp_r8_2);
        sub_DllBattle_0007180C(0x52, 1U);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0_c, 0x9B));
        M2C_FIELD(temp_r7_3, s32 *, 0x0) = temp_r0_5;
    }
    temp_r0_6 = M2C_FIELD(arg1, s32 *, 0);
    if (temp_r0_6 & 0x800000) {
        sub_DllBattle_00071F78(M2C_FIELD(arg0_c, s32 *, 0xC), 0x67, (u32) (temp_r0_6 << 0x13) >> 0x1B);
    }
    if (M2C_FIELD(arg1, u8 *, 8) != 0) {
        temp_r8_3 = M2C_FIELD(arg1, u8 *, 9);
        temp_sb = M2C_FIELD(arg0_c, s32 *, 8);
        if ((u32) temp_r8_3 >= 0x18U) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        u8 * arg0_in = arg0_c;
        temp_r8_4 = (u8 *) (temp_sb + (temp_r8_3 * 4));
        if (M2C_FIELD(temp_r8_4, u8 **, 0x84) == 0) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        M2C_FIELD(M2C_FIELD(temp_r8_4, u8 **, 0x84), s16 *, 0x14) = 0;
        Piece2(M2C_FIELD(arg0_in, s32 *, 0xC), M2C_FIELD(arg1, u8 *, 9));
    }
    if (*at1 != 0) {
        temp_r0_7 = sub_DllBattle_00070FD0(temp_r7_3);
        sub_DllBattle_000718D0(temp_r0_7);
        sub_DllBattle_0007180C(2, M2C_FIELD(temp_r6_3, u8 *, 0x19));
        sub_DllBattle_0007180C(0x2F, 0xFU);
        sub_DllBattle_000715CC(sub_DllBattle_000716F0(arg0_c, 0x9C));
        M2C_FIELD(temp_r7_3, s32 *, 0x0) = temp_r0_7;
    }
    return 1;
}
