//! DllField:0x0009BD2C sub_DllField_0009BD2C
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_flow_0001B394_A1.h"
#include "Unk_Time64.h"
#include "DllField/Unk_DllField_9BD2C_Pos.h"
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


extern "C" s32 _ZN25Unk_DllField_AA50Member08D1Ev(...);
extern "C" s32 sub_DllField_00000808(Unk_Time64 *);
extern "C" s32 sub_DllField_00000860(Unk_Time64 *);
extern "C" s32 sub_DllField_00002710(Unk_Time64 *);
extern "C" s32 sub_DllField_00002868(Unk_Time64 *);
extern "C" s32 sub_DllField_000028A8(Unk_Time64 *);
extern "C" s32 sub_DllField_000028B0(Unk_Time64 *);
extern "C" s32 sub_DllField_000028B8(Unk_Time64 *);
extern "C" s32 sub_DllField_00004020(Unk_Time64 *);
extern "C" s32 sub_DllField_00004028(Unk_Time64 *);
extern "C" f32 sub_DllField_00004048(u8 *);
extern "C" s32 sub_DllField_00004A00(...);
extern "C" s32 sub_DllField_00004A08(...);
extern "C" s32 sub_DllField_00004A10(...);
extern "C" s32 sub_DllField_00004A18(s32, s32, s32);















static __forceinline void SetAec(void *p, u32 v) {
    M2C_FIELD(p, u32 *, 0xAEC) = v;
}

extern "C" void sub_DllField_0009BD2C(Unk_DllField_flow_0001B394_A1 *self, s32 arg1, s32 arg2) {
    u8 * fld_1;
    Unk_Time64 sp8;
    Unk_DllField_9BD2C_Pos twinVec;
    Vec3 sp18;
    u8 *temp_r0;
    sub_DllField_00004A00(self->m_178, 0, arg2);
    {
        void * v_100 = self->m_100;
        sub_DllField_00004A08(self->m_178, M2C_FIELD(v_100, s32 *, 0x34), 0, 6, 0, 3);
        sub_DllField_00000860(&sp8);
        sub_DllField_00000808(&sp8);
        sub_DllField_00004020(&sp8);
        sub_DllField_000028A8(&sp8);
        sub_DllField_00002868(&sp8);
        sub_DllField_00002710(&sp8);
        sub_DllField_000028B0(&sp8);
        sub_DllField_000028B8(&sp8);
        sub_DllField_00004028(&sp8);
        temp_r0 = M2C_FIELD(self->m_60, u8 **, 0x2C);
        twinVec.m_0 = M2C_FIELD(temp_r0, u8 *, 0x1C);
        twinVec.m_1 = M2C_FIELD(temp_r0, u8 *, 0x1D);
        twinVec.m_4 = sub_DllField_00004048(temp_r0);
        u32 h = self->m_178;
        sp18.Set(0.0f, 0.0f, 0.0f);
        sub_DllField_00004A10(h, &twinVec);
        fld_1 = M2C_FIELD(self->m_100, u8 **, 0xB6C);
        sub_DllField_00004A18(M2C_FIELD(self->m_60, s32 *, 0x30), M2C_FIELD(fld_1, s32 *, 0xC), M2C_FIELD((fld_1 + 0xC), s32 *, 4));
        _ZN25Unk_DllField_AA50Member08D1Ev(&sp8);
        SetAec(self->m_100, self->m_178);
    }
}
