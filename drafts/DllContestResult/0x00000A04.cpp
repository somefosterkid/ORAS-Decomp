//@flags: fpreg
//! DllContestResult:0x00000A04 sub_DllContestResult_00000A04
#include "types.h"
struct Unk_FSPart;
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


extern "C" u8 **sub_DllContestResult_00000190(u32 size, void* heap);
extern "C" s32 sub_DllContestResult_000001D8(u8 **, int);
extern "C" s32 sub_DllContestResult_000001E0(u8 **);
extern "C" s32 sub_DllContestResult_000001E8(...);
extern "C" u8 **sub_DllContestResult_000001F0(u8 **);
extern "C" u8 **sub_DllContestResult_000001F8(u8 **, s32, int, int);
extern "C" s32 sub_DllContestResult_00000200(s32, u8 **);
extern "C" u8 **sub_DllContestResult_00000208(u8 **);
extern "C" s32 sub_DllContestResult_00000210(Unk_FSPart* p, u16 a, u16 b, void* heap);
extern "C" s32 sub_DllContestResult_00000218(int);
extern "C" u8 **sub_DllContestResult_00000220(...);
extern "C" u8 **sub_DllContestResult_00000228(u8 **);
extern "C" s32 sub_DllContestResult_00000230(void);
extern "C" s32 sub_DllContestResult_00000238(u8 *, void *, s32);
extern "C" s32 sub_DllContestResult_00000240(int, s32);















static inline void TwinHeld(u8 ** temp_r0, int kHeld)
{
    if (temp_r0 != 0) {
        sub_DllContestResult_000001D8(temp_r0, kHeld);
    }
}

extern "C" void sub_DllContestResult_00000A04(u8 *arg0, void *arg1, s32 arg2) {
    u32 var_r5;
    u8 **temp_r0;
    u8 **temp_r0_2;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r0_4;
    u8 **var_r0_5;
    u8 **var_r0_6;
    u8 **var_r0_7;
    u8 **var_r0_8;
    u8 *temp_r1;

    temp_r0 = sub_DllContestResult_00000190(0x218, arg1);
    u8 **temp_r0_s = temp_r0;
    TwinHeld(temp_r0_s, 536);
    M2C_FIELD(arg0, u8 ***, 0xCDC) = temp_r0_s;
    sub_DllContestResult_000001E0(temp_r0);
    sub_DllContestResult_000001E8(0x53, 0x53, M2C_FIELD((arg0 + 0xC00), s32 *, 0xDC) + 8);
    var_r5 = 0;
    do {
        var_r0 = sub_DllContestResult_00000190(0x1C, arg1);
        if (var_r0 != 0) {
            var_r0 = sub_DllContestResult_000001F0(var_r0);
        }
        temp_r1 = arg0 + (var_r5 * 4);
        var_r5 += 1;
        M2C_FIELD(temp_r1, u8 ***, 0xCC0) = var_r0;
    } while (var_r5 < 2U);
    var_r0_2 = sub_DllContestResult_00000190(0x214, arg1);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllContestResult_000001F8(var_r0_2, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF8), s32 *, 0x30), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCC8) = var_r0_2;
    M2C_FIELD(arg0, s8 *, 0xCF0) = 0;
    M2C_FIELD(arg0, s8 *, 0xCF4) = 0;
    var_r0_3 = sub_DllContestResult_00000190(0x214, arg1);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllContestResult_000001F8(var_r0_3, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF8), s32 *, 0x34), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCCC) = var_r0_3;
    M2C_FIELD(arg0, s8 *, 0xCF1) = 1;
    M2C_FIELD(arg0, s8 *, 0xCF5) = 1;
    var_r0_4 = sub_DllContestResult_00000190(0x214, arg1);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllContestResult_000001F8(var_r0_4, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF8), s32 *, 0x38), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCD0) = var_r0_4;
    M2C_FIELD(arg0, s8 *, 0xCF2) = 2;
    M2C_FIELD(arg0, s8 *, 0xCF6) = 2;
    var_r0_5 = sub_DllContestResult_00000190(0x214, arg1);
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllContestResult_000001F8(var_r0_5, M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF8), s32 *, 0x3C), 0, 0);
    }
    M2C_FIELD(arg0, u8 ***, 0xCD4) = var_r0_5;
    M2C_FIELD(arg0, s8 *, 0xCF3) = 3;
    M2C_FIELD(arg0, s8 *, 0xCF7) = 3;
    sub_DllContestResult_00000200(M2C_FIELD(arg0, s32 *, 0xCC0), M2C_FIELD(arg0, u8 ***, 0xCC8));
    sub_DllContestResult_00000200(M2C_FIELD(arg0, s32 *, 0xCC0), M2C_FIELD(arg0, u8 ***, 0xCCC));
    sub_DllContestResult_00000200(M2C_FIELD(arg0, s32 *, 0xCC4), M2C_FIELD(arg0, u8 ***, 0xCD0));
    sub_DllContestResult_00000200(M2C_FIELD((arg0 + 0xC00), s32 *, 0xC4), M2C_FIELD((arg0 + 0xC00), u8 ***, 0xD4));
    M2C_FIELD(arg0, s8 *, 0xCD8) = 0;
    var_r0_6 = sub_DllContestResult_00000190(0xBAC, arg1);
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllContestResult_00000208(var_r0_6);
    }
    M2C_FIELD(arg0, u8 ***, 0xCE4) = var_r0_6;
    M2C_FIELD(*var_r0_6, s32 (**)(u8 **, void *), 0x14)(var_r0_6, arg1);
    sub_DllContestResult_00000210(M2C_FIELD((arg0 + 0xC00), Unk_FSPart **, 0xE4), 4, 0x32, arg1);
    temp_r0_2 = sub_DllContestResult_00000190(4, arg1);
    if (temp_r0_2 != 0) {
        *temp_r0_2 = 0;
    }
    M2C_FIELD(arg0, u8 ***, 0xCE0) = temp_r0_2;
    var_r0_7 = sub_DllContestResult_00000190(0x28, arg1);
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllContestResult_00000220(var_r0_7, sub_DllContestResult_00000218(8), 0x92, arg1, 0, 5);
    }
    M2C_FIELD(arg0, u8 ***, 0xCE8) = var_r0_7;
    var_r0_8 = sub_DllContestResult_00000190(0x10, arg1);
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllContestResult_00000228(var_r0_8);
    }
    M2C_FIELD(arg0, u8 ***, 0xCEC) = var_r0_8;
    sub_DllContestResult_00000230();
    M2C_FIELD(arg0, s32 *, 0x888) = (s32) M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xCF8), s32 *, 0xA4);
    void *arg1_s = arg1;
    sub_DllContestResult_00000238(arg0, arg1_s, arg2);
    sub_DllContestResult_00000240(1, M2C_FIELD(arg0, s32 *, 0x20));
}
