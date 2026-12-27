//! 0x00351D68 sub_main_00351D68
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


extern "C" s32 sub_main_00111AF4(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_main_0011DA70(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_main_0011DA9C(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_main_0016B670(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_main_00347DA4(u8 *);
extern "C" s32 sub_main_00347E60(u8 *, s32);
extern "C" s32 sub_main_003484E0(u8 *, s32, int);
extern "C" s32 sub_main_0034D964(u8 *, s32, s32);
extern "C" s32 sub_main_0034DF60(u8 *, s32, f32, f32);
extern "C" s32 sub_main_0034E514(u8 *, u8);
extern "C" s32 sub_main_00419A28(s32, u8, int);
extern "C" s32 sub_main_00419AEC(s32);
extern "C" s32 sub_main_00419C5C(s32);













extern s32 data_005F3DC0;

static __forceinline u8 * Step1(u8 *arg0, u8 *arg1) {
    u16 temp_r0_2;
    u8 *temp_r4;
    temp_r4 = arg0 + 0x20;
    M2C_FIELD(temp_r4, s16 *, 0x1E) = (s16) (M2C_FIELD(arg1, u8 *, 6));
    temp_r0_2 = (M2C_FIELD(arg1, u8 *, 6)) * 6;
    M2C_FIELD(temp_r4, s16 *, 0x20) = (s16) (temp_r0_2 + 6);
    if (sub_main_0016B670(M2C_FIELD(temp_r4, Unk_DllBattle_Obj8 **, 8), 0) == 0) {
        sub_main_0011DA9C(M2C_FIELD(temp_r4, Unk_DllBattle_Obj8 **, 8), 0, 1);
    }
    sub_main_00111AF4(M2C_FIELD(temp_r4, Unk_DllBattle_Obj8 **, 8), 0, (f32) (temp_r0_2 + 3));
    return temp_r4;
}
extern "C" void sub_main_00351D68(u8 *arg0, u8 *arg1) {
    s32 var_r2;
    u16 temp_r0_2;
    s32 temp_r1;
    u8 temp_r0;
    u8 *temp_r2;
    u8 *temp_r4;
    sub_main_0034E514(arg0 + 0x20, M2C_FIELD(arg1, u8 *, 5));
    sub_main_003484E0(arg0, M2C_FIELD(arg1, s32 *, 0), 2);
    sub_main_00419A28(M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg1, u8 *, 4), 0);
    temp_r2 = (u8 *)((s32 *)((u8 *)(&data_005F3DC0) + (M2C_FIELD(arg0, u16 *, 0x3C) * 0x34)));
    u8 * val = arg0 + 0x20;
    u8 * val_in = val;
    sub_main_0034DF60(val_in, 2, M2C_FIELD(temp_r2, f32 *, 0x10), M2C_FIELD((temp_r2 + 0x10), f32 *, 4));
    sub_main_00419AEC(M2C_FIELD(arg0, s32 *, 0x1C));
    sub_main_00419C5C(M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r1 = M2C_FIELD(M2C_FIELD(((s32 *)((u8 *)(&data_005F3DC0) + (M2C_FIELD(arg0, u16 *, 0x3C) * 0x34))), u8 **, 0), s32 *, 8);
    s32 h0 = M2C_FIELD(arg1, u8 *, 7);
    if (h0 != 0) {
        if (temp_r1 != 0x8B) {
            var_r2 = 1;
            goto block_4;
        }
        goto block_5;
    }
    if (temp_r1 != 0x8B) {
        var_r2 = 0;
block_4:
        sub_main_0034D964(arg0 + 0x20, temp_r1, var_r2);
        if (M2C_FIELD(arg1, u8 *, 7) != 0) {
block_5:
            sub_main_00347E60(arg0, M2C_FIELD(arg1, s32 *, 8));
        }
    }
    sub_main_00347DA4(arg0);
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    temp_r4 = Step1(arg0, arg1);
    const u8 &k1 = 1;
    sub_main_0011DA70(M2C_FIELD(temp_r4, Unk_DllBattle_Obj8 **, 8), 0, 1);
    M2C_FIELD(temp_r4, s8 *, 0x22) = k1;
}
