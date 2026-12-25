//! DllStatus:0x0000E234 sub_DllStatus_0000E234
#include "types.h"
struct Unk_main_Heap;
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


extern "C" s32 sub_DllStatus_000002F8(u32 size, Unk_main_Heap* heap);
extern "C" u8 *sub_DllStatus_00000910(void);
extern "C" s32 sub_DllStatus_00000918(void* owner);
extern "C" s32 sub_DllStatus_00000B90(...);
extern "C" s32 sub_DllStatus_00000B98(void);
extern "C" s32 sub_DllStatus_00000BA0(s32, s32);
extern "C" s32 sub_DllStatus_00000BA8(s32, s32);
extern "C" s32 sub_DllStatus_00000BB0(s32, s32, s32, int);
extern "C" s32 sub_DllStatus_00000BB8(s32, s32 *, s32, s32);
extern "C" s32 sub_DllStatus_00000BC0(int);
extern "C" s32 sub_DllStatus_00000BC8(...);
extern "C" s32 sub_DllStatus_00000BD0(s32, Unk_main_Heap *);
extern "C" s32 sub_DllStatus_00000BD8(...);
extern "C" s32 sub_DllStatus_00000BE0(s32, s32);
extern "C" s32 sub_DllStatus_00000BE8(...);
extern "C" s32 sub_DllStatus_00000BF0(s32, Unk_main_Heap *, int);
extern "C" s32 sub_DllStatus_00000BF8(s32, Unk_main_Heap *);
extern "C" s32 sub_DllStatus_00000C00(s32, Unk_main_Heap *);
extern "C" s32 sub_DllStatus_00000C08(Unk_main_Heap *, int);
extern s32 data_DllStatus_00000000;
extern s32 data_DllStatus_00010000;
extern s32 data_DllStatus_00015530;

static __forceinline s32 Step1(s32 temp_r8, s32 var_r0_9, u8 *temp_r7, Unk_main_Heap *temp_r4_in) {
    s32 var_r0_10;
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x24) = var_r0_9;
    sub_DllStatus_00000BE0(M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x20), var_r0_9);
    var_r0_10 = sub_DllStatus_000002F8(0x1C, temp_r4_in);
    if (var_r0_10 != 0) {
        var_r0_10 = sub_DllStatus_00000BE8(var_r0_10, temp_r4_in, temp_r8, 0x20, sub_DllStatus_00000918(temp_r7));
    }
    return var_r0_10;
}
extern "C" void sub_DllStatus_0000E234(void) {
    s32 sp8;
    s32 temp_r0;
    Unk_main_Heap *temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r8;
    s32 var_r0;
    s32 var_r0_10;
    s32 var_r0_11;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r0_7;
    s32 var_r0_8;
    s32 var_r0_9;
    u8 *temp_r7;
    sub_DllStatus_00000B90(&data_DllStatus_00000000, 0x6D, 0x380000, 0x6E, 0x01400000);
    temp_r4 = M2C_FIELD(&data_DllStatus_00000000, Unk_main_Heap **, 4);
    Unk_main_Heap * temp_r4_in = temp_r4;
    temp_r8 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00000000) + 4)), s32 *, 4);
    temp_r5 = M2C_FIELD(&data_DllStatus_00000000, s32 *, 0xC);
    temp_r6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStatus_00000000) + 0xC)), s32 *, 4);
    temp_r7 = sub_DllStatus_00000910();
    temp_r0 = sub_DllStatus_00000B98();
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0) = temp_r0;
    sub_DllStatus_00000BA0(temp_r0, temp_r6);
    sub_DllStatus_00000BA8(temp_r5, temp_r6);
    var_r0 = sub_DllStatus_000002F8(0x6C, temp_r4_in);
    if (var_r0 != 0) {
        var_r0 = sub_DllStatus_00000BB0(var_r0, temp_r5, temp_r6, 0);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 4) = var_r0;
    sp8 = M2C_FIELD(&data_DllStatus_00010000, s32 *, 4);
    var_r0_2 = sub_DllStatus_000002F8(4, temp_r4_in);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllStatus_00000BB8(var_r0_2, &sp8, temp_r5, temp_r6);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 8) = var_r0_2;
    var_r0_3 = sub_DllStatus_000002F8(0x28, temp_r4_in);
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllStatus_00000BC8(var_r0_3, sub_DllStatus_00000BC0(8), 0x4E, temp_r4_in, 1, 5);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0xC) = var_r0_3;
    var_r0_4 = sub_DllStatus_000002F8(0x28, temp_r4_in);
    if (var_r0_4 != 0) {
        var_r0_4 = sub_DllStatus_00000BC8(var_r0_4, sub_DllStatus_00000BC0(8), 0x40, temp_r4_in, 1, 5);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x10) = var_r0_4;
    var_r0_5 = sub_DllStatus_000002F8(0x28, temp_r4_in);
    if (var_r0_5 != 0) {
        var_r0_5 = sub_DllStatus_00000BC8(var_r0_5, sub_DllStatus_00000BC0(8), 0x24, temp_r4_in, 1, 5);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x14) = var_r0_5;
    var_r0_6 = sub_DllStatus_000002F8(0x28, temp_r4_in);
    if (var_r0_6 != 0) {
        var_r0_6 = sub_DllStatus_00000BC8(var_r0_6, sub_DllStatus_00000BC0(8), 0x10, temp_r4_in, 1, 5);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x18) = var_r0_6;
    var_r0_7 = sub_DllStatus_000002F8(0x28, temp_r4_in);
    if (var_r0_7 != 0) {
        var_r0_7 = sub_DllStatus_00000BC8(var_r0_7, sub_DllStatus_00000BC0(8), 0x1C, temp_r4_in, 1, 5);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x1C) = var_r0_7;
    var_r0_8 = sub_DllStatus_000002F8(0x28, temp_r4_in);
    if (var_r0_8 != 0) {
        var_r0_8 = sub_DllStatus_00000BD0(var_r0_8, temp_r4_in);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x20) = var_r0_8;
    var_r0_9 = sub_DllStatus_000002F8(0x20, temp_r4_in);
    if (var_r0_9 != 0) {
        var_r0_9 = sub_DllStatus_00000BD8(var_r0_9, temp_r4_in, sub_DllStatus_00000918(temp_r7), 0x1B);
    }
    var_r0_10 = Step1(temp_r8, var_r0_9, temp_r7, temp_r4_in);
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x28) = var_r0_10;
    sub_DllStatus_00000BF0(var_r0_10, temp_r4_in, 1);
    var_r0_11 = sub_DllStatus_000002F8(0x28, temp_r4_in);
    if (var_r0_11 != 0) {
        var_r0_11 = sub_DllStatus_00000BF8(var_r0_11, temp_r4_in);
    }
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x2C) = var_r0_11;
    sub_DllStatus_00000C00(var_r0_11, temp_r4_in);
    M2C_FIELD(&data_DllStatus_00015530, s32 *, 0x30) = (s32) (*M2C_FIELD(temp_r7, s32 **, 0x1C) + 0x13400 + 0x248);
    sub_DllStatus_00000C08(temp_r4_in, 2);
}
