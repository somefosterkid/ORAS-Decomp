//! DllBattle:0x000A0EF0 sub_DllBattle_000A0EF0
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_vtable_000E5EBC.h"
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


extern "C" extern void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBattle_000015E8(...);
extern "C" s32 sub_DllBattle_00001608(u8* a0);
extern "C" s32 sub_DllBattle_00001610(...);
extern "C" s32 sub_DllBattle_00001BA8(...);
extern "C" int sub_DllBattle_00001BB0(void* p);
extern "C" s32 sub_DllBattle_00001D70(...);
extern "C" s32 sub_DllBattle_000A1070(Unk_DllBattle_vtable_000E5EBC *);





extern s32 data_DllBattle_000D83B0;

extern "C" void sub_DllBattle_000A0EF0(Unk_DllBattle_vtable_000E5EBC *self) {
    Unk_main_Obj0041A21C *temp_r0_2;
    u8 temp_r0;
    u8 temp_r2;
    u8 var_r5;
    u8 var_r6;
    temp_r0 = self->m_fc;
    if (!(temp_r0 == 0)) {
        if (temp_r0 == 1) {
            goto block_10;
        }
        if (temp_r0 == 2) {
            goto block_19;
        }
        sub_DllBattle_000003A8(0U, 0U, 0U);
        return;
    }
    if (!(M2C_FIELD(self, u8 *, 0xE1) == 0)) {
        sub_DllBattle_000A1070(self);
        return;
    }
    if (sub_DllBattle_00001BA8(self->m_f0) == 0) {
        return;
    }
    self->m_e4 = M2C_FIELD(((u8 *)&data_DllBattle_000D83B0 + ((u8) sub_DllBattle_00001BB0(self->m_f0) * 0x18)), u8 *, 0);
    s32 val = 0x18;
    self->m_fe = M2C_FIELD(((u8 *)&data_DllBattle_000D83B0 + ((u8) sub_DllBattle_00001BB0(self->m_f0) * val)), u8 *, 0xE);
    var_r6 = 3;
    var_r5 = 1;
    goto block_21;
    for (;;) {
        self->m_fc = var_r5;
        self->m_fd = var_r6;
        return;
block_10:
        temp_r2 = self->m_fe;
        if (!((u32) temp_r2 >= 0xFU)) {
            if (sub_DllBattle_00001D70(((u8 *)&self->unk_0[0]), self->m_e8, temp_r2) == 0) {
                return;
            }
        }
        var_r5 = self->m_fd;
        var_r6 = 4;
        if (!(var_r5 == 0)) {
            if (!(var_r5 == 1 || var_r5 == 2 || var_r5 == 3)) {
                continue;
            }
        } else {
            sub_DllBattle_00001608((u8 *) self->m_f0);
            continue;
block_19:
            temp_r0_2 = self->m_f8;
            if (temp_r0_2->vf5() != 4) {
                return;
            }
            sub_DllBattle_000015E8(((u8 *)&self->unk_0[0]), self->m_e8, 0x18);
            var_r5 = 3;
            var_r6 = 4;
        }
block_21:
        sub_DllBattle_00001610(self->m_f0);
    }
}
