//@flags: fpreg
//! 0x003CB178 sub_main_003CB178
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


extern "C" s32 sub_00126174(s32 *);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" u8 **sub_main_0012B740(...);
extern "C" s32 sub_main_0045079C(s32, s32, u8 **, int);
extern "C" s32 sub_main_0045AD28(s32 *, s32, s32, int);
extern "C" s32 sub_main_0045AFA0(s32 *, s32);
extern "C" s32 sub_main_004E908C(s32 *, u8 **);
extern "C" s32 sub_main_004E919C(s32 *, u8 **);
extern "C" s32 sub_main_004E91DC(s32 *, u8 **);
extern "C" s32 sub_main_004E9298(s32 *, u8 **);
extern "C" s32 sub_main_004E92D8(s32 *, u8 **);
extern "C" s32 sub_main_004E937C(s32 *, u8 **);
extern "C" s32 sub_main_004E93B8(s32 *, u8 **);
extern "C" s32 sub_main_004E93F8(s32 *, u8 **);














#include "RemovedCall.h"
static inline void TwinHeld(s32 sp0, int kHeld)
{
    sp0 = kHeld;
}

extern "C" void sub_main_003CB178(u8 *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4, u32 arg5) {
    s32 sp0;
    u8 **var_r4;
    s32 temp_r0 = sub_main_001235A8(0x10, arg2);
    if (temp_r0 == 0) {
        var_r4 = 0;
    } else {
        var_r4 = sub_main_0012B740(temp_r0, 0x11, arg2);
    }
    s32 *ptr0 = M2C_FIELD(arg0, s32 **, 0x1C);
    s32 temp_r1 = *ptr0 + 0x20400;
    if (((arg3 - 0xFF00) - 0xFE) == 0) {
        sub_main_0045AFA0(&sp0, temp_r1);
        
        s32 *spp = &sp0;
        switch (arg5) {
            /* switch 1 */
        default:
            /* switch 1 */
            break;
        case 0:
            /* switch 1 */
            sub_main_004E908C(spp, var_r4);
            break;
        case 1:
            /* switch 1 */
            sub_main_004E93F8(spp, var_r4);
            break;
        case 2:
            /* switch 1 */
            sub_main_004E92D8(spp, var_r4);
            break;
        case 3:
            /* switch 1 */
            sub_main_004E9298(spp, var_r4);
            break;
        case 4:
            /* switch 1 */
            sub_main_004E937C(spp, var_r4);
            break;
        case 5:
            /* switch 1 */
            sub_main_004E93B8(spp, var_r4);
            break;
        case 6:
            /* switch 1 */
            sub_main_004E919C(spp, var_r4);
            break;
        case 7:
            /* switch 1 */
            sub_main_004E91DC(spp, var_r4);
            break;
        }
        sub_00126174(&sp0);
    } else {
        s32 a_97 = arg3;
        sub_main_0045AD28(&sp0, temp_r1, a_97, 0);
        
        s32 *spp = &sp0;
        switch (arg5) {
            /* switch 2 */
        default:
            /* switch 2 */
            break;
        case 0:
            /* switch 2 */
            sub_main_004E908C(spp, var_r4);
            break;
        case 1:
            /* switch 2 */
            sub_main_004E93F8(spp, var_r4);
            break;
        case 2:
            /* switch 2 */
            sub_main_004E92D8(spp, var_r4);
            break;
        case 3:
            /* switch 2 */
            sub_main_004E9298(spp, var_r4);
            break;
        case 4:
            /* switch 2 */
            sub_main_004E937C(spp, var_r4);
            break;
        case 5:
            /* switch 2 */
            sub_main_004E93B8(spp, var_r4);
            break;
        case 6:
            /* switch 2 */
            sub_main_004E919C(spp, var_r4);
            break;
        case 7:
            /* switch 2 */
            sub_main_004E91DC(spp, var_r4);
            break;
        }
        sub_removed(a_97);
        sub_00126174(&sp0);
    }
    TwinHeld(sp0, 0);
    sub_main_0045079C(arg1, arg4, var_r4, 2);
    if (var_r4 != 0) {
        M2C_FIELD(*var_r4, s32 (**)(u8 **), 4)(var_r4);
    }
}
