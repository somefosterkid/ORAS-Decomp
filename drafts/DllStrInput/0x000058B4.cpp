//@flags: fpreg
//! DllStrInput:0x000058B4 sub_DllStrInput_000058B4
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


extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" s32 sub_DllStrInput_000001A8(u32 size, void* heap);
extern "C" s32 sub_DllStrInput_00000218(s32, int, int, int, u8 *);
extern "C" s32 sub_DllStrInput_00000220(s32, int, int, int, int);
extern "C" s32 sub_DllStrInput_000004E8(s32, u8 *);
extern "C" s32 sub_DllStrInput_000004F0(...);
extern "C" s32 sub_DllStrInput_000004F8(s32, u8 *, int, int);
extern "C" s32 sub_DllStrInput_00000500(s32, u8 *, int, int, int);
extern "C" s32 sub_DllStrInput_00000508(s32, int, u8 *);
extern "C" s32 sub_DllStrInput_00000510(s32, int, u8 *);
extern "C" s32 sub_DllStrInput_00000518(...);
extern "C" s32 sub_DllStrInput_00000520(s32, int);
extern "C" s32 sub_DllStrInput_00000528(s32, int, int);
extern "C" s32 sub_DllStrInput_00000530(...);
extern "C" s32 sub_DllStrInput_00000538(...);
extern "C" s32 sub_DllStrInput_00000540(s32, int, int, u8 *, int);
extern "C" void *sub_DllStrInput_00000548(int, s32, int);
extern "C" s32 sub_DllStrInput_00000550(s32, int, void *, int);
extern "C" s32 sub_DllStrInput_00000558(void* p);
extern "C" s32 sub_DllStrInput_00005590(u8 *, u8 *);




















extern s32 data_DllStrInput_0000719C;
extern s32 data_DllStrInput_000073B8;
extern s32 data_DllStrInput_000073D4;
extern s32 data_DllStrInput_000073F0;
extern s32 data_DllStrInput_00007444;
extern s32 data_DllStrInput_00007494;

extern "C" void sub_DllStrInput_000058B4(u8 *arg0, u8 *arg1) {
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r2;
    s32 var_r2_2;
    u8 *temp_ip;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r1_3;
    u8 *temp_r1_4;
    u8 *temp_r2;
    u8 *temp_r2_2;
    s32 *temp_r7_3;
    u8 *temp_r8;
    void * held1 = M2C_FIELD(arg1, void **, 4);
    var_r0 = sub_DllStrInput_000001A8(0x40, held1);
    if (var_r0 != 0) {
        var_r0 = sub_DllStrInput_000004E8(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    sub_DllStrInput_000004F0(sub_DllStrInput_00000180());
    sub_DllStrInput_000004F8(M2C_FIELD(arg0, s32 *, 4), arg1, 0x80, 0xA);
    sub_DllStrInput_00000500(M2C_FIELD(arg0, s32 *, 4), arg1, 0, 0, 0);
    sub_DllStrInput_00000508(M2C_FIELD(arg0, s32 *, 4), 5, arg1);
    sub_DllStrInput_00000510(M2C_FIELD(arg0, s32 *, 4), 4, arg1);
    sub_DllStrInput_00000518(M2C_FIELD(arg0, s32 *, 4), 0, &data_DllStrInput_00007444, 4, arg1, 1);
    sub_DllStrInput_00000520(M2C_FIELD(arg0, s32 *, 4), 0x10000);
    sub_DllStrInput_00000528(M2C_FIELD(arg0, s32 *, 4), 1, 0);
    sub_DllStrInput_00000528(M2C_FIELD(arg0, s32 *, 4), 2, 0);
    sub_DllStrInput_00000528(M2C_FIELD(arg0, s32 *, 4), 3, 0);
    s8 h4 = M2C_FIELD(arg0, u8 *, 8);
    if (h4 != 0) {
        sub_DllStrInput_00000530(M2C_FIELD(arg0, s32 *, 4), &data_DllStrInput_00007494, 0, 5, 1, 0);
    } else {
        sub_DllStrInput_00000538(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg1, s32 *, 0xC), M2C_FIELD((arg1 + 0xC), s32 *, 4), &data_DllStrInput_00007494, 0, 5, 1, 0);
    }
    sub_DllStrInput_00000540(M2C_FIELD(arg0, s32 *, 4), 0x27, 1, arg1, 8);
    temp_r4 = (u8 *)(sub_DllStrInput_00000548(0x2BC, M2C_FIELD(arg1, s32 *, 4), 1));
    var_r1 = 0;
    temp_ip = (u8 *)((s32 *)(((u8 *)(&data_DllStrInput_0000719C)) + 0x1F8));
loop_8:
    var_r0_2 = 0;
loop_9:
    temp_r7 = var_r0_2 + (var_r1 * 2);
    temp_r8 = temp_ip + (var_r0_2 * 4);
    temp_r7_2 = temp_r7 + 9;
    temp_r2 = temp_r4 + (temp_r7 * 0x14);
    var_r0_2 += 1;
    M2C_FIELD(temp_r2, s32 *, 4) = 1;
    M2C_FIELD(temp_r2, s32 *, 0) = temp_r7_2;
    M2C_FIELD(temp_r2, s32 *, 0xC) = 0x69;
    M2C_FIELD(temp_r2, s32 *, 8) = (s32) M2C_FIELD(temp_r8, s32 *, 0x1C);
    M2C_FIELD(temp_r2, s32 *, 0x10) = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllStrInput_0000719C) + ((u8)var_r1 * 4))), s32 *, 4);
    if (var_r0_2 < 2) {
        goto loop_9;
    }
    var_r1 += 1;
    if (var_r1 < 0xF) {
        goto loop_8;
    }
    var_r0_3 = 0;
loop_12:
    temp_r1 = temp_r4 + (var_r0_3 * 0x14);
    M2C_FIELD(temp_r1, u8 *, 0x25C) = 1;
    M2C_FIELD(temp_r1, s32 *, 0x258) = (s32) (var_r0_3 + 0x27);
    temp_r6 = M2C_FIELD((temp_ip + (var_r0_3 * 4)), s32 *, 0);
    var_r0_3 += 1;
    temp_r1_2 = temp_r1 + 0x260;
    M2C_FIELD(temp_r1_2, s32 *, 0) = temp_r6;
    M2C_FIELD(temp_r1_2, s32 *, 4) = 0x6A;
    {
        u8 *temp_r1_2_4 = temp_r1_2 + 0x4;
        M2C_FIELD((temp_r1_2_4), s32 *, 4) = 0x32;
    }
    if (var_r0_3 < 5) {
        goto loop_12;
    }
    sub_DllStrInput_00000550(M2C_FIELD(arg0, s32 *, 4), 3, temp_r4, 0x23);
    sub_DllStrInput_00000558(temp_r4);
    temp_r4_2 = (u8 *)(sub_DllStrInput_00000548(0xF0, M2C_FIELD(arg1, s32 *, 4), 1));
    var_r1_2 = 0;
loop_14:
    var_r0_4 = 0;
loop_15:
    s32 * h2 = (s32 *)((u8 *)(&data_DllStrInput_000073B8) + (var_r0_4 * 4));
    temp_r7_3 = h2;
    temp_r6_2 = var_r0_4 + (var_r1_2 * 6);
    var_r0_4 += 1;
    u32 h0 = temp_r6_2 * 0x14;
    temp_r2_2 = temp_r4_2 + (h0);
    M2C_FIELD(temp_r2_2, s32 *, 4) = 1;
    M2C_FIELD(temp_r2_2, s32 *, 0) = ((s32) (temp_r6_2 + 1));
    u8 * h3 = temp_r2_2;
    M2C_FIELD(h3, s32 *, 0xC) = 0x81;
    s32 * h1 = (s32 *)((u8 *)(&data_DllStrInput_000073B8) - 0x3B8);
    M2C_FIELD(h3, s32 *, 8) = (s32) M2C_FIELD(temp_r7_3, s32 *, 4);
    M2C_FIELD(h3, s32 *, 0x10) = (s32) M2C_FIELD(((h1) + (var_r1_2 * 4)), s32 *, 0);
    if (var_r0_4 < 6) {
        goto loop_15;
    }
    var_r1_2 += 1;
    if (var_r1_2 < 2) {
        goto loop_14;
    }
    sub_DllStrInput_00000550(M2C_FIELD(arg0, s32 *, 4), 4, temp_r4_2, 0xC);
    sub_DllStrInput_00000558(temp_r4_2);
    temp_r4_3 = (u8 *)(sub_DllStrInput_00000548(0x2148, M2C_FIELD(arg1, s32 *, 4), 1));
    var_r0_5 = 0;
loop_18:
    var_r2 = 0;
loop_19:
    temp_r6_3 = var_r2 + (var_r0_5 * 6);
    temp_r1_3 = temp_r4_3 + (temp_r6_3 * 0x14);
    { s32 *at_16 = &M2C_FIELD(temp_r1_3, s32 *, 4); *at_16 = 1; }
    M2C_FIELD(temp_r1_3, s32 *, 0) = (s32) (temp_r6_3 + 7);
    temp_r6_4 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStrInput_000073D4) + (var_r2 * 4))), s32 *, 0);
    M2C_FIELD(temp_r1_3, s32 *, 0xC) = 0x1F9;
    var_r2 += 1;
    M2C_FIELD(temp_r1_3, s32 *, 8) = temp_r6_4;
    M2C_FIELD(temp_r1_3, s32 *, 0x10) = (s32) M2C_FIELD(temp_r7_3 + var_r0_5, s32 *, 0);
    if (var_r2 < 6) {
        goto loop_19;
    }
    var_r0_5 += 1;
    if (var_r0_5 < 0x47) {
        goto loop_18;
    }
    sub_DllStrInput_00000550(M2C_FIELD(arg0, s32 *, 4), 1, temp_r4_3, 0x1AA);
    sub_DllStrInput_00000558(temp_r4_3);
    temp_r4_4 = (u8 *)(sub_DllStrInput_00000548(0x1860, M2C_FIELD(arg1, s32 *, 4), 1));
    var_r0_6 = 0;
loop_22:
    var_r2_2 = 0;
loop_23:
    temp_r6_5 = var_r2_2 + (var_r0_6 * 6);
    temp_r1_4 = temp_r4_4 + (temp_r6_5 * 0x14);
    M2C_FIELD(temp_r1_4, s32 *, 4) = 1;
    M2C_FIELD(temp_r1_4, s32 *, 0) = (s32) (temp_r6_5 + 7);
    temp_r6_6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllStrInput_000073F0) + (var_r2_2 * 4))), s32 *, 0);
    M2C_FIELD(temp_r1_4, s32 *, 0xC) = 0x329;
    var_r2_2 += 1;
    M2C_FIELD(temp_r1_4, s32 *, 8) = temp_r6_6;
    M2C_FIELD(temp_r1_4, s32 *, 0x10) = (s32) M2C_FIELD(temp_r7_3 + var_r0_6, s32 *, 0);
    if (var_r2_2 < 6) {
        goto loop_23;
    }
    var_r0_6 += 1;
    if (var_r0_6 < 0x34) {
        goto loop_22;
    }
    sub_DllStrInput_00000550(M2C_FIELD(arg0, s32 *, 4), 2, temp_r4_4, 0x138);
    sub_DllStrInput_00000558(temp_r4_4);
    sub_DllStrInput_00000218(M2C_FIELD(arg0, s32 *, 4), 1, 0x86, 0x14, arg1);
    sub_DllStrInput_00000218(M2C_FIELD(arg0, s32 *, 4), 1, 0x88, 0x15, arg1);
    sub_DllStrInput_00000218(M2C_FIELD(arg0, s32 *, 4), 2, 0x2E6, 0x16, arg1);
    sub_DllStrInput_00000218(M2C_FIELD(arg0, s32 *, 4), 2, 0x2E9, 0x17, arg1);
    sub_DllStrInput_00000220(M2C_FIELD(arg0, s32 *, 4), 4, 0, 1, 1);
    sub_DllStrInput_00000220(M2C_FIELD(arg0, s32 *, 4), 1, 6, 1, 1);
    sub_DllStrInput_00000220(M2C_FIELD(arg0, s32 *, 4), 2, 6, 1, 1);
    sub_DllStrInput_00005590(arg0, arg1);
    return;
}
