//@flags: fpreg
//! DllField:0x000250AC sub_DllField_000250AC
#include "types.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000011B0(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllField_000011B8(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllField_000011C0(s32, s32, int);
extern "C" s32 sub_DllField_00001258(s32, s32);
extern "C" s32 sub_DllField_00001260(s32, s32);
extern "C" s32 sub_DllField_00001268(s32, s32, s32, int, int);
extern "C" s32 sub_DllField_00001270(s32, s32, int);
extern "C" s32 sub_DllField_00001278(...);
extern "C" s32 sub_DllField_00001280(s32, int);
extern "C" s32 sub_DllField_00001288(s32, int);
extern "C" s32 sub_DllField_00001290(s32, int);
extern "C" s32 sub_DllField_00001298(s32, s32, s32);
extern "C" s32 sub_DllField_00001318(s32, s32, f32);
extern "C" s32 sub_DllField_000016F0(s32, s32);

















extern s32 data_DllField_000F10C0;
extern s32 data_DllField_00141690;
extern s32 data_DllField_001416A4;
extern s32 data_DllField_0014209C;

static inline void TwinHeld(u8 * arg0, s32 var_r5, int kHeld)
{
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x18), var_r5) != kHeld)) {
        sub_DllField_000011B8(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x18), var_r5, 1);
    }
}

static __forceinline s32 Piece1(const s32 &v1_1, const s32 &v2_1, const s32 &v3_1) { return sub_DllField_00001268( v1_1 , v2_1 , v3_1 , 1, 0); }
extern "C" void sub_DllField_000250AC(u8 *arg0) {
    u8 temp_r0_5;
    u8 temp_r0;
    s32 var_r5_2;
    s32 var_r5;
    s32 temp_r0_4_c;
    s32 temp_r0_4;
    s32 temp_r0_4_c2;
    if (!(M2C_FIELD(arg0, u8 *, 0x1E) == 0)) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x1C);
        if (temp_r0 == 0) {
            goto block_15;
        }
        if (!(temp_r0 != 1)) {
            var_r5 = 0;
            goto block_11;
        }
        if (!(temp_r0 != 2)) {
            var_r5 = 1;
            goto block_11;
        }
        sub_DllField_00000330(0, 0, 0);
    } else {
        s32 temp_r0_3;
        M2C_FIELD(arg0, u8 *, 0x1E) = 1U;
        if (!(M2C_FIELD(&data_DllField_00141690, s32 *, 0x14) & 1)) {
            if (sub_DllField_000001E0(&data_DllField_001416A4) == 0) {
                goto block_10;
            }
            M2C_FIELD(&data_DllField_0014209C, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
            {
                f32 *at_1 = &M2C_FIELD(&data_DllField_0014209C, f32 *, 0xC);
                *at_1 = 1.0f;
            }
            M2C_FIELD(&data_DllField_0014209C, f32 *, 0x10) = 1.0f;
            M2C_FIELD(&data_DllField_0014209C, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
            sub_DllField_000001E8(&data_DllField_001416A4);
        }
block_10:
        temp_r0_3 = Piece1(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x20));
        M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_3;
        u8 * arg0_c = arg0;
        sub_DllField_00001270(M2C_FIELD(arg0_c, s32 *, 0), temp_r0_3, 0x10000);
        temp_r0_4 = sub_DllField_00001278(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x14), 2, &data_DllField_000F10C0, 2, 2, &data_DllField_0014209C, 0, 1, 0);
        temp_r0_4_c2 = temp_r0_4;
        temp_r0_4_c = temp_r0_4_c2;
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0_4_c;
        sub_DllField_00001280(temp_r0_4_c, 0);
        sub_DllField_00001288(M2C_FIELD(arg0, s32 *, 0x18), 0);
        sub_DllField_00001290(M2C_FIELD(arg0, s32 *, 0x18), 0);
        s32 var_r5_c = var_r5;
        sub_DllField_00001298(M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD((arg0 + 0xC), s32 *, 4));
        return;
block_11:
        sub_DllField_00001280(M2C_FIELD(arg0, s32 *, 0x18), 1);
        TwinHeld(arg0, var_r5_c, 0);
        sub_DllField_000011C0(M2C_FIELD(arg0, s32 *, 0x18), var_r5_c, 1);
        sub_DllField_00001318(M2C_FIELD(arg0, s32 *, 0x18), var_r5_c, 0.0f);
    }
    temp_r0_5 = M2C_FIELD(arg0, u8 *, 0x1C);
    M2C_FIELD(arg0, u8 *, 0x1C) = 0U;
    {
        u8 *at_6 = &M2C_FIELD(arg0, u8 *, 0x1D);
        *at_6 = temp_r0_5;
    }
block_15:
    if (sub_DllField_000011B0(M2C_FIELD(arg0, Unk_DllBattle_Obj8 **, 0x18), 0, 0) == 0) {
        goto block_25;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x1C) != 0)) {
        var_r5_2 = 0;
        goto loop_19;
    }
    return;
loop_19:
    if (!(sub_DllField_000016F0(M2C_FIELD(arg0, s32 *, 0x18), var_r5_2) == 0)) {
        if (sub_DllField_00001260(M2C_FIELD(arg0, s32 *, 0x18), var_r5_2) != 0) {
            goto block_22;
        }
        if (sub_DllField_00001258(M2C_FIELD(arg0, s32 *, 0x18), var_r5_2) != 0) {
            goto block_25;
        }
    }
block_22:
    var_r5_2 += 1;
    if (var_r5_2 < 2) {
        goto loop_19;
    }
    if (!(M2C_FIELD(arg0, u8 *, 0x1D) != 0)) {
        sub_DllField_00001280(M2C_FIELD(arg0, s32 *, 0x18), 0);
        return;
    }
block_25:
    return;
}
