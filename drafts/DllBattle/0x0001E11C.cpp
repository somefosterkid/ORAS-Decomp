//@flags: fpreg
//! DllBattle:0x0001E11C sub_DllBattle_0001E11C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_vtable_005DF560.h"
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


extern "C" s32 sub_DllBattle_0006CF04(Unk_main_vtable_005DF560 *, u8 *, s32, int);
extern "C" s32 sub_DllBattle_0007042C(Unk_main_vtable_005DF560 *, u32, u32, s32, s32, s32);
extern "C" s32 sub_DllBattle_000715CC(void);
extern "C" s32 sub_DllBattle_00071668(int);
extern "C" s32 sub_DllBattle_000716F0(Unk_main_vtable_005DF560 *, int);
extern "C" s32 sub_DllBattle_00071748(int, int);
extern "C" s32 sub_DllBattle_0007180C(int, u8);
extern "C" s32 sub_DllBattle_000718D0(void);
extern "C" s32 sub_DllBattle_00071934(Unk_main_vtable_005DF560 *, u8 *);
extern "C" u32 sub_DllBattle_0007969C(...);
extern "C" s32 sub_DllBattle_0007A934(u8 *, int);










extern "C" void sub_DllBattle_0001E11C(Unk_main_vtable_005DF560 *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    Unk_main_vtable_005DF560 * h2 = arg0;
    u8 * h0 = arg1;
    u32 temp_r0;
    u32 temp_r0_2;
    u8 temp_r6;
    u8 *temp_r4;
    temp_r6 = M2C_FIELD(h0, u8 *, 0x19);
    temp_r4 = (u8 *)arg0 + 0x4000;
    temp_r4 = temp_r4 + 0x33C;
    switch (arg2) {
    case 3:
        goto block_10;
    case 4:
        goto block_8;
    }
    {
        s32 *at = &M2C_FIELD(temp_r4, s32 *, 0);
        at[0] = 0;
        at[1] = 0;
        at[2] = 0;
    }
    M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
    u16 h4 = (u16) (M2C_FIELD(temp_r4, u16 *, 2) & ~0x7F);
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
    M2C_FIELD(temp_r4, u16 *, 2) = h4;
block_3:
    if (!(arg3 <= 0)) {
        sub_DllBattle_000718D0();
        sub_DllBattle_0007180C(4, M2C_FIELD(h0, u8 *, 0x19));
        sub_DllBattle_00071748(0x53, 1);
        sub_DllBattle_000716F0(arg0, 0x89);
        if (sub_DllBattle_00071668(0x53) != 0) {
            sub_DllBattle_000715CC();
            sub_DllBattle_00071934(h2, temp_r4);
            M2C_FIELD(temp_r4, s32 *, 0) = 0;
            M2C_FIELD(temp_r4, s32 *, 4) = 0;
            M2C_FIELD(temp_r4, s32 *, 8) = 0;
            M2C_FIELD(temp_r4, s32 *, 0xC) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x10) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x1C) = 0;
            M2C_FIELD(temp_r4, s32 *, 0x20) = 0;
            M2C_FIELD(temp_r4, u16 *, 2) = (u16) (M2C_FIELD(temp_r4, u16 *, 2) & ~0x7F);
            sub_DllBattle_0007042C(arg0, 0x279U, sub_DllBattle_0007969C(arg0->m_4, M2C_FIELD(arg0, s32 *, 8), temp_r6), 0xA, 0, 0);
            s32 h11 = arg3;
            if (!(sub_DllBattle_0007A934(h0, 0xD) > h11)) {
                sub_DllBattle_0007042C(arg0, 0x7D2U, 0xAU, 0xA, 0, 0);
            }
            sub_DllBattle_0006CF04(arg0, h0, h11, 0);
            return;
block_8:
            M2C_FIELD(temp_r4, u16 *, 0) = 0x18C;
            s32 h10 = ~0x3F80U;
            s16 held1 = M2C_FIELD(temp_r4, u16 *, 2);
            temp_r0 = (u32) (((held1 & ~0x3f02) | 2) & 0xFFFFU) & h10;
            s32 h8 = (u16) temp_r0;
            M2C_FIELD(temp_r4, u16 *, 2) = h8;
            if (((temp_r0 << 0x12) >> 0x19) >= 8U) {
                goto block_3;
            }
            u32 h1 = 0x1FC & (temp_r0 >> 5);
            temp_r0_2 = ROTATE_RIGHT(ROTATE_RIGHT(temp_r0, 0xE) + 0x02000000, 0x12);
            s32 h7 = (u16) temp_r0_2;
            M2C_FIELD(temp_r4, u16 *, 2) = h7;
            u8 * h6 = temp_r4 + (h1);
            M2C_FIELD(h6, s32 *, 4) = (s32) temp_r6;
            goto block_3;
block_10:
            u8 * temp_r4_in = temp_r4;
            s32 h5 = M2C_FIELD(temp_r4_in, s16 *, 2) & ~0x7F;
            M2C_FIELD(temp_r4, u16 *, 0) = 0x18F;
            temp_r0 = (u32) (((h5) | 2) & 0xFFFFU) & h10;
            M2C_FIELD(temp_r4_in, u16 *, 2) = (u16) temp_r0;
            if (((temp_r0 << 0x12) >> 0x19) >= 8U) {
                goto block_3;
            }
            u8 * h12 = temp_r4_in + (0x1FC & (temp_r0 >> 5));
            temp_r0_2 = ROTATE_RIGHT(ROTATE_RIGHT(temp_r0, 0xE) + 0x02000000, 0x12);
            M2C_FIELD(temp_r4_in, u16 *, 2) = (u16) temp_r0_2;
            u8 h3 = temp_r6;
            temp_r0_2 = (s32) h3;
            M2C_FIELD(h12, s32 *, 4) = temp_r0_2;
            goto block_3;
        }
        sub_DllBattle_000715CC();
        return;
    }
    return;
}
