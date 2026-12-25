//@flags: fpreg
//! DllStatus:0x000093C4 sub_DllStatus_000093C4
#include "types.h"
#include "Unk_Words.h"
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


extern "C" u8 *sub_DllStatus_000002E0(u8 *, int);
extern "C" s32 sub_DllStatus_000002F8(u32 size, void* heap);
extern "C" s32 sub_DllStatus_00000570(...);
extern "C" void *sub_DllStatus_00000910(void);
extern "C" s32 sub_DllStatus_00000918(void* owner);
extern "C" u8 *sub_DllStatus_000009E0(u8 *);
extern "C" s32 sub_DllStatus_000009E8(s32, void *, s32, s32, s32, int);
extern "C" s32 sub_DllStatus_000009F0(s32, u8 *);
extern "C" s32 sub_DllStatus_00008C34(u8 *, void *, s32);
extern s32 data_DllStatus_00000000;
extern s32 data_DllStatus_00010000;
extern s32 data_DllStatus_00010160;
extern s32 data_DllStatus_00011310;
extern s32 sub_DllStatus_00000C58;

static __forceinline Unk_Words<2> Make0(s32 v0, s32 v1) { Unk_Words<2> w; w.w[0] = v0; w.w[1] = v1; return w; }
extern "C" u8 *sub_DllStatus_000093C4(u8 *arg0, void *arg1) {
    s32 **temp_r0_2;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r3;
    u8 *temp_r4;
    s32 *temp_r0_2_s;
    u8 *temp_r0_3_c2;
    u8 *temp_r0_3_c;
    M2C_FIELD(arg0, s32 **, 0) = &data_DllStatus_00010160;
    M2C_FIELD(arg0, s8 *, 4) = 0;
    temp_r0 = sub_DllStatus_000002E0(arg0 + 8, 0);
    M2C_FIELD(temp_r0, s32 *, 8) = 0x11344;
    M2C_FIELD(temp_r0, s32 *, 0) = 0x11334;
    u8 * temp_r0_t62 = temp_r0;
    temp_r0_2_s = (s32 *) (temp_r0_t62 - 8);
    int const &c1 = 0x11310;
    *temp_r0_2_s = c1;
    temp_r0_3 = (u8 *) (sub_DllStatus_00000570(temp_r0_2_s + 0x14, &sub_DllStatus_00000C58, 0x44, 1) - 0x14);
    temp_r0_3_c2 = temp_r0_3;
    temp_r0_3_c = temp_r0_3_c2;
    M2C_FIELD(temp_r0_3_c, s32 *, 0x58) = 0;
    M2C_FIELD(temp_r0_3_c, s32 *, 0x60) = 0;
    M2C_FIELD(temp_r0_3_c, s32 *, 0x64) = 0;
    M2C_FIELD(temp_r0_3_c, s32 *, 0x68) = 0;
    M2C_FIELD(temp_r0_3_c, s8 *, 0x6C) = 0;
    temp_r0_4 = sub_DllStatus_000009E0(temp_r0_3_c + 0x70);
    temp_r4 = temp_r0_4 - 0x70;
    
    {
        s32 *at_9 = &M2C_FIELD(temp_r0_4, s32 *, 0x9C);
        *at_9 = 0;
    }
    s32 first1 = (s32) M2C_FIELD((u8 *)0x10160, s32 *, 0);
    s32 first2 = (s32) M2C_FIELD((u8 *)0x10160, s32 *, 4);
    M2C_FIELD(temp_r4, s32 *, 0x110) = first1;
    M2C_FIELD(((u8 *) (temp_r4 + 0x110)), s32 *, 4) = first2;
    M2C_FIELD(((u8 *) (temp_r4 + 0x110)), s32 *, 8) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x11C) = 0;
    M2C_FIELD(temp_r4, s8 *, 0x11D) = 1;
    temp_r6 = M2C_FIELD(&data_DllStatus_00000000, s32 *, 0xC);
    temp_r7 = M2C_FIELD(&data_DllStatus_00000000, s32 *, 0x10);
    temp_r5_2 = sub_DllStatus_00000918(sub_DllStatus_00000910());
    var_r0 = sub_DllStatus_000002F8(0x40, arg1);
    if (var_r0 != 0) {
        var_r0 = sub_DllStatus_000009E8(var_r0, arg1, temp_r6, temp_r7, temp_r5_2, 0);
    }
    M2C_FIELD(temp_r4, s32 *, 0x60) = var_r0;
    sub_DllStatus_000009F0(var_r0, temp_r4 + 0x10);
    sub_DllStatus_00008C34(temp_r4, arg1, temp_r6);
    temp_r3 = temp_r4 + 0x110;
    s32 tail0 = M2C_FIELD(&data_DllStatus_00010000, s32 *, 0xC0);
    M2C_FIELD(temp_r3, Unk_Words<2> *, 0x4) = Make0((s32) ((s32) M2C_FIELD(&data_DllStatus_00010000, s32 *, 0xC4)), (s32) (0));
    return temp_r4;
}
