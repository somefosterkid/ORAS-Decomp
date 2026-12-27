//@flags: fpreg
//! 0x0033CC94 sub_main_0033CC94
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_sub_004C8C24_Arg0.h"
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
#include "Unk_Rec12_003613D0.h"
#include "Unk_Rec8_00363198.h"
extern "C" void sub_main_003613D0(Unk_main_LytHolder *, s32, u32, Unk_main_V3 *);
extern "C" void sub_main_00363198(Unk_main_LytHolder *, s32, u32, Unk_main_V2 *);
extern "C" s32 sub_main_004C6634(Vec3 *, Unk_main_LytHolder *, s32, s32);
extern "C" f32 *sub_main_004C680C(Unk_main_LytHolder *, int, int);
extern "C" u32 sub_main_004C8C24(Unk_sub_004C8C24_Arg0 *);
extern "C" u8 *sub_main_004C9138(void* set, u32 idx);


static __forceinline void Step1(Vec3 &sp0, Unk_Rec8_00363198 &rec_28, Vec3 &sp38, u8 *arg0_in, const f32 &width) {
    sp38 = sp0;
    sp38.x = sp0.x - rec_28.m_0 * 0.5f + width * 0.5f + 10.0f;
    {
        Unk_main_V3 * val_2 = (Unk_main_V3 *) &sp38.x;
        sub_main_003613D0(M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C), 0, 0x45U, val_2);
    }
}
static __forceinline f32 * Call1(Unk_main_LytHolder * a0, s32 a1, const s32 &a2) { return sub_main_004C680C(a0, a1, a2); }
//! 0x0033CC94 sub_main_0033CC94
extern "C" void sub_main_0033CC94(u8 *arg0, Unk_sub_004C8C24_Arg0 *arg1, u32 arg2) {
    Unk_sub_004C8C24_Arg0 *arg1_c = arg1;
    Vec3 sp0;
    Unk_Rec12_003613D0 rec_C;
    Vec3 sp18;
    Unk_Rec8_00363198 rec_28;
    Unk_Rec8_00363198 rec_30;
    Vec3 sp38;
    f32 *temp_r0_2;
    u8 *temp_r1;
    u8 *temp_r0;
    u8 *temp_r6;
    u8 *var_r4;
    temp_r6 = sub_main_004C9138(arg1_c, arg2);
    Unk_sub_004C8C24_Arg0 *arg1_c_s = arg1_c;
    {
        u32 arg2_in = arg2;
        u8 * rc = sub_main_004C9138(arg1_c_s, arg2_in);
        var_r4 = rc;
    }
    temp_r1 = M2C_FIELD((u8 *) sub_main_004C8C24(arg1_c_s), u8 **, 0x10);
    temp_r0 = var_r4 + 0x28;
    {
        Vec3 *at_0 = &M2C_FIELD(&rec_C.m_0, Vec3 *, 0x0);
        *at_0 = M2C_FIELD(var_r4, Vec3 *, 0x28);
    }
    for (;;) {
        var_r4 = M2C_FIELD(var_r4, u8 **, 0xC);
        if (var_r4 == 0 || var_r4 == temp_r1) {
            rec_30.m_0 = M2C_FIELD(temp_r6, f32 *, 0x48);
            rec_30.m_4 = M2C_FIELD(temp_r6, s32 *, 0x4C);
            sub_main_004C6634(&sp18, M2C_FIELD(arg0, Unk_main_LytHolder **, 0x5C), 0, 0x79);
            rec_C.m_0 -= sp18.x;
            rec_C.m_4 -= sp18.y;
            rec_C.m_8 -= sp18.z;
            u8 * arg0_in = arg0;
    u8 *arg0_in_s = arg0_in;
            {
                s32 k0 = 0;
                Unk_main_V3 * val = (Unk_main_V3 *) &rec_C.m_0;
                sub_main_003613D0(M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C), k0, 0x44U, val);
            }
            sub_main_00363198(M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C), 0, 0x44U, (Unk_main_V2 *) &rec_30.m_0);
            temp_r0_2 = sub_main_004C680C(M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C), 0, 0x6A);
            rec_28.m_0 = M2C_FIELD(temp_r0_2, f32 *, 0);
            rec_28.m_4 = M2C_FIELD(temp_r0_2, s32 *, 4);
            rec_28.m_0 = rec_30.m_0;
            sub_main_00363198(M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C), 0, 0x6AU, (Unk_main_V2 *) &rec_28.m_0);
            sub_main_004C6634(&sp0, M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C), 0, 0x6A);
            sp0.x -= rec_C.m_0;
            sp0.y -= rec_C.m_4;
            sp0.z -= rec_C.m_8;
            Vec3 * arg3_0 = &sp18;
            Unk_main_LytHolder * arg3_1 = M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C);
            sub_main_004C6634(arg3_0, arg3_1, 0, 0x79);
            sp0.x -= sp18.x;
            sp0.y -= sp18.y;
            sp0.z -= sp18.z;
            Unk_main_LytHolder * arg4_0 = M2C_FIELD(arg0_in, Unk_main_LytHolder **, 0x5C);
            f32 width = *Call1(arg4_0, 0, 0x45);
            {
                sp38 = sp0;
                f32 k = 0.5f;
                sp38.x = sp0.x - rec_28.m_0 * k + k * width + 10.0f;
                {
                    Unk_main_V3 * val_2 = (Unk_main_V3 *) &sp38.x;
                    u8 * arg5_0 = arg0_in_s;
                    s32 arg6_1 = 0;
                    sub_main_003613D0(M2C_FIELD(arg5_0, Unk_main_LytHolder **, 0x5C), arg6_1, 0x45U, val_2);
                }
            }
            break;
        }
        rec_C.m_0 += M2C_FIELD(var_r4, f32 *, 0x28);
        rec_C.m_4 += M2C_FIELD(var_r4, f32 *, 0x2C);
        rec_C.m_8 += M2C_FIELD(var_r4, f32 *, 0x30);
    }
}
