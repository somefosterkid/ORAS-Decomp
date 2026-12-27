//@flags: noai
//! 0x004DE710 sub_main_004DE710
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_0012FE90(void* a, u32 b);


//! 0x004DE710 sub_main_004DE710
extern "C" s32 sub_main_004DE710(u8 *arg0) {
    u8* arg0_c12 = arg0;
    u8* arg0_c94 = arg0_c12;
    u8*arg0_c = arg0_c94;
    u8* arg0_c2 = arg0_c;
    u8 * arg0_l = arg0_c2;
    u8 *arg0_s = arg0_l;
    void *temp_r4;
    u16 temp_r0;
    u16 temp_r0_2;
    u16 var_r0;
    u16 var_r5;
    temp_r0 = M2C_FIELD(arg0_l, u16 *, 0x14);
    bool kHeld1 = true;
    if ((temp_r0 != 2) && (temp_r0 != 0x14)) {
        switch (temp_r0) {
        case 0:
            goto sw_0;
        case 2:
            goto sw_2;
        case 4:
            goto sw_4;
        case 5:
            goto sw_5;
        case 7:
            goto sw_7;
        case 8:
            goto sw_8;
        case 20:
            goto sw_20;
        default:
            goto block_37;
        case 1:
        case 3:
        case 6:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 21:
            if (M2C_FIELD(arg0_s, u16 *, 0x4C) != 0) {
                goto block_30;
            }
            goto block_37;
        }
    } else {
block_30:
        {
            void * rc = (void *) (*M2C_FIELD(M2C_FIELD(arg0_s, u8 **, 0x89C), s32 **, 4) + 0x13140);
            void * rc_t12 = rc;
            void * rc_t12_t18 = rc_t12;
            temp_r4 = rc_t12_t18;
        }
        temp_r0_2 = M2C_FIELD(arg0_s, u16 *, 0x18);
        if ((u32) temp_r0_2 < 0x1388U) {
            var_r0 = (temp_r0_2 - 0x800) - 0x3B8;
        } else {
            var_r0 = (temp_r0_2 - 0x1000) - 0x388;
        }
        if ((u32) (var_r5 = var_r0) >= 0x3D4U) {
            s32 arg2_2 = 0;
            bool kHeld1_in = kHeld1;
            s32 arg1_0 = 0;
            s32 arg3_1 = 0;
            sub_00126174(arg1_0, arg3_1, arg2_2);
            var_r5 = kHeld1_in;
        }
        if (sub_main_0012FE90(temp_r4, (u16) (var_r5 + 0x400 + 0x2CC)) == 0) {
            return 1;
        }
sw_0:
sw_2:
sw_4:
sw_5:
sw_7:
sw_8:
sw_20:
block_37:
        return 0;
    }
}
