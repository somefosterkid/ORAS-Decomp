//@flags: fpreg
//! DllField:0x000D0544 sub_DllField_000D0544
#include "types.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllField_000011B8(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllField_000011C0(Unk_DllBattle_Obj8 *, int, int);
extern "C" s32 sub_DllField_00001318(Unk_DllBattle_Obj8 *, s32, f32);
extern "C" s32 sub_DllField_000016F0(Unk_DllBattle_Obj8 *, int);
extern "C" s32 sub_DllField_00003990(Unk_DllBattle_Obj8 *, int);
extern "C" s32 sub_DllField_00003BE0(s32);
extern "C" s32 sub_DllField_0006D594(u8 *, int, int, s32);

static inline void ResetSlot(Unk_DllBattle_Obj8 *obj, int idx) {
    if (sub_DllField_000016F0(obj, idx) != 0) {
        sub_DllField_00003990(obj, idx);
    }
    sub_DllField_000011B8(obj, idx, 1);
    sub_DllField_00001318(obj, idx, 0.0f);
    sub_DllField_000011C0(obj, idx, 1);
}

static __forceinline void Call1(Unk_DllBattle_Obj8 * a0, const s32 &a1) { ResetSlot(a0, a1); }
extern "C" void sub_DllField_000D0544(u8 *arg0) {
    s32 var_r5;
    s32 var_r6;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u8 temp_r0;
    u8 temp_r0_4;
    u8 temp_r0_5;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x80);
    if ((temp_r0 != 3) && (M2C_FIELD(arg0, u8 *, 0x81) & 4) && ((u32) temp_r0 < 4U)) {
        var_r5 = 0;
        var_r6 = 0;
        if (temp_r0 != 2) {
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xDC);
            if ((temp_r0_2 == 0) || ((temp_r0_3 = sub_DllField_00003BE0(temp_r0_2), ((M2C_FIELD(arg0, u8 *, 0x81) & 4) != 0)) && (temp_r0_3 == 0))) {
                temp_r0_4 = M2C_FIELD(arg0, u8 *, 0x80);
                if (temp_r0_4 == 1) {
                    var_r5 = 1;
                } else if (temp_r0_4 == 2) {
                    goto block_10;
                }
            }
        } else {
block_10:
            var_r6 = 1;
        }
        sub_DllField_0006D594(arg0, 2, 0x8B, var_r5);
        sub_DllField_0006D594(arg0, 2, 0x86, var_r5);
        sub_DllField_0006D594(arg0, 2, 0x8A, var_r6);
        sub_DllField_0006D594(arg0, 2, 0x82, var_r6);
        temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x80);
        switch (temp_r0_5) {
            /* irregular */
        case 2:
            ResetSlot(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x70), 9);
            return;
        case 1:
            Call1(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x70), 8);
            return;
        }
    }
}
