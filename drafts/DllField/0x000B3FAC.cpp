//! DllField:0x000B3FAC sub_DllField_000B3FAC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_flow_0007081C_A0.h"
#include "DllField/Unk_DllField_vtable_0010AAB8.h"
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


extern "C" s32 _Z17f_DllField_000708C4PvS_(Unk_DllField_flow_0007081C_A0 *self, s32 *);
extern "C" s32 sub_DllField_00000568(int, int, int, int);
extern "C" s32 sub_DllField_000005C8(s32);
extern "C" s32 sub_DllField_00003AF0(s32, int);
extern "C" u8 *sub_DllField_00003BA0(...);
extern "C" s32 sub_DllField_00005138(s32);
extern "C" s32 sub_DllField_00005140(s32);
extern "C" s32 sub_DllField_00005148(int);
extern "C" u32 sub_DllField_00070880(u8 *);







extern "C" s32 sub_DllField_000B3FAC(Unk_DllField_vtable_0010AAB8 *self, Unk_DllField_vtable_0010AAB8 *arg1) {
    Unk_DllField_AA50Req *temp_r1;
    s32 temp_r5;
    s32 var_r0;
    u8 *temp_r0;
    if (sub_DllField_00070880((u8 *) self) != 0) {
        var_r0 = 0;
        /* Duplicate return node #5. Try simplifying control flow for better match */
        return var_r0;
    }
    if (*((u8 *)&self->m_28->m_14) != 0) {
        temp_r5 = sub_DllField_000005C8(M2C_FIELD(M2C_FIELD(self->m_10[3], u8 **, 0x14), s32 *, 0x38));
        sub_DllField_00000568(2, 0, 4, 0);
        if (M2C_FIELD(self, u8 *, 0x3A) != 9) {
            sub_DllField_00005138(temp_r5);
            sub_DllField_00003AF0(M2C_FIELD(self, s32 *, 0x24), 1);
            var_r0 = 6;
            return var_r0;
        }
        sub_DllField_00005140(temp_r5);
        sub_DllField_00003AF0(M2C_FIELD(self, s32 *, 0x24), 1);
        return 8;
    }
    sub_DllField_00005148(1);
    if (self->m_20 != 0) {
        _Z17f_DllField_000708C4PvS_((Unk_DllField_flow_0007081C_A0 *) self, (s32 *) &self->m_20);
    }
    temp_r1 = self->m_28;
    temp_r1->m_00word = 0;
    temp_r1->m_04 = 0;
    temp_r1->m_08 = 0;
    temp_r1->m_0c = 0;
    temp_r1->m_00word = self->m_2c;
    temp_r1->m_04 = M2C_FIELD(self, u32 *, 0x3C);
    temp_r1->m_08 = M2C_FIELD(self, u32 *, 0x40);
    M2C_FIELD(temp_r1, u8 *, 0xC) = M2C_FIELD(self, u8 *, 0x39);
    temp_r0 = sub_DllField_00003BA0(self->m_10[3], temp_r1);
    self->m_20 = temp_r0;
    s32 (*fn)(u8 *, u32) = M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(u8 *, u32), 8);
    fn(temp_r0, self->m_10[3]);
    self->m_38 = 0;
    return 0;
}
