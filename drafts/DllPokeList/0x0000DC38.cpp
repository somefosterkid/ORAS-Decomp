//@flags: fpreg
//! DllPokeList:0x0000DC38 sub_DllPokeList_0000DC38
#include "types.h"
#include "Unk_Words.h"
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


extern "C" s32 sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllPokeList_0000073C(int, int, int, int);
extern "C" s32 sub_DllPokeList_00000744(s32, u8 *, s32);
extern "C" s32 sub_DllPokeList_0000077C(s32, int);
extern "C" s32 sub_DllPokeList_00000784(u8 *, u8 *);
extern "C" s32 sub_DllPokeList_00006AF0(u8 *);
extern "C" s32 sub_DllPokeList_00007D48(u8 *, int);







extern s32 data_DllPokeList_00011170;
extern s32 data_DllPokeList_000111A8;

static __forceinline void Put0(Unk_Words<2> &to, const Unk_Words<2> &words) { to = words; }
extern "C" s32 sub_DllPokeList_0000DC38(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 temp_r0;
    u8 temp_r3;
    u8 *temp_r4;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x124);
    switch (temp_r0) {
        /* irregular */
    default:
        sub_DllPokeList_00000264(0, 0, 0);
        return 1;
    case 0:
        sub_DllPokeList_0000073C(2, 0, 8, 0);
        M2C_FIELD(arg0, s32 *, 0x124) = (s32) (M2C_FIELD(arg0, s32 *, 0x124) + 1);
        return 0;
    case 1:
        if (sub_DllPokeList_00000744(temp_r0, arg1, arg2) != 0) {
            M2C_FIELD(arg0, s32 *, 0x124) = (s32) (M2C_FIELD(arg0, s32 *, 0x124) + 1);
        }
        return 0;
    case 2:
        sub_DllPokeList_00006AF0(arg0);
        if (sub_DllPokeList_0000077C(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x14), s32 *, 0x1C), 2) != 0) {
            {
                u8 *g_115 = &M2C_FIELD(arg0, u8 *, 0x115);
                (*g_115) = 1U;
                M2C_FIELD(arg0, s32 *, 0x110) = sub_DllPokeList_00007D48(M2C_FIELD(arg0, u8 **, 0x90), 2);
            }
        } else {
            M2C_FIELD(arg0, u8 *, 0x115) = 0U;
            M2C_FIELD(arg0, s8 *, 0xE8) = 1;
            M2C_FIELD(arg0, s32 *, 0x110) = sub_DllPokeList_00007D48(M2C_FIELD(arg0, u8 **, 0x90), 2);
            sub_DllPokeList_00000784(arg1, arg0 + 0xE8);
        }
        /* Duplicate return node #11. Try simplifying control flow for better match */
        M2C_FIELD(arg0, s32 *, 0x124) = (s32) (M2C_FIELD(arg0, s32 *, 0x124) + 1);
        return 0;
    case 3:
        u8 *arg0_100 = arg0 + 0x100;
        if (M2C_FIELD(arg0_100, u8 *, 0x15) != 0) {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s8 *, 0) = 3;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s8 *, 1) = (s8) M2C_FIELD(arg0, s32 *, 0x110);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s16 *, 4) = 0x13;
            M2C_FIELD(arg0, s8 *, 0x114) = 1;
            M2C_FIELD(arg0, u8 *, 0x115) = 0U;
            goto block_20;
        }
        temp_r3 = M2C_FIELD(arg0, u8 *, 0x108);
        if (temp_r3 != 2) {
            if (temp_r3 == 1) {
                M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s8 *, 0) = 1;
                goto block_19;
            }
            temp_r4 = arg0 + 0x11C;
            Put0(M2C_FIELD(temp_r4, Unk_Words<2> *, 0x0), M2C_FIELD(&data_DllPokeList_00011170, Unk_Words<2> *, 0x0));
            M2C_FIELD(temp_r4, s32 *, 8) = 0;
        } else {
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s8 *, 0) = 3;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s8 *, 1) = (s8) M2C_FIELD(arg0, s32 *, 0x110);
            u8 * arg0_100_in = arg0_100;
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), u16 *, 2) = (u16) M2C_FIELD(arg0_100_in, u16 *, 0xA);
            M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x8C), s16 *, 4) = 0x13;
block_19:
            M2C_FIELD(arg0, s8 *, 0x114) = 1;
block_20:
            s32 *src = &data_DllPokeList_000111A8;
            s32 v0 = M2C_FIELD(src, s32 *, 0);
            s32 v1 = M2C_FIELD(src, s32 *, 4);
            u8 *arg0_11c_2 = arg0 + 0x11C;
            M2C_FIELD(arg0_11c_2, s32 *, 0x8) = 0;
            u8 *arg0_11c = arg0 + 0x11C;
            M2C_FIELD(arg0_11c, s32 *, 0x0) = v0;
            M2C_FIELD((arg0_11c), s32 *, 4) = v1;
        }
        /* Duplicate return node #21. Try simplifying control flow for better match */
        return 0;
    }
}
