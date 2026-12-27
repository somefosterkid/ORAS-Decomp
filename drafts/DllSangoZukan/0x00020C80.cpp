//! DllSangoZukan:0x00020C80 sub_DllSangoZukan_00020C80
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" u8 *sub_DllSangoZukan_000002E0(void* set, u32 idx);
extern "C" s32 sub_DllSangoZukan_00000320(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000330(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllSangoZukan_00000400(void*, s32, int);
extern "C" s32 sub_DllSangoZukan_00000918(...);
extern "C" s32 sub_DllSangoZukan_00000AB8(void* p, u32 a, u32 b);
extern "C" s32 sub_DllSangoZukan_00000AC0(void* p, u32 a, u32 b);
extern "C" s32 sub_DllSangoZukan_00012EAC(u8 *);
extern "C" s32 sub_DllSangoZukan_00012F28(u8 *);
extern "C" s32 sub_DllSangoZukan_00013D7C(u8 *, int, int);










extern s32 data_DllSangoZukan_0002C4E8;
extern s32 data_DllSangoZukan_0002C670;
extern s32 data_DllSangoZukan_0002C718;

static inline void TwinHeld(u8 * arg0, s32 temp_r5, const int &kHeld)
{
    {
        s32 v = kHeld;
        temp_r5 = data_DllSangoZukan_0002C670;
        sub_DllSangoZukan_00000AB8(M2C_FIELD(arg0, void **, 0x690), temp_r5, v);
        sub_DllSangoZukan_00000400(M2C_FIELD(arg0, void **, 0x690), temp_r5, v);
    }
}

static __forceinline void Piece1(u8 *arg0, const s32 &temp_r6, const s32 &v) { sub_DllSangoZukan_00000AC0(M2C_FIELD(arg0, void **, 0x690), temp_r6, 1); u8 *arg0_s = arg0;
  sub_DllSangoZukan_00000400(M2C_FIELD(arg0_s, void **, 0x690), temp_r6, v); }
static inline void Part_b_DllSangoZukan_00020C80(u8 *arg0, s32 zero, s8 one) {
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    u8 *temp_r0_5;
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    s32 temp_r6_3;
    {
        u8 * rc = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x3C), 0x9D);
        temp_r0_3 = rc;
    }
    M2C_FIELD(temp_r0_3, u8 *, 0xB7) = (u8) ((M2C_FIELD(temp_r0_3, u8 *, 0xB7) & 0xFE) | 1);
    temp_r0_4 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x3C), 0xB7);
    var_r5 = 0;
    {
        u8 *at_3 = &M2C_FIELD(temp_r0_4, u8 *, 0xB7);
        *at_3 = (u8) (M2C_FIELD(temp_r0_4, u8 *, 0xB7) & 0xFE);
    }
    do {
        s32 v = 0;
        temp_r6 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C4E8) + (var_r5 * 0x38))), s32 *, 0);
        Piece1(arg0, temp_r6, v);
        var_r5 += 1;
    } while (var_r5 < 7);
    var_r5_2 = 6;
    do {
        s32 v = 0;
        {
            s32 rc_2 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C718) + (var_r5_2 * 0x38))), s32 *, 0);
            temp_r6_2 = rc_2;
        }
        sub_DllSangoZukan_00000AC0(M2C_FIELD(arg0, void **, 0x690), temp_r6_2, 1);
        u8 * arg1_0 = arg0;
        sub_DllSangoZukan_00000400(M2C_FIELD(arg1_0, void **, 0x690), temp_r6_2, v);
        var_r5_2 += 1;
    } while (var_r5_2 < 8);
    sub_DllSangoZukan_00013D7C(arg0, 9, 0);
    var_r5_3 = 0;
    do {
        s32 v = 1;
        {
            s32 rc_3 = M2C_FIELD(((s32 *)((u8 *)(&data_DllSangoZukan_0002C718) + (var_r5_3 * 0x38))), s32 *, 0);
            temp_r6_3 = rc_3;
        }
        sub_DllSangoZukan_00000AB8(M2C_FIELD(arg0, void **, 0x690), temp_r6_3, v);
        sub_DllSangoZukan_00000400(M2C_FIELD(arg0, void **, 0x690), temp_r6_3, v);
        var_r5_3 += 1;
    } while (var_r5_3 < 6);
    TwinHeld(arg0, temp_r5, 1);
    sub_DllSangoZukan_00013D7C(arg0, 8, 1);
    sub_DllSangoZukan_00012F28(arg0);
    temp_r0_5 = M2C_FIELD(arg0, u8 **, 0x18);
    if (M2C_FIELD(temp_r0_5, s32 *, 0x4C) != 1) {
        u8 * arg0_in = arg0;
        s32 * v_10 = M2C_FIELD(temp_r0_5, s32 **, 0x10);
        sub_DllSangoZukan_00000918(*v_10 + 0x13400 + 0x248, M2C_FIELD(arg0_in, u16 *, 0x4C), M2C_FIELD(arg0_in, u8 *, 0x4F), M2C_FIELD(arg0_in, s8 *, 0x50), (s32) M2C_FIELD(arg0_in, u8 *, 0x4E));
    }
    sub_DllSangoZukan_00000320(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x3C), 0, 0);
    sub_DllSangoZukan_00000330(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x3C), 0, 1);
    {
        s8 *at_2 = &M2C_FIELD(arg0, s8 *, 0x66C);
        *at_2 = one;
    }
    sub_DllSangoZukan_00012EAC(arg0);
    {
        s32 *at_5 = &M2C_FIELD(arg0, s32 *, 0x65C);
        *at_5 = zero;
    }
    M2C_FIELD(arg0, s32 *, 0x68C) = zero;
    M2C_FIELD(arg0, s32 *, 0x6B0) = zero;
    M2C_FIELD(arg0, s32 *, 0x668) = zero;
}
extern "C" void sub_DllSangoZukan_00020C80(u8 *arg0) {
    s32 zero = 0;
    int kHeld1 = 1;
    s8 one = kHeld1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    M2C_FIELD(arg0, s32 *, 0x644) = 2;
    {
        u8 * rc = M2C_FIELD(arg0, u8 **, 0x48);
        temp_r0 = rc;
    }
    s8 *count = &M2C_FIELD(temp_r0, s8 *, 0xB7);
    (*count) = (u8) (((*count) & 0xFE) | 1);
    temp_r0_2 = sub_DllSangoZukan_000002E0(M2C_FIELD(arg0, void **, 0x3C), 0x9A);
    M2C_FIELD(temp_r0_2, u8 *, 0xB7) = (u8) (M2C_FIELD(temp_r0_2, u8 *, 0xB7) & 0xFE);
    Part_b_DllSangoZukan_00020C80(arg0, zero, one);
}
