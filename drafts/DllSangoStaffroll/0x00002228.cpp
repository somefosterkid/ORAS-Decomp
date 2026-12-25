//! DllSangoStaffroll:0x00002228 sub_DllSangoStaffroll_00002228
#include "types.h"
struct Unk_main_vtable_005DCC80_Target;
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


extern "C" s32 sub_DllSangoStaffroll_00000288(u8 *);
extern "C" s32 sub_DllSangoStaffroll_000003B8(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
extern "C" s32 sub_DllSangoStaffroll_000003C0(s32);
extern "C" s32 sub_DllSangoStaffroll_000003C8(s32, int);
extern "C" s32 sub_DllSangoStaffroll_000003D0(...);
extern "C" s32 sub_DllSangoStaffroll_000003D8(s32, s32, int, s32, s32);
extern "C" s32 sub_DllSangoStaffroll_00002E4C(...);







extern "C" void sub_DllSangoStaffroll_00002228(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r8;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    if (M2C_FIELD(arg0, u8 *, 0x54) != 0) {
        temp_r4 = M2C_FIELD(arg0, u8 **, 0x50);
        temp_r0 = M2C_FIELD(temp_r4, u8 **, 0x14);
        if ((temp_r0 != 0) && (sub_DllSangoStaffroll_00000288(temp_r0) != 0)) {
            temp_r0_2 = M2C_FIELD(temp_r4, s32 *, 0x98);
            if ((temp_r0_2 != 0) && (temp_r0_2 != 4)) {
            } else {
                temp_r0_3 = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x14), u8 **, 0xC);
                u8 *temp_r0_3_200 = temp_r0_3 + 0x200;
                temp_r1 = M2C_FIELD(temp_r0_3_200, u8 *, 0x6D);
                if (temp_r1 != 0) {
                    sub_DllSangoStaffroll_00002E4C(temp_r4, temp_r1);
                    if (M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x14), u8 **, 0xC), u8 *, 0x26E) != 0) {
                        sub_DllSangoStaffroll_000003B8(M2C_FIELD((temp_r4 + 4), Unk_main_vtable_005DCC80_Target **, 4), M2C_FIELD(temp_r4, s32 *, 4), 0);
                    }
                } else {
                    if (M2C_FIELD(temp_r0_3_200, u8 *, 0x6E) != 0) {
                        sub_DllSangoStaffroll_000003B8(M2C_FIELD(temp_r4, Unk_main_vtable_005DCC80_Target **, 8), M2C_FIELD(temp_r4, s32 *, 4), 0);
                    }
                    sub_DllSangoStaffroll_00002E4C(temp_r4);
                }
            }
        }
    }
    temp_r4_2 = M2C_FIELD(arg0, u8 **, 0x90);
    if (temp_r4_2 != 0) {
        temp_r8 = sub_DllSangoStaffroll_000003C0(M2C_FIELD(temp_r4_2, s32 *, 0x18));
        temp_r7 = sub_DllSangoStaffroll_000003D0(temp_r8, sub_DllSangoStaffroll_000003C8(M2C_FIELD(temp_r4_2, s32 *, 0x18), 0));
        temp_r6 = sub_DllSangoStaffroll_000003D0(temp_r8, sub_DllSangoStaffroll_000003C8(M2C_FIELD(temp_r4_2, s32 *, 0x18), 2));
        sub_DllSangoStaffroll_000003D0(temp_r8, sub_DllSangoStaffroll_000003C8(M2C_FIELD(temp_r4_2, s32 *, 0x18), 1));
        temp_r0_4 = M2C_FIELD(temp_r4_2, s32 *, 0x38);
        if (temp_r0_4 != 0) {
            sub_DllSangoStaffroll_000003D8(temp_r0_4, M2C_FIELD(temp_r4_2, s32 *, 0x18), 0, temp_r7, temp_r6);
        }
        temp_r0_5 = M2C_FIELD(temp_r4_2, s32 *, 0x2C);
        if (temp_r0_5 != 0) {
            sub_DllSangoStaffroll_000003D8(temp_r0_5, M2C_FIELD(temp_r4_2, s32 *, 0x18), 0, temp_r7, temp_r6);
        }
    }
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x94);
    if (temp_r4_3 != 0) {
        temp_r7_2 = sub_DllSangoStaffroll_000003C0(M2C_FIELD(temp_r4_3, s32 *, 0x18));
        temp_r6_2 = sub_DllSangoStaffroll_000003D0(temp_r7_2, sub_DllSangoStaffroll_000003C8(M2C_FIELD(temp_r4_3, s32 *, 0x18), 0));
        temp_r5 = sub_DllSangoStaffroll_000003D0(temp_r7_2, sub_DllSangoStaffroll_000003C8(M2C_FIELD(temp_r4_3, s32 *, 0x18), 2));
        sub_DllSangoStaffroll_000003D0(temp_r7_2, sub_DllSangoStaffroll_000003C8(M2C_FIELD(temp_r4_3, s32 *, 0x18), 1));
        temp_r0_6 = M2C_FIELD(temp_r4_3, s32 *, 0x28);
        if (temp_r0_6 != 0) {
            sub_DllSangoStaffroll_000003D8(temp_r0_6, M2C_FIELD(temp_r4_3, s32 *, 0x18), 0, temp_r6_2, temp_r5);
        }
    }
}
