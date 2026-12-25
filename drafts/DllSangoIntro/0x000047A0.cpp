//@flags: fpreg
//! DllSangoIntro:0x000047A0 sub_DllSangoIntro_000047A0
#include "types.h"
#include "DllSangoIntro/Unk_DllSangoIntro_this_00003420.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" void *sub_DllSangoIntro_00000608(void);
extern "C" s32 sub_DllSangoIntro_000006D8(void* mgr, u32 handle);
extern "C" s32 sub_DllSangoIntro_000006E0(void* data, s32 count);
extern "C" s32 sub_DllSangoIntro_000006E8(s32, s32);
extern "C" s32 sub_DllSangoIntro_000006F0(s32, int);
extern "C" s32 sub_DllSangoIntro_000006F8(s32, int);
extern "C" s32 sub_DllSangoIntro_00000700(s32, int);
extern "C" s32 sub_DllSangoIntro_00000708(...);
extern "C" s32 sub_DllSangoIntro_00000710(...);
extern "C" s32 sub_DllSangoIntro_00000718(s32, s32);
extern "C" s32 sub_DllSangoIntro_00000720(s32, s32);
extern "C" s32 sub_DllSangoIntro_00003420(u8 *);
extern "C" s32 sub_DllSangoIntro_00003F30(u8 *);
extern "C" s32 sub_DllSangoIntro_0000425C(u8 *);














static __forceinline void SetState(Unk_DllSangoIntro_this_00003420 *self, const u32 &state) {
    self->m_1C = state;
    self->m_28 = 0;
}

static __forceinline void ReleaseRes(Unk_DllSangoIntro_this_00003420 *self) {
    if (self->m_44) {
        void *mgr = sub_DllSangoIntro_00000608();
        sub_DllSangoIntro_000006D8(mgr, self->m_74);
        self->m_74 = 0;
        sub_DllSangoIntro_000006E0(mgr, self->m_70);
        self->m_70 = 0;
        self->m_44 = 0;
    }
}

extern "C" void sub_DllSangoIntro_000047A0(Unk_DllSangoIntro_this_00003420 *self) {
    switch (self->m_1C) {
    case 0:
    case 1:
    case 2:
        break;
    case 3:
        sub_DllSangoIntro_0000425C((u8 *)self);
        break;
    case 4:
        if (self->m_28 == 1) {
            ReleaseRes(self);
            SetState(self, 9);
        } else {
            self->m_28++;
        }
        break;
    case 5:
        if (self->m_4C && self->m_A4 == 1 && sub_DllSangoIntro_000006E8(self->m_4C, self->m_A0)) {
            sub_DllSangoIntro_000006F0(self->m_A0, 0);
            sub_DllSangoIntro_000006F8(self->m_A0, 1);
            sub_DllSangoIntro_00000700(self->m_A0, 0);
            sub_DllSangoIntro_00000710(self->m_A0, 0, sub_DllSangoIntro_00000708(*M2C_FIELD(M2C_FIELD(((u8 *)self), u8 **, 0x18), s32 **, 0x10) + 0x12000 + 0x9A0));
            self->m_A4 = 2;
        } else if (self->m_A4 != 2) {
            break;
        }
        SetState(self, 6);
        break;
    case 6:
        break;
    case 7:
        sub_DllSangoIntro_00003F30((u8 *)self);
        break;
    case 8:
        if (self->m_28 == 1) {
            ReleaseRes(self);
            sub_DllSangoIntro_00003420((u8 *)self);
            if (self->m_4C) {
                if (self->m_A4 == 2 && sub_DllSangoIntro_00000718(self->m_4C, self->m_A0)) {
                    sub_DllSangoIntro_00000720(self->m_4C, self->m_A0);
                    self->m_A0 = 0;
                    self->m_A4 = 0;
                }
                self->m_4C = 0;
            }
            SetState(self, 9);
        } else {
            self->m_28++;
        }
        break;
    }
}
