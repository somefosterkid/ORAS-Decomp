//@flags: fpreg
//! 0x0047A124 sub_main_0047A124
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
extern "C" s32 sub_main_0013EFB0(s32, int);
extern "C" s32 sub_main_00371A80(...);
extern "C" s32 sub_main_00392098(...);
extern "C" s32 sub_main_00399354(s32, u8 *, s32, u8 *);
extern "C" s32 sub_main_004C8860(s32);
extern "C" s32 sub_main_004C886C(s32, int);
extern "C" s32 sub_main_004C896C(...);
extern "C" s32 sub_main_004CDED0(...);










static inline bool Test(u8 *p, u32 i) { return (M2C_FIELD(p, s32 *, 0x24) & (1 << i)) != 0; }
extern "C" void sub_main_0047A124(u8 *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x29) != 0 && M2C_FIELD(arg0, u8 *, 0x18) == 0) {
        u8 **obj = M2C_FIELD(arg0, u8 ***, 0x14);
        M2C_FIELD(*obj, s32 (**)(u8 **), 0x48)(obj);
        u8 *sp8 = 0;
        s32 spC = 0;
        if (sub_main_004CDED0(M2C_FIELD(arg0, s32 *, 0x114), &sp8, &spC, "dummy") != 0) {
            for (u32 i = 0; i < 3; i++) {
                switch (M2C_FIELD(arg0, s32 *, 0x1C)) {
                case 0:
                    if (i != 0 && i != 2) continue;
                    break;
                case 1:
                    if (i != 1) continue;
                    break;
                case 3:
                    continue;
                default:
                    sub_00126174(0, 0, 0);
                    continue;
                }
                if (!Test(arg0, i)) {
                    M2C_FIELD(arg0, s32 *, 0x24) |= 1 << i;
                } else {
                    sub_main_00399354(M2C_FIELD(arg0, s32 *, 0x114), sp8, spC, arg0 + (i * 0x44) + 0x2C);
                    s32 n = sub_main_004C886C(M2C_FIELD(arg0, s32 *, 8), i);
                    sub_main_00392098(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, u8 ***, 0x14), sub_main_004C896C(sub_main_004C8860(M2C_FIELD(arg0, s32 *, 8)), n), M2C_FIELD(arg0, s32 *, 0x20), 0);
                }
                s32 pane = M2C_FIELD(arg0, s32 *, 8);
                if (arg1 == 0 && i == 2) {
                    if (sub_main_0013EFB0(pane, 0U) != 0) {
                        s32 n = sub_main_004C886C(M2C_FIELD(arg0, s32 *, 8), 0U);
                        sub_main_00371A80(sub_main_004C8860(M2C_FIELD(arg0, s32 *, 8)), n, 0, M2C_FIELD(arg0, s32 *, 0x100));
                    }
                    return;
                }
                if (sub_main_0013EFB0(pane, i) != 0) {
                    s32 n = sub_main_004C886C(M2C_FIELD(arg0, s32 *, 8), i);
                    sub_main_00371A80(sub_main_004C8860(M2C_FIELD(arg0, s32 *, 8)), n, 0, M2C_FIELD((arg0 + (i * 4)), s32 *, 0xF8));
                }
            }
        }
    }
}
