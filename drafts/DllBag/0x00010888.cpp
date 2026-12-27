//! DllBag:0x00010888 sub_DllBag_00010888
#include "types.h"
#include "Unk_Rec12_DllBag_00000590.h"
#include "DllBag/Unk_DllBag_Work_00010888.h"
#include "DllBag/Unk_DllBag_Entry_000153A4_00010888.h"
#include "DllBag/Unk_DllBag_vtable_00015C68.h"
#include "Vec3.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" s32 sub_DllBag_000001C0(s32, int, int, int);
extern "C" s32 sub_DllBag_000001C8(s32, int, int, int);
extern "C" s32 sub_DllBag_000001E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllBag_00000200(s32, s32);
extern "C" s32 sub_DllBag_00000208(...);
extern "C" s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" s16 sub_DllBag_00000220(const void*);
extern "C" s32 sub_DllBag_00000248(s32, s32, s32, f32 *);
extern "C" s32 sub_DllBag_00000268(int, int, int, s32);
extern "C" s32 sub_DllBag_00000590(f32 *, s32, s32, s32);
extern "C" s32 sub_DllBag_000008D0(s32, int, int);
extern "C" s32 sub_DllBag_0000B43C(...);












extern s32 data_DllBag_0001500C;

typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;
extern int data_000153A4;
extern u8 data_00010C08[];
extern int data_0001500C;
static __forceinline void Step1(u8 *temp_r5, int k0) {
    {
            k0 = 1;
            sub_DllBag_000001C0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 2, k0, 0);
        }
        sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), void **, 8), 2, 0, 0);
}
extern "C" s32 sub_DllBag_00010888(u8 *arg0) {
    Unk_DllBag_vtable_00015C68 *arg0_t = (Unk_DllBag_vtable_00015C68 *)arg0;
    f32 temp_s2;
    s16 temp_r8;
    s16 temp_r8_c;
    u32 temp_r0;
    u16 temp_r0_2;
    u16 temp_r1;
    s32 temp_r1_2;
    s32 var_r0;
    u32 temp_r2;
    u8 var_r0_2;
    u8 var_r0_3;
    s32 *temp_fp;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *temp_r5_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    u8 *temp_r7;
    u8 *temp_r4_s;
    f32 *at_1;
    int k0;
    u32 arg2_205;
    s8 val;
    s32 val_2;
    Unk_Rec12_DllBag_00000590 rec_0;
    temp_r5 = M2C_FIELD(arg0, u8 **, 0x58);
    temp_r4 = temp_r5 + 0x8C;
    temp_r1 = M2C_FIELD(temp_r5, u16 *, 0xB2);
    temp_r2 = (u32) (temp_r1 << 0x18) >> 0x19;
    temp_r4_s = temp_r4;
    switch (temp_r2) {
    default:
        return 0x36;
    case 0:
        temp_r6 = temp_r4 + ((temp_r1 & 1) * 0xC);
        f32 * arg1_0 = &rec_0.m_0;
        sub_DllBag_00000590(arg1_0, M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 2, 0);
        f32 k = 8.0f;
        rec_0.m_0 = (M2C_FIELD(temp_r6, f32 *, 0) - rec_0.m_0) / k;
        f32 k_2 = 8.0f;
        temp_s2 = (M2C_FIELD(temp_r6, f32 *, 4) - rec_0.m_4) / k_2;
        rec_0.m_4 = temp_s2;
        M2C_FIELD(temp_r4_s, f32 *, 0x18) = rec_0.m_0;
        {
            at_1 = &M2C_FIELD(((u8 *) (temp_r4_s + 0x18)), f32 *, 4);
            *at_1 = temp_s2;
        }
        M2C_FIELD(((u8 *) (temp_r4_s + 0x18)), s32 *, 8) = rec_0.m_8;
        M2C_FIELD(temp_r4_s, u16 *, 0x26) = (u16) ((M2C_FIELD(temp_r4_s, u16 *, 0x26) & ~0xFE) | 2);
    case 1:
        temp_r5_2 = M2C_FIELD(temp_r5, u8 **, 0);
        sub_DllBag_00000590(&rec_0.m_0, M2C_FIELD(temp_r5_2, s32 *, 8), 2, 0);
        rec_0.m_0 += M2C_FIELD(temp_r4_s, f32 *, 0x18);
        rec_0.m_4 += M2C_FIELD(temp_r4_s, f32 *, 0x1C);
        sub_DllBag_00000248(M2C_FIELD(temp_r5_2, s32 *, 8), 2, 0, &rec_0.m_0);
        temp_r0 = ROTATE_RIGHT(ROTATE_RIGHT(M2C_FIELD(temp_r4_s, u16 *, 0x26), 0xF) + 0x02000000, 0x11);
        M2C_FIELD(temp_r4_s, u16 *, 0x26) = temp_r0;
        if (((u32) (temp_r0 << 0x11) >> 0x19) == 8) {
            var_r0 = (temp_r0 & ~0xFE) | 4;
block_15:
            M2C_FIELD(temp_r4_s, u16 *, 0x26) = var_r0;
        }
        return 0x36;
    case 2:
        sub_DllBag_00000268(0x6000A, 0, -1, 0);
        Step1(temp_r5, k0);
        temp_r0_2 = M2C_FIELD(temp_r4_s, u16 *, 0x26);
        if (temp_r0_2 & 0x8000) {
            var_r0 = (temp_r0_2 & ~0x7F00 & ~0xFE) | 6;
            M2C_FIELD(temp_r4_s, u16 *, 0x26) = var_r0;
            return 0x2;
        }
        var_r0_2 = M2C_FIELD(((temp_r0_2 & 1) + temp_r4_s), u8 *, 0x24);
        if (var_r0_2 != 0xFF) {
            temp_r6_2 = M2C_FIELD(temp_r5, u8 **, 0);
            if ((u32) var_r0_2 >= 6U) {
                sub_DllBag_00000218(0, 0, 0);
                var_r0_2 = 0;
            }
            arg2_205 = M2C_FIELD(((s32 *)((u8 *)(((s32 *)data_DllBag_000153A4)) + (var_r0_2 * 0x28))), s32 *, 8);
            const s32 &k_3 = 1;
            const s32 &k_4 = 1;
            sub_DllBag_000001E8(M2C_FIELD(temp_r6_2, void **, 8), k_3, arg2_205, k_4);
            u8 h0 = M2C_FIELD(((M2C_FIELD(temp_r4_s, u16 *, 0x26) & 1) + temp_r4_s), u8 *, 0x24);
            val = M2C_FIELD(temp_r5, s8 *, 0x5E);
            if (val == h0) {
                sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), void **, 8), 1, 0xC0, 1);
            }
        }
        return M2C_FIELD(arg0_t, s32 *, 0x3C);
    case 3:
        s32 kept = 0x11;
        temp_r1_2 = ROTATE_RIGHT(ROTATE_RIGHT(temp_r1, 0xF) + 0x02000000, kept);
        M2C_FIELD(temp_r4_s, u16 *, 0x26) = temp_r1_2;
        if (((u32) (temp_r1_2 << 0x11) >> 0x19) == 0x10) {
            sub_DllBag_0000B43C(arg0, M2C_FIELD(((temp_r1_2 & 1) + temp_r4_s), u8 *, 0x25), 0);
            temp_r7 = M2C_FIELD(temp_r5, u8 **, 0);
            temp_r8 = sub_DllBag_00000220(M2C_FIELD(temp_r5, const void **, 0x58));
            temp_r8_c = temp_r8;
            temp_fp = (s32 *)((u8 *)(&data_DllBag_0001500C) + 8);
            temp_r6_3 = temp_r7 + 0xC;
            u8 * h1 = temp_r7;
            M2C_FIELD(temp_r6_3, s32 *, 0x40) = sub_DllBag_00000208(sub_DllBag_00000200(M2C_FIELD(h1, s32 *, 8), M2C_FIELD(&data_DllBag_0001500C, s32 *, 4)), M2C_FIELD(temp_fp, s32 *, 4));
            M2C_FIELD(temp_r6_3, s16 *, 0x48) = temp_r8_c;
            M2C_FIELD(temp_r6_3, s8 *, 0x4A) = 1;
            M2C_FIELD(temp_r6_3, s8 *, 0x4B) = 0;
            M2C_FIELD(temp_r6_3, s32 *, 0x44) = 1;
            sub_DllBag_000001E8(M2C_FIELD(temp_r7, void **, 8), M2C_FIELD(&data_DllBag_0001500C, s32 *, 4), M2C_FIELD(temp_fp, s32 *, 4), 0);
            {
                temp_r6_4 = M2C_FIELD(temp_r5, u8 **, 0);
                var_r0_3 = M2C_FIELD(temp_r4_s + (M2C_FIELD(temp_r4_s, u16 *, 0x26) & 1), u8 *, 0x24);
                if ((u32) var_r0_3 >= 6u) {
                    sub_DllBag_00000218(0, 0, 0);
                    var_r0_3 = 0;
                }
                sub_DllBag_00000590(&rec_0.m_0, M2C_FIELD(temp_r6_4, s32 *, 8), 1, M2C_FIELD(&data_DllBag_000153A4[var_r0_3], s32 *, 8));
                sub_DllBag_00000248(M2C_FIELD(temp_r6_4, s32 *, 8), 2, 0, &rec_0.m_0);
            }
            sub_DllBag_000001E8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), void **, 8), 2, 0, 1);
            sub_DllBag_000001C8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 2, 0, 1);
            val_2 = 0x1F;
            var_r0 = (ROTATE_RIGHT(ROTATE_RIGHT(M2C_FIELD(temp_r4_s, u16 *, 0x26) & ~0xFF00, 1) + 0x80000000, val_2) & ~0xFE) | 8;
            goto block_15;
        }
        return 0x36;
    case 4:
        if (sub_DllBag_000008D0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 2, 0) != 0) {
            sub_DllBag_000001C0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 2, 0, 0);
            sub_DllBag_000001C8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 *, 8), 2, 1, 1);
            var_r0 = M2C_FIELD(temp_r4_s, u16 *, 0x26) & ~0xFE;
            goto block_15;
        }
        return 0x36;
    }
}
