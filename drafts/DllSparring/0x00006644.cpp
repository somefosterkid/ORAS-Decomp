//@flags: fpreg
//! DllSparring:0x00006644 sub_DllSparring_00006644
#include "types.h"
#include <new>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllSparring/Unk_DllSparring_this_000064E4.h"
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


extern "C" s32 sub_DllSparring_00000410(void* allocation);
extern "C" s32 sub_DllSparring_00000458(void* p);
extern "C" void *sub_DllSparring_00000460(void *self);  // D1 (d0fix)
extern "C" void *sub_DllSparring_000154A8(void *self);  // D1 (d0fix)



static __forceinline u8 ** Step1(void *temp_r0_13) {
    u8 **obj = (u8 **)temp_r0_13;
        sub_DllSparring_00000458(M2C_FIELD(obj, u8 **, 0));
    return obj;
}
static __forceinline u8 ** Step2(void *temp_r0_4) {
    u8 **obj_a = (u8 **)temp_r0_4;
        sub_DllSparring_00000458(M2C_FIELD(obj_a, u8 **, 0));
    return obj_a;
}
extern "C" void sub_DllSparring_00006644(Unk_DllSparring_this_000064E4 *self) {
    s32 temp_r7;
    s32 var_r4;
    s32 var_r4_2;
    s32 var_r4_3;
    void *temp_r0_12;
    void *temp_r0_13;
    void *temp_r0_4;
    void *temp_r0_8;
    void *temp_r4;
    void *temp_r4_2;
    void *temp_r4_3;
    void *temp_r4_4;
    void *temp_r6;
    void *temp_r6_2;
    u8 *temp_r6_3;
    u8 *temp_r6_4;
    void *temp_r6_5;
    u8 *temp_r7_2;
    u8 **temp_r0;
    u8 **temp_r0_10;
    u8 **temp_r0_11;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 *temp_r0_5;
    u8 *temp_r0_6;
    u8 *temp_r0_7;
    u8 *temp_r0_9;
    temp_r6 = self->m_140;
    if (temp_r6 != 0) {
        var_r4 = 0;
        if ((s32) M2C_FIELD(temp_r6, s32 *, 4) > 0) {
            do {
                temp_r7 = (var_r4 * 0x14) + 0x10;
                temp_r0 = M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0) + temp_r7), u8 ***, 0);
                if (temp_r0 != 0) {
                    M2C_FIELD(*temp_r0, s32 (**)(u8 **), 4)(temp_r0);
                    M2C_FIELD((M2C_FIELD(temp_r6, u8 **, 0) + temp_r7), s32 *, 0) = 0;
                }
                var_r4 += 1;
            } while ((s32) M2C_FIELD(temp_r6, s32 *, 4) > var_r4);
        }
        sub_DllSparring_00000458(M2C_FIELD(temp_r6, u8 **, 0));
        sub_DllSparring_00000458(M2C_FIELD(temp_r6, u8 **, 0xC));
        sub_DllSparring_00000458(M2C_FIELD(temp_r6, u8 **, 0x10));
        operator delete(temp_r6);
        self->m_140 = 0;
    }
    temp_r6_2 = self->m_144;
    if (temp_r6_2 != 0) {
        var_r4_2 = 0;
        if ((s32) M2C_FIELD(temp_r6_2, s32 *, 0x14) > 0) {
            do {
                temp_r0_2 = M2C_FIELD((M2C_FIELD(temp_r6_2, u8 **, 0x10) + ((var_r4_2 * 8) + 4)), u8 ***, 0);
                if (temp_r0_2 != 0) {
                    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 4)(temp_r0_2);
                }
                var_r4_2 += 1;
            } while ((s32) M2C_FIELD(temp_r6_2, s32 *, 0x14) > var_r4_2);
        }
        temp_r0_3 = M2C_FIELD(temp_r6_2, u8 ***, 0xC);
        if (temp_r0_3 != 0) {
            M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
        }
        sub_DllSparring_00000458(M2C_FIELD(temp_r6_2, u8 **, 0x10));
        operator delete(temp_r6_2);
        self->m_144 = 0;
    }
    temp_r0_4 = self->m_14C;
    if (temp_r0_4 != 0) {
        u8 **obj_a = Step2(temp_r0_4);
        operator delete(obj_a);
        self->m_14C = 0;
    }
    temp_r4 = self->m_15C;
    if (temp_r4 != 0) {
        sub_DllSparring_00000458(M2C_FIELD(temp_r4, u8 **, 0));
        operator delete(temp_r4);
        self->m_15C = 0;
    }
    if ((temp_r4_2 = self->m_160) != 0) {
        temp_r0_5 = M2C_FIELD(temp_r4_2, u8 **, 0);
        if (temp_r0_5 != 0) {
            sub_DllSparring_00000410(temp_r0_5);
        }
        temp_r0_6 = M2C_FIELD(temp_r4_2, u8 **, 4);
        if (temp_r0_6 != 0) {
            sub_DllSparring_00000410(temp_r0_6);
        }
        temp_r0_7 = M2C_FIELD(temp_r4_2, u8 **, 8);
        if (temp_r0_7 != 0) {
            sub_DllSparring_00000410(temp_r0_7);
        }
        operator delete(temp_r4_2);
        self->m_160 = 0;
    }
    temp_r4_3 = self->m_168;
    if (temp_r4_3 != 0) {
        if (M2C_FIELD(temp_r4_3, s32 *, 8) != 0) {
            operator delete(sub_DllSparring_00000460(M2C_FIELD(temp_r4_3, void **, 8)));
        }
        operator delete(temp_r4_3);
        self->m_168 = 0;
    }
    if (self->m_16C != 0) {
        operator delete((void *)(self->m_16C));
        self->m_16C = 0;
    }
    temp_r4_4 = self->m_170;
    if (temp_r4_4 != 0) {
        temp_r6_3 = M2C_FIELD(temp_r4_4, u8 **, 0);
        if (temp_r6_3 != 0) {
            sub_DllSparring_00000410(M2C_FIELD(temp_r6_3, u8 **, 0));
            operator delete(temp_r6_3);
        }
        temp_r6_4 = M2C_FIELD(temp_r4_4, u8 **, 4);
        if (temp_r6_4 != 0) {
            sub_DllSparring_00000410(M2C_FIELD(temp_r6_4, u8 **, 0));
            operator delete(temp_r6_4);
        }
        operator delete(temp_r4_4);
        self->m_170 = 0;
    }
    temp_r0_8 = self->m_174;
    if (temp_r0_8 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r0_8, u8 **, 0), s32 (**)(void *), 4)(temp_r0_8);
        self->m_174 = 0;
    }
    if (self->m_178 != 0) {
        operator delete(sub_DllSparring_00000460((void *)(self->m_178)));
        self->m_178 = 0;
    }
    temp_r6_5 = self->m_17C;
    if (temp_r6_5 != 0) {
        var_r4_3 = 0;
        if ((s32) M2C_FIELD(temp_r6_5, s32 *, 0x10) > 0) {
            do {
                temp_r7_2 = M2C_FIELD((M2C_FIELD(temp_r6_5, u8 **, 0xC) + (var_r4_3 * 4)), u8 **, 0);
                if (temp_r7_2 != 0) {
                    temp_r0_9 = M2C_FIELD(temp_r7_2, u8 **, 0);
                    if (temp_r0_9 != 0) {
                        sub_DllSparring_00000410(temp_r0_9);
                    }
                    operator delete(temp_r7_2);
                    M2C_FIELD((M2C_FIELD(temp_r6_5, u8 **, 0xC) + (var_r4_3 * 4)), s32 *, 0) = 0;
                }
                var_r4_3 += 1;
            } while ((s32) M2C_FIELD(temp_r6_5, s32 *, 0x10) > var_r4_3);
        }
        temp_r0_10 = M2C_FIELD(temp_r6_5, u8 ***, 0);
        if (temp_r0_10 != 0) {
            M2C_FIELD(*temp_r0_10, s32 (**)(u8 **), 4)(temp_r0_10);
        }
        {
            u8 ** *g_4 = &M2C_FIELD(temp_r6_5, u8 ***, 4);
            temp_r0_11 = (*g_4);
            if (temp_r0_11 != 0) {
                M2C_FIELD(*temp_r0_11, s32 (**)(u8 **), 4)(temp_r0_11);
            }
            sub_DllSparring_00000458(M2C_FIELD(temp_r6_5, u8 **, 0xC));
            sub_DllSparring_00000458(M2C_FIELD(temp_r6_5, u8 **, 8));
            operator delete(temp_r6_5);
            self->m_17C = 0;
        }
    }
    temp_r0_12 = (void *)(self->m_180);
    if (temp_r0_12 != 0) {
        operator delete(sub_DllSparring_000154A8(temp_r0_12));
        self->m_180 = 0;
    }
    if (self->m_184 != 0) {
        operator delete((void *)(self->m_184));
        self->m_184 = 0;
    }
    temp_r0_13 = self->m_188;
    if (temp_r0_13 != 0) {
        u8 **obj = Step1(temp_r0_13);
        operator delete(obj);
        self->m_188 = 0;
    }
}
