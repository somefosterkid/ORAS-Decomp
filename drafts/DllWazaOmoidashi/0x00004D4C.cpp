//@flags: fpreg
//! DllWazaOmoidashi:0x00004D4C sub_DllWazaOmoidashi_00004D4C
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


extern "C" s32 sub_DllWazaOmoidashi_00000270(s32);
extern "C" s32 sub_DllWazaOmoidashi_00000278(...);
extern "C" s32 sub_DllWazaOmoidashi_00000390(...);
extern "C" s32 sub_DllWazaOmoidashi_00000398(u8 *, int, int, int);
extern "C" s32 sub_DllWazaOmoidashi_000003A0(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllWazaOmoidashi_00000448(...);
extern "C" s32 sub_DllWazaOmoidashi_00000518(...);
extern "C" s32 sub_DllWazaOmoidashi_00000530(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000570(s32, int, int, int, int);
extern "C" s32 sub_DllWazaOmoidashi_000005E0(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_000005E8(...);
extern "C" s32 sub_DllWazaOmoidashi_000005F0(...);
extern "C" s32 sub_DllWazaOmoidashi_000005F8(const void *);
extern "C" s32 sub_DllWazaOmoidashi_00000600(const void *);
extern "C" s32 sub_DllWazaOmoidashi_00000608(const void*);
extern "C" s32 sub_DllWazaOmoidashi_00000610(...);
extern "C" s32 sub_DllWazaOmoidashi_000006C0(const void *);
extern "C" s32 sub_DllWazaOmoidashi_000006C8(...);
extern "C" s32 sub_DllWazaOmoidashi_000006D0(...);
extern "C" s32 sub_DllWazaOmoidashi_000006D8(const void *);
extern "C" s32 sub_DllWazaOmoidashi_000006E0(const void *);
extern "C" u32 sub_DllWazaOmoidashi_000006E8(...);
extern "C" s32 sub_DllWazaOmoidashi_000006F0(s32, s32, s32, f32);
extern "C" s32 sub_DllWazaOmoidashi_000006F8(const void *, int);
extern "C" s32 sub_DllWazaOmoidashi_0000295C(u8 *, const void *, int, int);
extern "C" s32 sub_DllWazaOmoidashi_00003254(u8 *, const void *);
extern "C" void sub_DllWazaOmoidashi_00004D4C(u8 *arg0, const void *arg1) {
    const void *arg1_c = arg1;
    s32 temp_r6;
    s32 temp_r6_10;
    s32 temp_r6_11;
    s32 temp_r6_12;
    s32 temp_r6_13;
    s32 temp_r6_2;
    s32 temp_r6_3;
    s32 temp_r6_4;
    s32 temp_r6_5;
    s32 temp_r6_6;
    s32 temp_r6_7;
    s32 temp_r6_9;
    u32 temp_r6_8;
    sub_DllWazaOmoidashi_000005F0(M2C_FIELD(arg0, s32 *, 0x74), 0, arg1_c, 0, sub_DllWazaOmoidashi_000005E8(sub_DllWazaOmoidashi_000005E0(M2C_FIELD(arg0, s32 *, 0x5C), 0), 0x240), 0, 0, 0);
    sub_DllWazaOmoidashi_00000278(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, arg1_c);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x268, 0);
    sub_DllWazaOmoidashi_00000390(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x242, 8, sub_DllWazaOmoidashi_000005F8(arg1_c) + 0x18);
    temp_r6 = sub_DllWazaOmoidashi_000005F8(arg1_c);
    s32 rhs = sub_DllWazaOmoidashi_00000600(arg1_c);
    if (temp_r6 == rhs) {
        sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, 0x244, 0);
    } else {
        sub_DllWazaOmoidashi_00000390(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0x244, 8, sub_DllWazaOmoidashi_00000600(arg1_c) + 0x18);
    }
    if (sub_DllWazaOmoidashi_00000608(arg1_c) == 0) {
        sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, 0x2A6, 0);
        sub_DllWazaOmoidashi_000003A0(M2C_FIELD(arg0, void **, 0x5C), 0, 0x2A8, 0);
    } else {
        temp_r6_2 = sub_DllWazaOmoidashi_00000608(arg1_c);
        sub_DllWazaOmoidashi_00000610(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_2, 1);
        sub_DllWazaOmoidashi_00000398(arg0, 0, 0x2A8, 1);
    }
    temp_r6_3 = sub_DllWazaOmoidashi_000006C0(arg1_c);
    sub_DllWazaOmoidashi_000006C8(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_3);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x264, 0x15);
    temp_r6_4 = sub_DllWazaOmoidashi_000006C0(arg1_c);
    sub_DllWazaOmoidashi_000006D0(sub_DllWazaOmoidashi_00000530(M2C_FIELD(arg0, s32 *, 0x5C), 1), temp_r6_4);
    sub_DllWazaOmoidashi_00000448(arg0, 0, 0x266, sub_DllWazaOmoidashi_00000530(M2C_FIELD(arg0, s32 *, 0x5C), 1));
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x246, 7);
    temp_r6_5 = sub_DllWazaOmoidashi_000006D8(arg1_c);
    sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_5, 3, 1, 1);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x24A, 8);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x248, 9);
    temp_r6_6 = sub_DllWazaOmoidashi_000006E0(arg1_c);
    sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_6, 3, 1, 1);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x24C, 0xA);
    temp_r6_7 = sub_DllWazaOmoidashi_000006E0(arg1_c);
    temp_r6_8 = sub_DllWazaOmoidashi_000006E8(sub_DllWazaOmoidashi_000006D8(arg1_c), temp_r6_7, 0x64);
    sub_DllWazaOmoidashi_00000570(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0, 1, 1);
    sub_DllWazaOmoidashi_000006F0(M2C_FIELD(arg0, s32 *, 0x5C), 0, 0, (f32) temp_r6_8);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x24E, 0xB);
    sub_DllWazaOmoidashi_0000295C(arg0, arg1_c, 1, 0x24E);
    temp_r6_9 = sub_DllWazaOmoidashi_000006F8(arg1_c, 1);
    sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_9, 3, 1, 1);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x250, 0xC);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x252, 0xD);
    sub_DllWazaOmoidashi_0000295C(arg0, arg1_c, 2, 0x252);
    temp_r6_10 = sub_DllWazaOmoidashi_000006F8(arg1_c, 2);
    sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_10, 3, 1, 1);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x254, 0xE);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x256, 0xF);
    sub_DllWazaOmoidashi_0000295C(arg0, arg1_c, 3, 0x256);
    temp_r6_11 = sub_DllWazaOmoidashi_000006F8(arg1_c, 3);
    sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_11, 3, 1, 1);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x258, 0x10);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x25A, 0x11);
    sub_DllWazaOmoidashi_0000295C(arg0, arg1_c, 4, 0x25A);
    temp_r6_12 = sub_DllWazaOmoidashi_000006F8(arg1_c, 4);
    sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_12, 3, 1, 1);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x25C, 0x12);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x25E, 0x13);
    sub_DllWazaOmoidashi_0000295C(arg0, arg1_c, 5, 0x25E);
    temp_r6_13 = sub_DllWazaOmoidashi_000006F8(arg1_c, 5);
    sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270(M2C_FIELD(arg0, s32 *, 0x5C)), 0, temp_r6_13, 3, 1, 1);
    sub_DllWazaOmoidashi_00000398(arg0, 0, 0x260, 0x14);
    sub_DllWazaOmoidashi_00003254(arg0, arg1_c);
}
