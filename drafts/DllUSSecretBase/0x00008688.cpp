#include "DllUSSecretBase/SecretBaseGrid.h"
//! DllUSSecretBase:0x00008688 sub_DllUSSecretBase_00008688
#include "types.h"
#include "InlineCopy.h"
#include "Vec3.h"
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



template <class T> static __forceinline void ResetBase(T *b)
{
    b->m_04 = 3;
    b->m_08 = 0;
    b->m_0c = Vec3Init(0.0f, 0.0f, 0.0f);
    b->m_30 = 0;
    b->m_32 = 0;
}
static __forceinline void ResetNode(Unk_SBNode *n)
{
    n->m_04 = 3;
    n->m_08 = 0;
    n->m_0c = Vec3Init(0.0f, 0.0f, 0.0f);
    n->m_30 = 0;
    n->m_32 = 0;
    n->m_48 = 0;
}
extern "C" void sub_DllUSSecretBase_00008688(u8 *self) {
    u32 var_fp;
    u32 var_r5;
    u8 ***var_r4;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0;
    f32 h1;
    u8 ** h3 = M2C_FIELD(self, u8 ***, 0x9C);
    u8 *temp_r6;
    u8 *temp_r8;
    u8 ** h4 = h3;
    temp_r0 = h4;
    if (temp_r0 != 0) {
        M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
        {
            u8 ***at_0;
            at_0 = &M2C_FIELD(self, u8 ***, 0x9C);
            *at_0 = 0;
        }
    }
    temp_r0_2 = M2C_FIELD(self, u8 ***, 0xA0);
    if (temp_r0_2 != 0) {
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
        {
            u8 ***at_1 = &M2C_FIELD(self, u8 ***, 0xA0);
            *at_1 = 0;
        }
    }
    temp_r0_3 = M2C_FIELD(self, u8 ***, 0xA4);
    if (temp_r0_3 != 0) {
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
        {
            u8 ***at_2 = &M2C_FIELD(self, u8 ***, 0xA4);
            *at_2 = 0;
        }
    }
    var_r5 = 0;
    var_r4 = (u8 ***) (self + 0xA8);
    do {
        u8 **temp_r0_4;
        temp_r0_4 = *var_r4;
        if (temp_r0_4 != 0) {
            M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
            *var_r4 = 0;
        }
        var_r5 += 1;
        var_r4++;
    } while (var_r5 < 3U);
    for (u32 ii = 0; ii < 5; ii++) {
        u32 var_r7;
        for (u32 var_r7 = 0; var_r7 < 5; var_r7++) {
            u32 h2 = var_r7;
            temp_r8 = self + (ii * 0x14) + (h2 * 4);
            temp_r6 = M2C_FIELD(temp_r8, u8 **, 0x38);
            u8 * h5 = temp_r6;
            if (temp_r6 != 0) {
                u8 **temp_r0_6;
                u8 **temp_r0_5;
                u8 ***var_r4_2;
                u32 var_r5_2;
                temp_r0_5 = M2C_FIELD(temp_r6, u8 ***, 0x34);
                if (temp_r0_5 != 0) {
                    M2C_FIELD(*temp_r0_5, s32 (**)(u8 **), 4)(temp_r0_5);
                    {
                        u8 ***at_3 = &M2C_FIELD(temp_r6, u8 ***, 0x34);
                        *at_3 = 0;
                    }
                }
                temp_r0_6 = M2C_FIELD(temp_r6, u8 ***, 0x38);
                if (temp_r0_6 != 0) {
                    M2C_FIELD(*temp_r0_6, s32 (**)(u8 **), 4)(temp_r0_6);
                    {
                        u8 ***at_4 = &M2C_FIELD(temp_r6, u8 ***, 0x38);
                        *at_4 = 0;
                    }
                }
                u8 *temp_r6_s3C = temp_r6 + 0x3C;
                var_r4_2 = (u8 ***) temp_r6_s3C;
                var_r5_2 = 0;
                do {
                    u8 **temp_r0_7;
                    temp_r0_7 = *var_r4_2;
                    if (temp_r0_7 != 0) {
                        M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
                        *var_r4_2 = 0;
                    }
                    var_r5_2 += 1;
                    var_r4_2++;
                } while (var_r5_2 < 3U);
                Unk_SBNode *nd = (Unk_SBNode *)h5;
                ResetNode(nd);
                delete nd;
                {
                    u8 **at_5 = &M2C_FIELD(temp_r8, u8 **, 0x38);
                    *at_5 = 0;
                }
            }
        }
    }
    M2C_FIELD(self, s8 *, 4) = 3;
    M2C_FIELD(self, s32 *, 8) = 0;
    h1 = 0.0f;
    f32 h0 = 0.0f;
    *reinterpret_cast<Vec3 *>(self + 0xC) = Vec3Init(h0, h1, 0.0f);
    M2C_FIELD(self, s16 *, 0x30) = 0;
    M2C_FIELD(self, s16 *, 0x32) = 0;
    M2C_FIELD(self, s32 *, 0xB4) = 0;
}
