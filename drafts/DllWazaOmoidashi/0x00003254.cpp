//@flags: fpreg
//! DllWazaOmoidashi:0x00003254 sub_DllWazaOmoidashi_00003254
#include "types.h"
struct FieldWorld;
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


extern "C" FieldWorld *sub_DllWazaOmoidashi_00000270(s32);
extern "C" s32 sub_DllWazaOmoidashi_00000280(FieldWorld* w, u32 a, u32 b);
extern "C" s32 sub_DllWazaOmoidashi_000002B0(const void*, u32);
extern "C" s32 sub_DllWazaOmoidashi_00000390(...);
extern "C" s32 sub_DllWazaOmoidashi_00000398(u8 *, int, s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000003A0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllWazaOmoidashi_00000518(...);
extern "C" s32 sub_DllWazaOmoidashi_00000570(s32, int, int, int, int);
extern "C" s32 sub_DllWazaOmoidashi_00000590(const void *, u8);
extern "C" s32 sub_DllWazaOmoidashi_00000598(const void *, u8);
extern "C" s32 sub_DllWazaOmoidashi_000005A0(s32);











extern s32 data_DllWazaOmoidashi_00006314;

extern "C" void sub_DllWazaOmoidashi_00003254(u8 *arg0, const void *arg1) {
    s32 sp8;
    s32 temp_r0;
    s32 var_r5;
    s32 *temp_r6;
    s32 *temp_r6_2;
    var_r5 = 0;
    do {
        temp_r0 = sub_DllWazaOmoidashi_000002B0(arg1, (u8)var_r5);
        if (temp_r0 == 0) {
sub_DllWazaOmoidashi_00000570(M2C_FIELD(arg0, s32 *, 0x5C), 0, var_r5 + 1, 1, 1);
            temp_r6_2 = (s32 *)((u8 *)(&data_DllWazaOmoidashi_00006314) + (var_r5 * 0x1C));
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 8), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0xC), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0x10), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0x14), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6_2, s32 *, 0x18), 0);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006314) + (var_r5 * 0x1C))), s32 *, 0), 0);
        } else {
sub_DllWazaOmoidashi_00000570(M2C_FIELD(arg0, s32 *, 0x5C), 0, var_r5 + 5, 1, 1);
            temp_r6 = (s32 *)((u8 *)(&data_DllWazaOmoidashi_00006314) + (var_r5 * 0x1C));
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 8), 1);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0xC), 1);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0x10), 1);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0x14), 1);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(temp_r6, s32 *, 0x18), 1);
            sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006314) + (var_r5 * 0x1C))), s32 *, 0), 1);
            sub_DllWazaOmoidashi_00000398(arg0, 0, M2C_FIELD(temp_r6, s32 *, 8), 3);
            sub_DllWazaOmoidashi_00000398(arg0, 0, M2C_FIELD(temp_r6, s32 *, 0xC), 5);
            sub_DllWazaOmoidashi_00000280(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r0);
            sub_DllWazaOmoidashi_00000398(arg0, 0, M2C_FIELD(temp_r6, s32 *, 0x10), 2);
            sp8 = sub_DllWazaOmoidashi_00000590(arg1, var_r5);
            sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, sp8, 2, 1, 1);
            sub_DllWazaOmoidashi_00000398(arg0, 0, M2C_FIELD(temp_r6, s32 *, 0x14), 4);
            sp8 = sub_DllWazaOmoidashi_00000598(arg1, var_r5);
            sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, sp8, 2, 1, 1);
            sub_DllWazaOmoidashi_00000398(arg0, 0, M2C_FIELD(temp_r6, s32 *, 0x18), 6);
            sub_DllWazaOmoidashi_00000390(M2C_FIELD(arg0, s32 *, 0x5C), 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllWazaOmoidashi_00006314) + (var_r5 * 0x1C))), s32 *, 0), 8, sub_DllWazaOmoidashi_000005A0(temp_r0) + 0x18);
        }
        var_r5 += 1;
    } while ((s32) var_r5 < 4);
}
