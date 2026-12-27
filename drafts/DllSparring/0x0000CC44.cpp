//@flags: fpreg
//! DllSparring:0x0000CC44 sub_DllSparring_0000CC44
#include "types.h"
#include "Unk_Rec8_DllSparring_0000A76C.h"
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


extern "C" s32 sub_DllSparring_00000230(...);
extern "C" s32 sub_DllSparring_000002C0(s32, s32, s32, f32);
extern "C" s32 sub_DllSparring_000002E8(void* a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllSparring_0000A76C(...);




extern u8 data_DllSparring_0001859C;
extern s32 data_DllSparring_000185D4;

static __forceinline void Piece1(void * v1_1, s32 v2_1) { sub_DllSparring_000002E8( v1_1 , 0, v2_1 , 0); }
extern "C" void sub_DllSparring_0000CC44(u8 *arg0, u8 *arg1) {
    u8 *arg0_c = arg0;
    Unk_Rec8_DllSparring_0000A76C rec_0;
    s32 spC;
    s32 sp10;
    f32 *temp_r1_4;
    f32 *temp_r3;
    f32 temp_s16;
    s32 temp_r0_2;
    s32 temp_r1_7;
    s32 temp_r0_4;
    s32 temp_r0_4_c;
    s32 temp_r1_2;
    s32 temp_r1_5;
    s32 temp_r1_6;
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r8;
    s32 temp_r8_2;
    s32 var_r6;
    u8 *temp_r1;
    var_r6 = 0;
    if ((s32) M2C_FIELD(arg0_c, s32 *, 4) > 0) {
        do {
            temp_r1 = (u8 *) (M2C_FIELD(arg0_c, s32 *, 0) + (var_r6 * 0x24));
            if (*temp_r1 != 0) {
                temp_r8 = (var_r6 * 0x24) + 0x10;
                temp_r3 = (f32 *) (M2C_FIELD(arg0_c, s32 *, 0) + temp_r8);
                s32 h0 = var_r6;
                temp_r2 = (h0 * 0x24) + 0x14;
                f32 temp_s1 = M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + temp_r2), f32 *, 0);
                if (((f32) (*temp_r3)) == temp_s1) {
                    *temp_r1 = 0;
                    temp_r1_2 = (h0 * 0x24) + 8;
                    spC = temp_r1_2;
                    s32 temp_r1_2_in = temp_r1_2;
                    temp_r0_2 = M2C_FIELD(arg0_c, s32 *, 0);
                    if (M2C_FIELD((temp_r0_2 + temp_r1_2_in), s32 *, 0) != 0) {
                        sp10 = ((s32) ((h0 * 0x24) + 4));
                        s32 sp10_in = sp10;
                        void* arg0_140 = M2C_FIELD(arg1, void **, 4);
                        u32 h2 = temp_r0_2 + ((s32) ((h0 * 0x24) + 4));
                        sub_DllSparring_000002E8(arg0_140, 0, ((u32) M2C_FIELD((&data_DllSparring_0001859C + (M2C_FIELD((h2), s32 *, 0) * 4)), s32 *, 0)), 1);
                        M2C_FIELD(*M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + spC), u8 ***, 0), s32 (**)(s32 *), 0x38)(&rec_0.m_0);
                        rec_0.m_4 += 4.0f;
                        sub_DllSparring_0000A76C(arg1, M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + sp10_in), s32 *, 0), &rec_0.m_0);
                        M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + ((h0 * 0x24) + 0x20)), s32 *, 0) = 6;
                    }
                } else {
                    if (temp_s1 > ((f32) (*temp_r3))) {
                        *temp_r3 = ((f32) (*temp_r3)) + 1.0f;
                    }
                    temp_r1_4 = (f32 *) (M2C_FIELD(arg0_c, s32 *, 0) + temp_r8);
                    if (((f32) (*temp_r1_4)) > M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + temp_r2), f32 *, 0)) {
                        *temp_r1_4 = ((f32) (*temp_r1_4)) - 1.0f;
                    }
                    s8 h4 = (u8)((h0 * 0x24) + 8);
                    s8 h5 = h4;
                    temp_r1_5 = h5;
                    spC = temp_r1_5;
                    if (M2C_FIELD(((temp_r0_4 = M2C_FIELD(arg0_c, s32 *, 0)) + temp_r1_5), s32 *, 0) != 0) {
                        temp_r1_6 = (h0 * 0x24) + 4;
                        temp_r0_4_c = temp_r0_4;
                        sp10 = temp_r1_6;
                        {
                            void * *g_4 = &M2C_FIELD(arg1, void **, 4);
                            s32 sp10_in_2 = sp10;
                            void* arg0_160 = (*g_4);
                            {
                                s32 c63_0 = M2C_FIELD((temp_r0_4_c + temp_r1_6), s32 *, 0);
                                sub_DllSparring_000002E8(arg0_160, 0, M2C_FIELD((&data_DllSparring_0001859C + (c63_0 * 4)), s32 *, 0), 1);
                            }
                            M2C_FIELD(*M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + spC), u8 ***, 0), s32 (**)(s32 *), 0x38)(&rec_0.m_0);
                            rec_0.m_4 += 4.0f;
                            s32 h6 = M2C_FIELD(arg0_c, s32 *, 0) + sp10_in_2;
                            s32 * h1 = &rec_0.m_0;
                            sub_DllSparring_0000A76C(arg1, M2C_FIELD((h6), s32 *, 0), h1);
                        }
                    }
                }
                temp_s16 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 0) + temp_r8), f32 *, 0);
                temp_r4 = M2C_FIELD((M2C_FIELD(arg1, s32 *, 0) + ((h0 * 0x24) + 4)), s32 *, 0);
                rec_0.m_0 = 1;
                sub_DllSparring_00000230(M2C_FIELD(arg1, s32 *, 4), 0, M2C_FIELD((&data_DllSparring_000185D4 + (temp_r4 * 4)), s32 *, 0));
                sub_DllSparring_000002C0(M2C_FIELD(arg1, s32 *, 4), 0, M2C_FIELD((&data_DllSparring_000185D4 + temp_r4), s32 *, 0), temp_s16);
            } else if (!(M2C_FIELD(((var_r6 * 0x24) + 0x10 + M2C_FIELD(arg0_c, s32 *, 0)), f32 *, 0) > 0.0f) && (M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + ((var_r6 * 0x24) + 8)), s32 *, 0) != 0)) {
                Piece1(M2C_FIELD(arg1, void **, 4), M2C_FIELD((&data_DllSparring_0001859C + (M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + ((var_r6 * 0x24) + 4)), s32 *, 0) * 4)), s32 *, 0));
            } else {
                s32 h3 = 0x20;
                temp_r8_2 = (var_r6 * 0x24) + h3;
                if (M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + temp_r8_2), s32 *, 0) != 0) {
                    M2C_FIELD(*M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + ((var_r6 * 0x24) + 8)), u8 ***, 0), s32 (**)(s32 *), 0x38)(&rec_0.m_0);
                    temp_r4_2 = (var_r6 * 0x24) + 4;
                    sub_DllSparring_0000A76C(arg1, M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + temp_r4_2), s32 *, 0), &rec_0.m_0);
                    temp_r1_7 = M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + temp_r8_2), s32 *, 0) - 1;
                    M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + temp_r8_2), s32 *, 0) = temp_r1_7;
                    if (temp_r1_7 == 0) {
                        sub_DllSparring_000002E8(M2C_FIELD(arg1, void **, 4), 0, M2C_FIELD((&data_DllSparring_0001859C + (M2C_FIELD((M2C_FIELD(arg0_c, s32 *, 0) + temp_r4_2), s32 *, 0) * 4)), s32 *, 0), 0);
                    }
                }
            }
            var_r6 += 1;
        } while ((s32) M2C_FIELD(arg0_c, s32 *, 4) > var_r6);
    }
}
