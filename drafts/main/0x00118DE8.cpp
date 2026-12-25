//! 0x00118DE8 sub_main_00118DE8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "armintr.h"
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


extern "C" s32 _ZN2nn3nex14RecursiveMutex6UnlockEv(...);
extern "C" s32 sub_main_001177B0(...);
extern "C" s32 sub_main_00123E70(u8 *, s32);
extern "C" u64 sub_main_00125170(s32 *, u8 *);
extern "C" s32 sub_main_00133218(s64 ns);
extern "C" s32 sub_main_00145D88(s32 *, int);
extern "C" s32 sub_main_0016008C(s32 *);
extern "C" s32 sub_main_00160294(...);









extern s32 data_0059F0BC;
extern s32 data_00617104;
extern s32 data_0066E318;
extern s32 sub_main_004C4D44;

extern "C" void sub_main_00118DE8(u8 *arg0) {
    s32 sp0[2];
    s32 var_r0;
    s32 var_r1;
    u8 temp_r0;

loop_1:
    sub_main_00160294(&data_0066E318);
    if ((data_00617104 != 0) || (var_r0 = sub_main_001177B0(&data_00617104, M2C_FIELD(&data_0059F0BC, s32 *, 8)), ((var_r0 & 0x80000000 & 0x80000000) == 0))) {
        var_r0 = 0;
    }
    var_r1 = var_r0 & 0x80000000;
    if (!(var_r1 & 0x80000000)) {
        sub_main_00123E70(arg0 + 0xC, M2C_FIELD(&data_0059F0BC, s32 *, 0));
        sp0[0] = data_00617104;
        var_r1 = (u32) (sub_main_00125170(&sp0[0], arg0) >> 32);
        if (data_00617104 != 0) {
            var_r1 = (u32) (armintr_svc35() >> 32);
            data_00617104 = M2C_FIELD(&data_0059F0BC, s32 *, 4);
        }
    } else if ((var_r0 == 0xD0401834) && (*arg0 == 2)) {
        sub_main_00133218((s64)(&sub_main_004C4D44));
        _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_0066E318);
        goto loop_1;
    }
    _ZN2nn3nex14RecursiveMutex6UnlockEv(&data_0066E318, var_r1);
    temp_r0 = *arg0;
    if ((temp_r0 != 2) && (temp_r0 != 5)) {
        sp0[0] = 0;
        sp0[1] = 0;
        sub_main_00145D88(&sp0[0], 1);
        sub_main_0016008C(&sp0[0]);
    }
}
