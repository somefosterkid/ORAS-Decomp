//! DllBattle:0x00056B08 sub_DllBattle_00056B08
#include "types.h"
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


extern "C" s32 sub_DllBattle_00000440(u16);
extern "C" s32 sub_DllBattle_00000508(s32, s32, s32);
extern "C" u8 sub_DllBattle_000009A8(u16, int);
extern "C" s32 sub_DllBattle_00001020(s32, s32);
extern "C" s32 sub_DllBattle_00001660(s32, u16);
extern "C" s32 sub_DllBattle_00001668(...);
extern "C" s32 sub_DllBattle_00001728(u8 *, s32, s32, u16);
extern "C" u16 sub_DllBattle_00056AF4(s32, u8);
extern "C" s32 sub_DllBattle_00056F24(s32, u8);
extern "C" s32 sub_DllBattle_00056F68(s32, u8);
extern "C" s32 sub_DllBattle_000582DC(...);
extern "C" s32 sub_DllBattle_00064AAC(s32, int, s32 *);












extern s32 data_DllBattle_000DAF5C;
extern s32 data_DllBattle_00104AC8;

static __forceinline Unk_Rec12_DllBattle_00001668 MakeRec(s32 a, s32 b, s32 c) {
    Unk_Rec12_DllBattle_00001668 r;
    r.m_4 = b;
    r.m_0 = a;
    r.m_8 = c;
    return r;
}
static __forceinline s32 Step1(u8 *arg0, s32 temp_r5_2, s32 temp_r6, s32 &temp_r7, s32 var_r7_in) {
    s32 temp_r5_3;
    temp_r7 = sub_DllBattle_00001660(M2C_FIELD(arg0, s32 *, 0xFC), var_r7_in);
            temp_r5_3 = sub_DllBattle_00001020(temp_r6, temp_r5_2);
    return temp_r5_3;
}
extern "C" void sub_DllBattle_00056B08(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r1;
    u16 var_r7;
    u8 var_r6;
    u8 var_r8;
    s32 *temp_r5;
    temp_r5 = ((s32 *)((u8 *)&data_DllBattle_000DAF5C + (arg1 << 5)));
    if (arg1 != 4) {
        temp_r8 = M2C_FIELD(arg0, s32 *, 0xF4);
        var_r7 = sub_DllBattle_00056AF4(temp_r8, M2C_FIELD(temp_r5, u8 *, 0));
        var_r6 = sub_DllBattle_00056F68(temp_r8, M2C_FIELD(temp_r5, u8 *, 0));
        var_r8 = sub_DllBattle_00056F24(temp_r8, M2C_FIELD(temp_r5, u8 *, 0)) + var_r6;
    } else {
        var_r7 = M2C_FIELD(arg0, u16 *, 0xF8);
        var_r6 = sub_DllBattle_000009A8(var_r7, 0);
        var_r8 = var_r6;
    }
    sub_DllBattle_00001728(arg0 + 4, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r5, s32 *, 8), var_r7);
    {
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, u8, Unk_Rec12_DllBattle_00001668), 0x14)(arg0, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r5, s32 *, 0x10), var_r6, MakeRec(2, 1, 1));
        M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), s32 (**)(u8 *, s32, s32, u8, Unk_Rec12_DllBattle_00001668), 0x14)(arg0, M2C_FIELD(arg0, s32 *, 0xE0), M2C_FIELD(temp_r5, s32 *, 0x14), var_r8, MakeRec(2, 1, 1));
        temp_r5_2 = M2C_FIELD(temp_r5, s32 *, 0x1C);
        u16 var_r7_in = var_r7;
        Unk_Rec12_DllBattle_00001668 rec_0;
        if (M2C_FIELD(arg0, u8 *, 0xFB) != 0) {
            temp_r6 = M2C_FIELD(arg0, s32 *, 0xE0);
            temp_r5_3 = Step1(arg0, temp_r5_2, temp_r6, temp_r7, var_r7_in);
            var_r1 = M2C_FIELD(&data_DllBattle_00104AC8, s32 *, 0x10);
            temp_r2 = (var_r1 - 0xFF00) - 0xFF;
            if (temp_r2 == 0) {
                var_r1 = M2C_FIELD(arg0, s32 *, 0x30);
            }
            s32 * arg2_0 = (s32 *)&rec_0;
            sub_DllBattle_00001668(arg2_0, sub_DllBattle_00000508(M2C_FIELD(arg0, s32 *, 0x1C), var_r1, temp_r2), temp_r7);
            sub_DllBattle_00064AAC(temp_r5_3, 0, (s32 *)&rec_0);
            return;
        }
    }
    sub_DllBattle_000582DC(arg0, M2C_FIELD(arg0, s32 *, 0xE0), temp_r5_2, sub_DllBattle_00000440(var_r7));
}
