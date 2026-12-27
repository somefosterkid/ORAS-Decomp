//! DllDendouPC:0x00000E48 sub_DllDendouPC_00000E48
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllDendouPC/Unk_DllDendouPC_flow_000007CC_A0.h"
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


#include "Vec3.h"
extern "C" void sub_DllDendouPC_00000198(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllDendouPC_000001C8(int, int, int, s32);
extern "C" int sub_DllDendouPC_00000290(void* p);
extern "C" int sub_DllDendouPC_00000298(void* p);
extern "C" s32 sub_DllDendouPC_000002A0(s32, int);
extern "C" extern void sub_DllDendouPC_000002A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllDendouPC_000002B0(Vec3 *, u8 *, s32, s32);
extern "C" s32 sub_DllDendouPC_000002B8(u8 *, s32, s32, Vec3 *);
extern "C" s32 sub_DllDendouPC_000002C0(s32);
extern "C" bool sub_DllDendouPC_000002C8(s32);
extern "C" s32 sub_DllDendouPC_000011AC(Unk_DllDendouPC_flow_000007CC_A0 *);
extern "C" void sub_DllDendouPC_000019C0(Unk_DllDendouPC_flow_000007CC_A0 *self, s32);







extern s32 data_DllDendouPC_00004038;

extern "C" s32 sub_DllDendouPC_00000E48(Unk_DllDendouPC_flow_000007CC_A0 *self) {
    s32 r_;
    f32 temp_s2;
    s32 temp_r0;
    void *temp_r5;
    s32 var_r6;
    u32 temp_r0_2;
    u8 temp_r0_3;
    u32 temp_r0_3_c;
    u32 var_r5;
    u8 *temp_r3;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r4_2_c;
    u8 *temp_r4_3;
    u8 *temp_r4_4;
    {
        Vec3 sp0;
        Vec3 spC;
        u8 *temp_r4_3_sA0 = temp_r4_3 + 0xA0;
        var_r6 = 6;
        temp_r5 = self->m_28;
        u8 * h2 = M2C_FIELD(temp_r5, u8 **, 4);
        temp_r4 = h2;
        if (!(M2C_FIELD(temp_r4, u8 *, 0x1C) != 0)) {
            M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 0x20), u8 **, 0), s32 (**)(...), 0x20)(M2C_FIELD(temp_r4, u8 **, 0x20));
            {
                u8 * c24_0 = M2C_FIELD(temp_r4, u8 **, 0x20);
                temp_r0 = M2C_FIELD(c24_0, s32 *, 0x88);
            }
            if (temp_r0 == 1) {
                goto block_19;
            }
            if (temp_r0 == 3) {
                goto block_24;
            }
        }
        M2C_FIELD(temp_r4, u8 *, 0x1C) = 0U;
        temp_r0_2 = (u32) sub_DllDendouPC_00000290(M2C_FIELD(temp_r4, u8 **, 0x14));
        switch (temp_r0_2) {
        case 1:
            goto sw0_1;
        case 2:
            goto sw0_2;
        case 4:
            goto sw0_4;
        case 3:
            goto sw0_3;
        case 0:
            goto sw0_0;
        default:
            goto block_5;
        }
block_5:
        goto block_20;
sw0_1:
sw0_2:
sw0_4:
        M2C_FIELD(temp_r4, u8 *, 0x1C) = 1U;
        goto block_13;
sw0_3:
        M2C_FIELD(temp_r4, u8 *, 0x1C) = 0U;
        var_r6 = (u8)sub_DllDendouPC_00000298(M2C_FIELD(temp_r4, u8 **, 0x14));
block_13:
        if (!(var_r6 == 6)) {
            if (var_r6 == 7) {
                goto block_24;
            }
            if (var_r6 == 8) {
                goto block_21;
            }
            r_ = sub_DllDendouPC_000002A0(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 *, 0x18), (u8) var_r6);
            sub_DllDendouPC_000019C0(self, r_);
            temp_r4_2 = M2C_FIELD(temp_r5, u8 **, 0);
            temp_r4_2_c = temp_r4_2;
            sub_DllDendouPC_00000198(M2C_FIELD(temp_r4_2_c, u8 **, 4), 1U, 0x43U, 1U);
            if (!((u32) var_r6 < 6U)) {
                sub_DllDendouPC_000002A8(0U, 0U, 0U);
                var_r6 = 0;
            }
            sub_DllDendouPC_000002B0(&sp0, M2C_FIELD(temp_r4_2_c, u8 **, 4), 1, *((s32 *)((u8 *)(&data_DllDendouPC_00004038) + (var_r6 * 4))));
            sub_DllDendouPC_000002B8(M2C_FIELD(temp_r4_2_c, u8 **, 4), 1, 0x43, &sp0);
        }
block_19:
        return 5;
sw0_0:
block_20:
        if (sub_DllDendouPC_000002C0(M2C_FIELD(temp_r4, s32 *, 0x18)) != -3) {
            goto block_19;
        }
block_21:
        sub_DllDendouPC_000001C8(0x60004, 0, -1, 0);
        temp_r4_3 = M2C_FIELD(temp_r5, u8 **, 0);
        var_r5 = sub_DllDendouPC_000002C8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 *, 0x18));
        sub_DllDendouPC_000002B0(&spC, M2C_FIELD(temp_r4_3, u8 **, 4), 1, 0x43);
        if (!(var_r5 < 6U)) {
            sub_DllDendouPC_000002A8(0U, 0U, 0U);
            var_r5 = 0;
        }
        u8 * temp_r4_3_in = temp_r4_3;
        sub_DllDendouPC_000002B0(&sp0, M2C_FIELD(temp_r4_3_in, u8 **, 4), 1, *((s32 *)((u8 *)(&data_DllDendouPC_00004038) + (var_r5 * 4))));
        f32 h4 = M2C_FIELD(&spC, f32 *, 12);
        temp_r3 = temp_r4_3 + 0xA0;
        M2C_FIELD(temp_r4_3_sA0, Vec3 *, 0x0) = sp0;
        f32 h3 = sp0.x;
        temp_s2 = h3 - M2C_FIELD(&spC, f32 *, 0);
        f32 vs0 = temp_s2;
        f32 vs1 = (f32) (sp0.y - M2C_FIELD(&spC, f32 *, 4));
        f32 vs2 = (f32) (sp0.z - h4);
        M2C_FIELD(temp_r4_3, s32 *, 0xAC) = 0;
        {
            f32 h5 = M2C_FIELD(temp_r4_3, f32 *, 0x98) * 0.5f;
            f32 vs4 = (f32) (h5);
            s32 h0 = 0x98;
            M2C_FIELD(temp_r4_3, f32 *, 0x94) = vs0;
            u8 * h1 = temp_r4_3;
            M2C_FIELD(h1, f32 *, h0) = vs1;
            M2C_FIELD(h1, f32 *, 0x9C) = vs2;
            M2C_FIELD(h1, f32 *, 0x94) = ((f32) (temp_s2 * 0.5f));
            M2C_FIELD(h1, f32 *, h0) = vs4;
        }
        M2C_FIELD(temp_r4_3, s32 *, 0xAC) = 0;
        return 6;
block_24:
        temp_r4_4 = M2C_FIELD(temp_r5, u8 **, 0);
        temp_r0_3 = sub_DllDendouPC_000002C8(M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 4), s32 *, 0x18));
        temp_r0_3_c = temp_r0_3;
        M2C_FIELD(temp_r4_4, s8 *, 0xB0) = 0;
        M2C_FIELD(temp_r4_4, s8 *, 0xB1) = 0;
        M2C_FIELD(temp_r4_4, s8 *, 0xB2) = (s8) temp_r0_3_c;
        M2C_FIELD(temp_r4_4, s8 *, 0xB3) = 0;
    }
    return sub_DllDendouPC_000011AC(self);
}
