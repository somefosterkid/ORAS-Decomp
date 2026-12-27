//@flags: fpreg
//! 0x00481204 sub_main_00481204
#include "types.h"
#include "Unk_main_vtable_005E118C.h"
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


extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_00123574(...);
extern "C" s32 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_0014EA9C(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_004815C0(...);
extern "C" s32 sub_main_00481CFC(...);
extern "C" f32 sub_main_004C91D4(s32);








extern "C" void sub_main_00481204(u8 *arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 **temp_r4;
    s32 *var_r6;
    s32 temp_r0;
    void *temp_r6;
    s32 var_r4;
    s32 kept = 0;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x160);
    var_r6 = M2C_FIELD((temp_r0 + (arg4 * 4)), s32 **, 0);
    if (var_r6 == 0) {
        if (arg1 != 0) {
        } else {
            goto block_12;
        }
        temp_r4 = (s32 **) (temp_r0 + (arg4 * 4));
        {
            s32 arg5_2 = 4;
            temp_r6 = M2C_FIELD(arg1, void **, arg5_2);
        }
        if ((s32) M2C_FIELD(arg0, s32 *, 0x174) <= 0) {
            goto block_11;
        } else {
            *temp_r4 = sub_main_001235A8(0x20, temp_r6);
            **temp_r4 = sub_main_00123574(M2C_FIELD(arg0, s32 *, 0x174) * 0xA8, temp_r6);
        }
        s32 var_r4_2 = 0;
        var_r6 = *temp_r4;
        if (var_r6 == 0) {
            goto block_11;
        }
        if (!((s32) M2C_FIELD(arg0, s32 *, 0x174) <= 0)) {
            do {
                sub_main_0015EBE0((void *)(*var_r6 + (var_r4_2 * 0xA8)), 0xA8);
                var_r4_2 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x174) > var_r4_2);
        } else {
            goto block_3;
        }
    } else {
        var_r4 = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x174) <= 0) {
        } else {
            do {
                sub_main_0015EBE0((void *)(*var_r6 + (var_r4 * 0xA8)), 0xA8);
                var_r4 += 1;
            } while ((s32) M2C_FIELD(arg0, s32 *, 0x174) > var_r4);
        }
    }
block_3:;
    {
        s32 *at = &M2C_FIELD(var_r6, s32 *, 8);
        *at = kept;
    }
    M2C_FIELD(var_r6, f32 *, 0x10) = 0.0f;
    M2C_FIELD(var_r6, f32 *, 0xC) = 0.0f;
    M2C_FIELD(var_r6, f32 *, 0x18) = 0.0f;
    M2C_FIELD(var_r6, s32 *, 0x1C) = kept;
    for (;;) {
        M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x160) + (arg4 * 4)), u8 **, 0), s32 *, 0x1C) = 1;
        sub_main_00481CFC(arg0, arg2, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x160) + (arg4 * 4)), s32 *, 0));
        reinterpret_cast<Unk_main_vtable_005E118C *>(arg0)->vf59(arg4, 0.0f, sub_main_004C91D4(M2C_FIELD(M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x160) + (arg4 * 4)), u8 **, 0), s32 *, 4)));
        sub_main_004815C0(arg0, M2C_FIELD((M2C_FIELD(arg0, s32 *, 0x160) + (arg4 * 4)), s32 *, 0));
        return;
block_11:;
        sub_00126174(0, 0, 0);
    }
block_12:;
    sub_main_0014EA9C(0, 0, 0);
    return;
}
