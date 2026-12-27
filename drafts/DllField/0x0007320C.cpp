//! DllField:0x0007320C sub_DllField_0007320C
#include "types.h"
#include "Unk_Rec12_DllField_000735FC.h"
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


extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u8 *sub_DllField_00001300(void* p);
extern "C" u8 *sub_DllField_00003C40(u8 *);
extern "C" s32 sub_DllField_00003F28(s32, u16);
extern "C" s32 sub_DllField_00003F30(...);
extern "C" s32 sub_DllField_000735FC(u8 *, f32 *);
extern "C" s32 sub_DllField_0007412C(u8 *, int, int, int);
extern "C" s32 sub_DllField_000E5DD0(u8 *, f32 *, f32 *);








extern u8 data_DllField_000FB7A4[];

static __forceinline f32 Step1(u8 *arg0, Unk_Rec12_DllField_000735FC &rec_8, Unk_Rec12_DllField_000735FC &rec_20) {
    f32 var_s0;
    f32 var_s1;
    rec_20.m_8 = 0.0f;
    sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA8)), &rec_20.m_0);
    { s32 arg1_3 = 1; sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), 2, 0xB, arg1_3); }
    var_s0 = -rec_20.m_0;
    rec_8.m_0 = var_s0;
    var_s1 = -rec_20.m_4;
    rec_8.m_4 = var_s1;
    rec_8.m_8 = 0.0f;
    if (!(M2C_BITWISE(u32, var_s0) <= 0xC2820000U)) {
        rec_8.m_0 = -65.0f;
    } else {
        if (!(M2C_BITWISE(s32, var_s0) <= 0x42820000)) {
            var_s0 = 65.0f;
        }
        rec_8.m_0 = var_s0;
    }
    return var_s1;
}
extern "C" void sub_DllField_0007320C(u8 *arg0) {
    int k0;
    Unk_Rec12_DllField_000735FC rec_8;
    s32 sp14;
    Unk_Rec12_DllField_000735FC rec_20;
    f32 twinVec[2];
    f32 temp_s16;
    f32 temp_s16_c;
    f32 temp_s17;
    s32 temp_r1_2;
    f32 temp_s18;
    f32 temp_s19;
    f32 temp_s1;
    f32 temp_s1_2;
    f32 var_s0;
    f32 var_s16;
    f32 var_s17;
    f32 var_s1;
    s32 var_r0;
    u16 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_3_c;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r5;
    u8 *temp_r6;
    temp_r1 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u16 *, 0xF0);
    var_r0 = 0;
    do {
        if (M2C_FIELD((data_DllField_000FB7A4 + (var_r0 * 8)), u16 *, 0) == temp_r1) {
            temp_r1_2 = M2C_FIELD((data_DllField_000FB7A4 + (var_r0 * 8)), s32 *, 4);
            sp14 = temp_r1_2;
            temp_r0 = sub_DllField_00001300(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA8));
            temp_r6 = M2C_FIELD(arg0, u8 **, 0x10);
            temp_s16 = M2C_FIELD(temp_r0, f32 *, 0x28);
            temp_s16_c = temp_s16;
            temp_s17 = M2C_FIELD((temp_r0 + 0x28), f32 *, 4);
            temp_r5 = M2C_FIELD(sub_DllField_00001300(M2C_FIELD(temp_r6, void **, 0xA8)), u8 **, 0xC);
            if (!(M2C_FIELD(sub_DllField_00003C40(M2C_FIELD(temp_r6, u8 **, 0xA8)), u8 **, 0x10) == temp_r5)) {
                if (temp_r5 == 0) {
                    goto block_5;
                }
            } else {
block_5:
                goto block_23;
            }
            var_s16 = temp_s16_c + M2C_FIELD(temp_r5, f32 *, 0x28);
            var_s17 = temp_s17 + M2C_FIELD((temp_r5 + 0x28), f32 *, 4);
            goto block_10;
        }
        var_r0 += 1;
    } while (var_r0 < 0x19);
    if (sub_DllField_00003F30(M2C_FIELD(arg0, s32 *, 0x28), sub_DllField_00003F28(M2C_FIELD(arg0, s32 *, 0x28), temp_r1), &sp14) != 0) {
        temp_r0_2 = sub_DllField_00001300(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA8));
        var_s16 = M2C_FIELD(temp_r0_2, f32 *, 0x28);
        var_s17 = M2C_FIELD((temp_r0_2 + 0x28), f32 *, 4);
block_10:
        temp_r0_3 = sub_DllField_00001300(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA8));
        temp_r0_3_c = temp_r0_3;
        temp_s18 = M2C_FIELD(temp_r0_3_c, f32 *, 0x28);
        {
            s32 arg1_2 = 4;
            temp_s19 = M2C_FIELD((temp_r0_3_c + 0x28), f32 *, arg1_2);
        }
        temp_r0_4 = M2C_FIELD(arg0, u8 **, 0xC);
        if (M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0xC), u8 **, 0x60), u8 **, 0x1C), u8 **, 0x2C), u8 *, 0xA) == 0) {
            goto block_25;
        }
        sub_DllField_000E5DD0(temp_r0_4, &twinVec[0], &twinVec[1]);
        temp_r0_5 = sub_DllField_00001300(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA8));
        f32 h1 = 0.5f;
        f32 h0 = M2C_FIELD(temp_r0_5, f32 *, 0x90);
        f32 h3 = twinVec[0];
        temp_s1 = h0;
        f32 h4 = h1;
        rec_20.m_0 = ((temp_s1 * h3) - (temp_s1 * h4)) + (temp_s18 + var_s16);
        temp_s1_2 = M2C_FIELD((temp_r0_5 + 0x48), f32 *, 4);
        rec_20.m_4 = (temp_s19 + var_s17) - ((temp_s1_2 * twinVec[1]) - (h1 * temp_s1_2));
block_12:
        var_s1 = Step1(arg0, rec_8, rec_20);
        if (!(M2C_BITWISE(u32, var_s1) <= 0xC1F00000U)) {
            f32 h2 = -30.0f;
            rec_8.m_4 = h2;
        } else {
            if (!(M2C_BITWISE(s32, var_s1) <= 0x41F00000)) {
                var_s1 = 30.0f;
            }
            rec_8.m_4 = var_s1;
        }
        rec_8.m_0 += -35.0f;
        rec_8.m_4 += 15.0f;
        f32 * arg1_1 = &rec_8.m_0;
        sub_DllField_000735FC(sub_DllField_00001300(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x10), void **, 0xA8)), arg1_1);
        return;
block_23:
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    {
        int k2 = 0;
        int k1 = 0xB;
        k0 = 2;
        sub_DllField_0007412C(M2C_FIELD(arg0, u8 **, 0x10), k0, k1, k2);
    }
    return;
block_25:
    M2C_FIELD(&rec_20.m_0, f32 *, 0) = temp_s18 + var_s16;
    M2C_FIELD(&rec_20.m_0, f32 *, 4) = (f32) (temp_s19 + var_s17);
    goto block_12;
}
