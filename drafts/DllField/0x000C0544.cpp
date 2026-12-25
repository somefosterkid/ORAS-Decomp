//@flags: fpreg
//! DllField:0x000C0544 sub_DllField_000C0544
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllField/Unk_DllField_vtable_0010AAF0.h"
#include "DllField/Unk_DllField_vtable_0010AEB8.h"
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


extern "C" u32 sub_DllField_00000278(int);
extern "C" s32 sub_DllField_000005C8(void);
extern "C" s32 sub_DllField_00000810(int, u32);
extern "C" s32 sub_DllField_00003A70(int);
extern "C" s32 sub_DllField_00003A78(int);
extern "C" u8 *sub_DllField_00003A98(...);
extern "C" u8 *sub_DllField_00003CC0(...);
extern "C" s32 sub_DllField_00005460(...);
extern "C" s32 sub_DllField_00070CA8(Unk_DllField_vtable_0010AAF0 *self, s32, s32, s32, s32);








extern "C" __softfp s32 sub_DllField_000C0544(Unk_DllField_vtable_0010AEB8 *self, u8 *arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, s32 arg8) {
    u32 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r5;
    u8 *temp_r5_2;
    f32 arg4_l = arg4;

    sub_DllField_00070CA8((Unk_DllField_vtable_0010AAF0 *) self, (s32) arg1, arg2, arg3, arg8);
    self->m_40 = M2C_FIELD(M2C_FIELD(self->m_10[2], u8 **, 0x1C), Unk_DllField_vtable_0010AEB8_Poly **, 0x198);
    if (sub_DllField_00003A70(1) == 0) {
        sub_DllField_00003A78(1);
    }
    self->m_74 = arg5;
    self->m_a3 = 0;
    self->m_a4 = 0;
    self->m_a1 = 0;
    self->m_a5 = 1;
    M2C_FIELD(self, f32 *, 0x5C) = arg4_l;
    M2C_FIELD(self, f32 *, 0x64) = arg6;
    M2C_FIELD(self, f32 *, 0x68) = arg7;
    self->m_60 = M2C_FIELD(self->m_10[2], u8 **, 0x38);
    if (sub_DllField_00005460(sub_DllField_000005C8()) != 0) {
        temp_r5 = M2C_FIELD(self, u8 **, 0x28);
        s32 const &c0 = 0; M2C_FIELD(temp_r5, s32 *, 0) = c0;
        M2C_FIELD(temp_r5, u32 *, 4) = 0U;
        M2C_FIELD(temp_r5, u32 *, 8) = 0U;
        M2C_FIELD(temp_r5, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x18) = 0;
        M2C_FIELD(temp_r5, s32 *, 0) = (s32) M2C_FIELD(self, s32 *, 0x2C);
        M2C_FIELD(temp_r5, u32 *, 4) = (u32) self->m_64;
        temp_r1 = self->m_68;
        M2C_FIELD(temp_r5, s32 *, 0xC) = 0x151;
        M2C_FIELD(temp_r5, u32 *, 8) = temp_r1;
        sub_DllField_00000810(1, temp_r1);
        temp_r0 = sub_DllField_00003A98(self->m_10[3], temp_r5);
        self->m_20 = temp_r0;
        M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, u32), 8)(temp_r0, self->m_10[3]);
        self->m_58 = 0;
    } else {
        temp_r5_2 = M2C_FIELD(self, u8 **, 0x28);
        M2C_FIELD(temp_r5_2, s32 *, 0) = 0;
        M2C_FIELD(temp_r5_2, u32 *, 4) = 0U;
        M2C_FIELD(temp_r5_2, u32 *, 8) = 0U;
        M2C_FIELD(temp_r5_2, s32 *, 0xC) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0x10) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0x14) = 0;
        M2C_FIELD(temp_r5_2, s32 *, 0) = (s32) M2C_FIELD(self, s32 *, 0x2C);
        M2C_FIELD(temp_r5_2, s8 *, 0x11) = 0;
        M2C_FIELD(temp_r5_2, u32 *, 4) = sub_DllField_00000278(0xED);
        M2C_FIELD(temp_r5_2, u32 *, 8) = sub_DllField_00000278(0xEE);
        temp_r0_2 = sub_DllField_00003CC0(self->m_10[3], temp_r5_2);
        self->m_20 = temp_r0_2;
        M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 *, u32), 8)(temp_r0_2, self->m_10[3]);
        self->m_58 = 5;
    }
    return (s32) self;
}
