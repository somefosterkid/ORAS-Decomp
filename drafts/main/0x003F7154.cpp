//@flags: O2
//! 0x003F7154 sub_main_003F7154
#include "types.h"
#include "nw_ut_Flag_g6t897.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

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


extern "C" s32 sub_main_003F7018(u8 *, u16);
extern "C" s32 sub_main_003FB3A0(u8 *, u32);


static inline u8 * ihget_ub_main_003F7154_0_c(u8 * p) { return M2C_FIELD(p, u8 * *, 0x369C); }
static inline s32 ihget_ub_main_003F7154_1_c(u8 * p) { return M2C_FIELD(p, s32 *, 4); }
static inline u16 ihget_ub_main_003F7154_2_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x54); }
static inline u16 ihget_ub_main_003F7154_3_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x52); }
static inline u16 ihget_ub_main_003F7154_4_c(u8 * p) { return M2C_FIELD(p, u16 *, 0x10); }
static inline s32 ihget_ub_main_003F7154_5_c(u8 * p) { return M2C_FIELD(p, s32 *, 0x29C); }
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern "C" void sub_main_003F7154(u8 *arg0, s16 arg1) {
    arg1 = arg1;
    u8 *arg0_c = arg0;
    u8 *arg0_c_s2 = arg0_c;
    u8 *arg0_c_s = arg0_c_s2;
    u8 *temp_r5;
    u32 var_r4 = 0;
    s16 h3 = arg1;
    if (IsIndexValid(0, M2C_FIELD(arg0_c_s, u16 *, 0x36A0))) {
        do {
            u8 * temp_r0 = ihget_ub_main_003F7154_0_c(temp_r5) + (var_r4 * 0xAB0);
            s32 temp_r1 = ihget_ub_main_003F7154_1_c(temp_r0);
            s32 var_r2 = (nw::ut::CheckFlag<u32>(temp_r1, 1U)) ? 1 : 0;
            s32 teq;
            if (((teq = (var_r2) ^ 1, teq == 0)) && (!nw::ut::CheckFlag<u32>(temp_r1, 0x40U))) {
                u16 temp_r2 = h3;
                if ((ihget_ub_main_003F7154_2_c(temp_r0) != temp_r2) && (ihget_ub_main_003F7154_3_c(temp_r0) != temp_r2)) {
                    u32 var_r1 = 0x80000 & ~temp_r1;
                    if (nw::ut::CheckFlag<u32>(temp_r1, 0x80000U)) {
                        var_r1 = M2C_FIELD(arg0_c_s, u16 *, 0x36AC) - 1;
                        M2C_FIELD(arg0_c_s2, u16 *, 0x36AC) = var_r1;
                    }
                    u32 a_97 = var_r1;
                    u32 temp_sl = ihget_ub_main_003F7154_4_c(temp_r0);
                    sub_main_003FB3A0(temp_r0, a_97);
                    sub_main_003F7018(arg0_c, temp_sl);
                }
                {
                    u8 * h2 = temp_r5;
                    s16 *at = &M2C_FIELD((ihget_ub_main_003F7154_5_c(h2) + (var_r4 * 0xAB0)), s16 *, 0x18);
                    *at = 0x7D0;
                }
            }
            var_r4 += 1;
        } while ((u32) M2C_FIELD(arg0_c, u16 *, 0x36A0) > var_r4);
    }
}
