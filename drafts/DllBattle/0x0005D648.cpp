//@flags: fpreg
//! DllBattle:0x0005D648 sub_DllBattle_0005D648
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_flow_0002A704_A0.h"
struct Unk_DllBattle_Obj8;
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


extern "C" s32 sub_DllBattle_000004D0(Unk_DllBattle_Obj8*, u32, u32);
extern "C" s32 sub_DllBattle_000004D8(Unk_DllBattle_Obj8* pane, u32 id, f32 v);
extern "C" s32 sub_DllBattle_000004E0(void* set, u32 id);
extern "C" s32 sub_DllBattle_00000500(Unk_DllBattle_Obj8* pane, u32 id, u32 on);
extern "C" s32 sub_DllBattle_00000550(...);
extern "C" s32 sub_DllBattle_00000950(...);
extern "C" s32 sub_DllBattle_00001620(...);
extern "C" s32 sub_DllBattle_000643A4(Unk_DllBattle_flow_0002A704_A0 *, s32, s32);








static __forceinline void SetAnim_0005D648(Unk_DllBattle_flow_0002A704_A0 *self, s32 id)
{
    if (self->m_c4 != -1) {
        sub_DllBattle_000004E0((void *)self->m_20, self->m_c4);
    }
    sub_DllBattle_00000500((Unk_DllBattle_Obj8 *)self->m_20, id, 0);
    sub_DllBattle_000004D0((Unk_DllBattle_Obj8 *)self->m_20, id, 1);
    sub_DllBattle_000004D8((Unk_DllBattle_Obj8 *)self->m_20, id, 0.0f);
    self->m_c4 = id;
}

extern "C" u32 sub_DllBattle_0005D648(Unk_DllBattle_flow_0002A704_A0 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
        void *temp_r0;
    u8 **temp_r0_2;
    u8 *temp_r4;
    u8 *var_r0;
    sub_DllBattle_00000550(self->m_20, 1);
    if (arg2 != 0) {
        SetAnim_0005D648(self, 1);
        self->m_ca = 1;
    } else {
        SetAnim_0005D648(self, 0);
        self->m_ca = 0;
    }
    sub_DllBattle_00001620(self->m_10);
    temp_r0 = self->m_10;
    M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(void *, s32), 0x10)(temp_r0, arg1);
    sub_DllBattle_00000950(self->m_10, self->m_d8, 0);
    self->m_cb = sub_DllBattle_000643A4(self, arg3, arg5) ^ 1;
    self->m_d4 = M2C_BITWISE(f32, arg4);
    self->m_c8 = 1;
    self->m_c9 = 1;
    self->m_d0 = 0;
    temp_r4 = M2C_FIELD(self->m_4, u8 **, 0x190);
    temp_r0_2 = M2C_FIELD(temp_r4, u8 ***, 0x28C);
    var_r0 = M2C_FIELD(*temp_r0_2, u8 *(**)(u8 **), 0x170)(temp_r0_2);
    if (var_r0 == 0) {
        var_r0 = M2C_FIELD(temp_r4, u8 **, 0x344);
        M2C_FIELD(var_r0, u8 *, 0xB7) = (u8) (M2C_FIELD(var_r0, u8 *, 0xB7) & 0xFE);
    }
    return (u64) var_r0;
}
