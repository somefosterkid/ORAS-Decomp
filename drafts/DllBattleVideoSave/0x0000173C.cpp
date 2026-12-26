//! DllBattleVideoSave:0x0000173C sub_DllBattleVideoSave_0000173C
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


extern "C" s32 sub_DllBattleVideoSave_000001D0(s32, int);
extern "C" s32 sub_DllBattleVideoSave_000001D8(s32, int);
extern "C" s32 sub_DllBattleVideoSave_00000310(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattleVideoSave_00000340(s32, int, int, int, int);
extern "C" u64 sub_DllBattleVideoSave_00000348(void);
extern "C" s32 sub_DllBattleVideoSave_0000129C(u8 *, s32, s32);
extern "C" s32 sub_DllBattleVideoSave_00001404(u8 *);







extern s32 data_DllBattleVideoSave_00003000;

static inline void TwinHeld(u8 * arg0, s32 temp_r0, s32 temp_r1, s32 temp_r2, u64 temp_ret, u8 * temp_r5, int kHeld)
{
        temp_r5 = M2C_FIELD(arg0, u8 **, 0x38);
        if (M2C_FIELD(temp_r5, u8 *, 0xA4) != 0) {
            sub_DllBattleVideoSave_00000340(M2C_FIELD(temp_r5, s32 *, 0x5C), 0, 1, 1, 1);
            if (M2C_FIELD(temp_r5, u8 *, 0x90) == 0) {
                M2C_FIELD(temp_r5, s32 *, 0x98) = kHeld;
                temp_ret = sub_DllBattleVideoSave_00000348();
                temp_r0 = (u32) temp_ret;
                temp_r1 = (u32) (temp_ret >> 32);
                temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x98);
                { u8 *at_1 = &M2C_FIELD(temp_r5, u8 *, 0x90); *at_1 = 1U; }
                M2C_FIELD(temp_r5, s32 *, 0x88) = temp_r0;
                M2C_FIELD(temp_r5, s32 *, 0x94) = (s32) (temp_r2 + 1);
                M2C_FIELD(temp_r5, s32 *, 0x8C) = temp_r1;
                sub_DllBattleVideoSave_0000129C(temp_r5, temp_r1, temp_r2);
            }
        } else {
            sub_DllBattleVideoSave_00000310(0, 0, 0);
        }
}

extern "C" s32 sub_DllBattleVideoSave_0000173C(u8 *arg0) {
    u8 *arg0_s = arg0;
    s32 *gp_data_DllBattleVideoSave_00003000 = &data_DllBattleVideoSave_00003000;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    u64 temp_ret;
    u8 temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    s32 done;

    const int &jt2 = M2C_FIELD(arg0, s32 *, 0x54);
    if (jt2 == 0) {
        TwinHeld(arg0, temp_r0, temp_r1, temp_r2, temp_ret, temp_r5, 60);
    }
    done = sub_DllBattleVideoSave_00001404(arg0);
    temp_r5_2 = M2C_FIELD(arg0_s, u8 **, 0x38);
    temp_r0_2 = M2C_FIELD(temp_r5_2, u8 *, 0x90);
    if (done != 0) {
        if (temp_r0_2 == 1) {
            sub_DllBattleVideoSave_00000340(M2C_FIELD(temp_r5_2, s32 *, 0x5C), 0, 0, 1, 1);
        }
        M2C_FIELD(temp_r5_2, u8 *, 0x90) = 0U;
        M2C_FIELD(arg0_s, s32 *, 0x54) = 0;
        return 1;
    }
    if (temp_r0_2 != 0) {
        return 0;
    }
    M2C_FIELD(temp_r5_2, s32 *, 0x84) = 0;
    u8 *temp_r5_2_s = temp_r5_2;
    sub_DllBattleVideoSave_000001D0(M2C_FIELD(temp_r5_2_s, s32 *, 0x74), 0);
    sub_DllBattleVideoSave_000001D8(M2C_FIELD(temp_r5_2_s, s32 *, 0x10), 0);
    M2C_FIELD(temp_r5_2_s, u64 *, 0x7C) = M2C_FIELD(gp_data_DllBattleVideoSave_00003000, u64 *, 0x78);
    { s8 *at_8 = &M2C_FIELD(arg0_s, s8 *, 0x58); *at_8 = 0; }
    M2C_FIELD(arg0_s, s32 *, 0x54) = 0;
    return 1;
}
