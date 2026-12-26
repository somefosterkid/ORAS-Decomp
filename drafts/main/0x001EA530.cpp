//! 0x001EA530 sub_main_001EA530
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
extern "C" s32 sub_main_0011CA10(s32 *, int);
extern "C" s32 sub_main_0011CA2C(s32 *, u8 **, int, int);
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" s32 sub_main_00128E4C(s32 *, int, s32);
extern "C" void *sub_main_0012BB4C(...);
extern "C" s32 sub_main_00139C5C(u8 *, int);
extern "C" u8 *sub_main_0014E424(u8 *, u8 **, int, int);
extern "C" s32 sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_0033A2A8(int);
extern "C" s32 sub_main_0036F060(void* obj);











extern s32 data_005D4820;

extern "C" s32 sub_main_001EA530(u8 *arg0, u8 **arg1) {
  u8 ** arg1_l = arg1;
  u8 * arg0_l = arg0;
    u8 *arg0_c = arg0_l;
    u8 sp0[0x78];
    s32 sp78;
    void *temp_r0;
    u8 *var_r0;
    sub_main_0011CA2C((s32 *)sp0, arg1_l, 0xE3, 1);
    M2C_FIELD(arg0_c, s32 *, 0x428) = sub_main_0011CA10((s32 *)sp0, 2);
    temp_r0 = sub_main_0012BB4C(arg1_l, M2C_FIELD(arg0_c, s32 *, 0x428), 0 - M2C_FIELD(*arg1_l, s32 (**)(u8 **), 0x1C)(arg1_l));
    M2C_FIELD(arg0_c, void **, 0x424) = temp_r0;
    sub_main_0015EBE0(temp_r0, M2C_FIELD(arg0_c, s32 *, 0x428));
    s32 rv = sub_main_00128E4C((s32 *)sp0, 2, M2C_FIELD(arg0_c, s32 *, 0x424));
    if (M2C_FIELD(arg0_c, s32 *, 0x428) != rv) {
        sub_00126174(0, 0, 0);
    }
    sub_main_0036F060((s32 *)sp0);
    s32 *done = &sp78;
    const s32 &priority = 0xF;
    const s32 &started = 1;
    sub_main_0033A2A8(2);
    M2C_FIELD(arg0_c, s8 *, 6) = started;
    var_r0 = sub_main_001235A8(0x34, arg1_l);
    if (var_r0 != 0) {
        s32 val = 0x1000;
        var_r0 = sub_main_0014E424(var_r0, arg1_l, val, 0);
        M2C_FIELD(var_r0, s32 **, 0) = &data_005D4820;
        M2C_FIELD(var_r0, u8 ***, 0x30) = arg1_l;
        M2C_FIELD((var_r0 + 0x28), u8 **, 0) = arg0_c;
        M2C_FIELD((var_r0 + 0x28), s32 **, 4) = done;
    }
    M2C_FIELD(arg0_c, u8 **, 8) = var_r0;
    sub_main_00139C5C(var_r0, priority);
    return 1;
}
