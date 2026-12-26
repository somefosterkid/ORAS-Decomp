//@flags: fpreg
//! DllBattle:0x00053794 sub_DllBattle_00053794
#include "types.h"
#include <new>
#include "Unk_Rec12_DllBattle_00001668.h"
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_00000508(s32, s32, s32);
extern "C" u8 sub_DllBattle_000009A8(u16, int);
extern "C" s32 sub_DllBattle_00001020(s32, int);
extern "C" s32 sub_DllBattle_00001618(u8 *, int);
extern "C" s32 sub_DllBattle_00001638(void);
extern "C" s32 sub_DllBattle_00001640(s32, s32, int);
extern "C" s32 sub_DllBattle_00001648(s32, s32);
extern "C" s32 sub_DllBattle_00001650(u16, s32);
extern "C" s32 sub_DllBattle_00001658(...);
extern "C" s32 sub_DllBattle_00001660(s32, u16);
extern "C" s32 sub_DllBattle_00001668(...);
extern "C" s32 sub_DllBattle_00001680(s32, u16);
extern "C" s32 sub_DllBattle_00001688(s32);
extern "C" s32 sub_DllBattle_00001690(s32);
extern "C" void *sub_DllBattle_00001698(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllBattle_00056F24(s32 *, u8);
extern "C" s8 sub_DllBattle_00056F68(s32 *, u8);
extern "C" s32 sub_DllBattle_00064AAC(s32, int, s32 *);
























extern s32 data_DllBattle_000DB230;
extern s32 data_DllBattle_00104AC8;
extern s32 data_DllBattle_000DB210[8];
extern "C" s32 sub_DllBattle_00001670(void *obj, u16 a);
extern "C" s32 sub_DllBattle_00001678(void *obj, u16 a);
extern "C" u8 *sub_DllBattle_00000540(s32 a0, s32 a1);
extern "C" void sub_DllBattle_00053794(u8 *arg0, u8 arg1) {
    void *arg0_t;
    s32 arg1_t;
    s32 *temp_r7;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r7_2;
    s32 var_r0;
    s32 var_r1;
    u16 temp_r6_2;
    u32 temp_r6_3;
    u32 temp_r6_4;
    u32 var_r5_2;
    u32 var_r5_3;
    u8 temp_r0_2;
    u8 var_r1_2;
    u8 var_r1_3;
    u8 var_r5;
    u8 var_r6;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *arg0_n;
    void *heap;
    u8 arg1_in;
    u16 arg1_191;
    s32 arg0_191;
    s32 v1670;
    s32 v1678;
    u8 *at_2;
    arg0_t = (void *)arg0;
    arg1_t = (s32)arg1;
    arg0_n = (u8 *)arg0_t;
    heap = M2C_FIELD(arg0_n, void **, 0xC);
    temp_r6 = M2C_FIELD(arg0_n, s32 *, 0x10);
    var_r0 = sub_DllBattle_000001E8(0x14, M2C_FIELD(arg0, void **, 0xC));
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00001638();
    }
    M2C_FIELD(arg0, s32 *, 0x108) = var_r0;
    sub_DllBattle_00001640(var_r0, temp_r6, 0);
    sub_DllBattle_00001648(M2C_FIELD(arg0, s32 *, 0x108), temp_r6);
    temp_r6_2 = M2C_FIELD(arg0, u16 *, 0xF8);
    u32 h2 = sub_DllBattle_00001618(arg0 + 4, 0);
    temp_r0 = h2;
    sub_DllBattle_00001650(temp_r6_2, temp_r0);
    sub_DllBattle_00001658(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), 0x14, temp_r0);
    arg1_in = (u8)arg1_t;
    if (arg1_in != 4) {
        arg1_in = arg1;
        temp_r7 = M2C_FIELD(arg0, s32 **, 0xF4);
        u8 h0 = arg1_in;
        var_r5 = sub_DllBattle_00056F68(temp_r7, h0);
        var_r6 = sub_DllBattle_00056F24(temp_r7, arg1_in) + var_r5;
    } else {
        temp_r0_2 = sub_DllBattle_000009A8(M2C_FIELD(arg0, u16 *, 0xF8), 0);
        var_r5 = temp_r0_2;
        var_r6 = temp_r0_2;
    }
    {
        Unk_Rec12_DllBattle_00001668 rec_0;
        rec_0.m_4 = 1;
        rec_0.m_0 = 2;
        rec_0.m_8 = 1;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, u8), 0x14)(arg0, M2C_FIELD(arg0, s32 *, 0xE0), 0x18, var_r5);
        rec_0.m_0 = 2;
        rec_0.m_4 = 1;
        rec_0.m_8 = 1;
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, u8), 0x14)(arg0, M2C_FIELD(arg0, s32 *, 0xE0), 0x1C, var_r6);
        temp_r5 = M2C_FIELD(arg0, s32 *, 0xE0);
        arg1_191 = M2C_FIELD(arg0, u16 *, 0xF8);
        arg0_191 = M2C_FIELD(arg0, s32 *, 0x108);
        temp_r7_2 = sub_DllBattle_00001660(arg0_191, arg1_191);
        temp_r5_2 = sub_DllBattle_00001020(temp_r5, 0x4B);
        s32 h3 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_r1 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 0x10);
        temp_r2 = (var_r1 - 0xFF00) - 0xFF;
        if (temp_r2 == 0) {
            var_r1 = M2C_FIELD(arg0, s32 *, 0x30);
        }
        sub_DllBattle_00001668(&rec_0.m_0, sub_DllBattle_00000508(h3, var_r1, temp_r2), temp_r7_2);
        sub_DllBattle_00064AAC(temp_r5_2, 0, &rec_0.m_0);
    }
    v1670 = sub_DllBattle_00001670(M2C_FIELD(arg0_n, void **, 0x108), M2C_FIELD(arg0_n, u16 *, 0xF8));
    temp_r6_3 = (u32)((s16)v1670 * (s16)0xCD) >> 11;
    var_r5_2 = 0;
    do {
        u32 h1 = M2C_FIELD(arg0_n, s32 *, 0xE0);
        temp_r0_3 = sub_DllBattle_00000540(h1, data_DllBattle_000DB210[var_r5_2]);
        if (temp_r0_3 != 0) {
            var_r1_2 = M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE;
            if (var_r5_2 < temp_r6_3) {
                var_r1_2 |= 1;
            }
            M2C_FIELD(temp_r0_3, u8 *, 0xB7) = var_r1_2;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 8U);
    v1678 = sub_DllBattle_00001678(M2C_FIELD(arg0_n, void **, 0x108), M2C_FIELD(arg0_n, u16 *, 0xF8));
    temp_r6_4 = (u32)((s16)v1678 * (s16)0xCD) >> 11;
    var_r5_3 = 0;
    do {
        temp_r0_4 = sub_DllBattle_00000540(M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000DB230) + (var_r5_3 * 4))), s32 *, 0));
        if (temp_r0_4 != 0) {
            var_r1_3 = M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE;
            if (var_r5_3 < temp_r6_4) {
                var_r1_3 |= 1;
            }
            {
                at_2 = &M2C_FIELD(temp_r0_4, u8 *, 0xB7);
                *at_2 = var_r1_3;
            }
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        var_r5_3 += 1;
    } while (var_r5_3 < 8U);
    sub_DllBattle_00001658(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), 0x1E, sub_DllBattle_00001680(M2C_FIELD(arg0, s32 *, 0x108), M2C_FIELD(arg0, u16 *, 0xF8)));
    sub_DllBattle_00001688(M2C_FIELD(arg0, s32 *, 0x108));
    sub_DllBattle_00001690(M2C_FIELD(arg0, s32 *, 0x108));
    if (M2C_FIELD(arg0, s32 *, 0x108) != 0) {
        operator delete(sub_DllBattle_00001698(M2C_FIELD(arg0, void **, 0x108)));
    }
}
