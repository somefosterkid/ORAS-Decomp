//@flags: fpreg
//! 0x00433F50 sub_main_00433F50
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


extern "C" s32 sub_main_0012BAFC(s32, s32);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_002FF220(u8 *);
extern "C" s32 sub_main_00300CDC(...);
extern "C" s32 sub_main_003016E0(...);
extern "C" u8 sub_main_0044284C(u8 *, u8 *, int);






extern s32 data_005F63EC;

static __forceinline s32 Step1(u8 *arg0, u8 *temp_r5_s19C, u8 *temp_sl_s2AC, u8 *temp_r8_sAB0, u8 *temp_r7_s2B4, u8 *arg0_s1000) {
    s32 temp_r8_2;
    sub_main_003016E0(temp_r5_s19C + 0x1000 + 0x310, 0x200);
            {
                s8 *at_8 = &M2C_FIELD(temp_sl_s2AC, s8 *, 0x0);
                *at_8 = 1;
            }
            {
                s32 *at_2 = &M2C_FIELD(temp_r8_sAB0, s32 *, 0x0);
                *at_2 = (s32) M2C_FIELD(arg0_s1000, s32 *, 0x370);
            }
            {
                s32 *at_9 = &M2C_FIELD(temp_r7_s2B4, s32 *, 0x0);
                *at_9 = (s32) M2C_FIELD(arg0_s1000, s32 *, 0x378);
            }
            {
                s32 *at = &M2C_FIELD(temp_r5_s19C, s32 *, 0x0);
                *at = (s32) M2C_FIELD(&data_005F63EC, s32 *, 4);
            }
            temp_r8_2 = M2C_FIELD(arg0, s32 *, 0x1594);
    return temp_r8_2;
}
extern "C" u8 sub_main_00433F50(u8 *arg0) {
    void *temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r7_2;
    s32 temp_r8_2;
    u8 temp_r0;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r7;
    u8 *temp_r8;
    u8 *temp_sb;
    u8 *temp_sl;
    temp_r0 = M2C_FIELD(arg0, u8 *, 4);
    if (temp_r0 != 0) {
        temp_sb = arg0 + 0x1400;
        u8 *temp_sb_s198 = temp_sb + 0x198;
        if (!(M2C_FIELD(M2C_FIELD(temp_sb_s198, u8 **, 0x0), s8 *, 5) < 0 || M2C_FIELD(M2C_FIELD(temp_sb_s198, u8 **, 0x0), s8 *, 5) > 0)) {
            temp_r2 = arg0 + 0x1000;
            u8 *temp_r5_s19C = ((u8 *) (arg0 + 0x1400)) + 0x19C;
            M2C_FIELD(arg0, s8 *, 5) = 2;
            temp_r2_2 = temp_r2 + 0x5A0;
            M2C_FIELD(temp_r5_s19C, s32 *, 0x0) = 0;
            temp_r5_s19C = temp_r5_s19C;
            u8 *temp_r2_s5A0 = temp_r2 + 0x5A0;
            M2C_FIELD(temp_r2_s5A0, s32 *, 0x0) = 0x7530;
            M2C_FIELD(temp_r2_2, s32 *, 4) = 0;
            temp_sl = arg0 + 0x2800;
            M2C_FIELD(arg0, s32 *, 0x28A8) = 0;
            temp_r8 = arg0 + 0x2000;
            temp_r7 = arg0 + 0x2800;
            u8 *temp_sl_s2AC = temp_sl + 0x2AC;
            M2C_FIELD(temp_sl_s2AC, s8 *, 0x0) = 0;
            u8 *temp_r8_sAB0 = temp_r8 + 0xAB0;
            M2C_FIELD(temp_r8_sAB0, s32 *, 0x0) = 0;
            u8 *temp_r7_s2B4 = temp_r7 + 0x2B4;
            M2C_FIELD(temp_r7_s2B4, s32 *, 0x0) = 0;
            sub_main_003016E0(arg0 + 0x1400 + 0x1A8, 0x1300, temp_r2_2);
            u8 *arg0_s1000 = arg0 + 0x1000;
            temp_r8_2 = Step1(arg0, temp_r5_s19C, temp_sl_s2AC, temp_r8_sAB0, temp_r7_s2B4, arg0_s1000);
            if ((temp_r0_2 = M2C_FIELD(arg0_s1000, void **, 0x374)) != 0) {
                sub_main_00139DA4(temp_r0_2);
                M2C_FIELD(arg0_s1000, s32 *, 0x374) = 0;
            }
            temp_r7_2 = sub_main_002FF220(arg0 + 8) + 1;
            temp_r0_3 = sub_main_0012BAFC(temp_r8_2, temp_r7_2);
            M2C_FIELD(arg0_s1000, s32 *, 0x374) = temp_r0_3;
            sub_main_00300CDC(temp_r0_3, arg0 + 8, temp_r7_2);
            M2C_FIELD(arg0, s32 *, 0x15A4) = 1;
            M2C_FIELD(arg0, s32 *, 0x15F0) = 2;
            M2C_FIELD((arg0 + 0x1400), s32 *, 0x1EC) = (s32) M2C_FIELD(arg0_s1000, s32 *, 0x374);
            M2C_FIELD((arg0 + 0x1400), s32 *, 0x1E8) = temp_r7_2;
            return sub_main_0044284C(M2C_FIELD(temp_sb_s198, u8 **, 0x0), ((u8 *) (arg0 + 0x1400)) + 0x19C, 0x4000);
        }
        return 0U;
    }
    return temp_r0;
}
