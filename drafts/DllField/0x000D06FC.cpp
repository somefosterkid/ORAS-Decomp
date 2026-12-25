//! DllField:0x000D06FC sub_DllField_000D06FC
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


extern "C" u8 *sub_DllField_00001300(void* set, u32 idx);
extern "C" s32 sub_DllField_000016F0(Unk_DllBattle_Obj8* pane, u32 id);
extern "C" s32 sub_DllField_00003990(void* set, u32 id);
extern "C" s8 sub_DllField_00003BE0(s32);
extern "C" s32 sub_DllField_000057E8(s32, int, int);
extern "C" s32 sub_DllField_0006D594(u8 *, int, int, int);
extern "C" s32 sub_DllField_0006D5C0(u8 *, u8);







extern s32 data_DllField_000FAC68;

extern "C" void sub_DllField_000D06FC(u8 *arg0) {
    u32 var_r4;
    u8 temp_r0;
    u8 *temp_r1;
    u8 *temp_r1_2;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x80);
    if (temp_r0 == 1) {
        goto block_3;
    }
    if (temp_r0 == 3) {
        goto block_7;
    }
    goto block_9;
block_3:
    temp_r1 = M2C_FIELD(arg0, u8 **, 0x50);
    if (temp_r1 == 0) {
        goto block_6;
    }
    if (M2C_FIELD(temp_r1, u8 *, 0x28C) == 0) {
        goto block_6;
    }
    return;
block_6:
    goto block_9;
block_7:
    temp_r1_2 = M2C_FIELD(arg0, u8 **, 0x4C);
    if (temp_r1_2 == 0) {
        goto block_9;
    }
    if (M2C_FIELD(temp_r1_2, u8 *, 0x2F8) == 0) {
        goto block_27;
    }
block_9:
    if (M2C_FIELD(arg0, u8 *, 0x9C) != 0) {
        goto block_27;
    }
    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        goto block_27;
    }
    if (M2C_FIELD(arg0, u8 *, 0x9D) == 0) {
        goto block_27;
    }
    if (0x1F & ~M2C_FIELD(arg0, s32 *, 0xA0)) {
        goto block_14;
    }
    if (M2C_FIELD(arg0, u8 *, 0x118) == 0) {
        goto block_27;
    }
block_14:
    if (temp_r0 == 3) {
        goto block_18;
    }
    if (temp_r0 == 1) {
        goto block_18;
    }
    goto block_21;
block_18:
    s32* p_data_DllField_000FAC685 = &data_DllField_000FAC68;
    var_r4 = 0;
loop_19:
    s32 val = M2C_FIELD((p_data_DllField_000FAC685 + var_r4), s32 *, 0);
    if (!(M2C_FIELD(sub_DllField_00001300(M2C_FIELD(arg0, void **, 0x70), val), u8 *, 0xB7) & 1)) {
        var_r4 += 1;
        if (var_r4 < 4U) {
            goto loop_19;
        }
block_21:
        sub_DllField_000057E8(M2C_FIELD(arg0, s32 *, 0xDC), 0, 0);
        if (sub_DllField_00003BE0(M2C_FIELD(arg0, s32 *, 0xDC)) == M2C_FIELD(arg0, s8 *, 0xF9)) {
            goto block_27;
        }
        M2C_FIELD(arg0, s8 *, 0xF9) = sub_DllField_00003BE0(M2C_FIELD(arg0, s32 *, 0xDC));
        sub_DllField_0006D5C0(arg0, M2C_FIELD(arg0, u8 *, 0x80));
        int kHeldA = 0xA;
        if (sub_DllField_000016F0(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x70), kHeldA) == 0) {
            goto block_24;
        }
        sub_DllField_00003990(M2C_FIELD(arg0, void **, 0x70), kHeldA);
        int kHeldB = 0xB;
block_24:
        if (sub_DllField_000016F0(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x70), kHeldB) == 0) {
            goto block_26;
        }
        sub_DllField_00003990(M2C_FIELD(arg0, void **, 0x70), kHeldB);
block_26:
        sub_DllField_0006D594(arg0, 2, 0x84, 0);
        sub_DllField_0006D594(arg0, 2, 0x88, 0);
        return;
    }
block_27:
    return;
}
