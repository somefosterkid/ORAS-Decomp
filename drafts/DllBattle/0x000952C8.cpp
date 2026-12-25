//! DllBattle:0x000952C8 sub_DllBattle_000952C8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllBattle/Unk_DllBattle_this_00095050.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5B10.h"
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
//softfp-evidence: DllBattle:000952C8 loads the float member with ldr r0 before this tail call
extern "C" s32 sub_DllBattle_00000550(s32, s32);
extern "C" s32 sub_DllBattle_00001608(u8* a0);
extern "C" s32 sub_DllBattle_00001610(...);
extern "C" s32 sub_DllBattle_000016E0(...);
extern "C" s32 sub_DllBattle_00001BA8(...);
extern "C" int sub_DllBattle_00001BB0(void* p);
extern "C" s32 sub_DllBattle_00001D70(...);
extern "C" s32 sub_DllBattle_000956C4(Unk_DllBattle_this_00095050 *self);





extern s32 data_DllBattle_000D8E6C;

static __forceinline void ChangeState(Unk_DllBattle_vtable_000E5B10 *self, u8 state, u8 next) {
    switch (state) {
    case 0:
        sub_DllBattle_00001608((u8 *) self->m_118);
        break;
    case 1:
        sub_DllBattle_00001610(self->m_118);
        break;
    }
    self->m_120 = state;
    self->m_121 = next;
}
extern "C" void sub_DllBattle_000952C8(Unk_DllBattle_vtable_000E5B10 *self) {
    switch (self->m_120) {
    case 0: {
        if (M2C_FIELD(self, u8 *, 0xF9) != 0) {
            sub_DllBattle_000956C4((Unk_DllBattle_this_00095050 *) self);
            return;
        }
        if (sub_DllBattle_00001BA8(self->m_118) == 0) {
            return;
        }
        u8 kind = (u8) sub_DllBattle_00001BB0(self->m_118);
        switch (kind) {
        case 2:
            kind = 3;
        case 0:
            self->m_fc = kind;
            break;
        case 1:
            self->m_fc = M2C_FIELD(self, u8 *, 0xD6) != 0 ? 5 : 4;
            break;
        case 3:
            self->m_fc = M2C_FIELD(self, u8 *, 0xD7) != 0 ? 2 : 1;
            break;
        default:
            sub_DllBattle_000003A8(0U, 0U, 0U);
            break;
        }
        ChangeState(self, 1, 2);
        self->m_122 = M2C_FIELD(((s32 *)((u8 *)(&data_DllBattle_000D8E6C) + ((u8) sub_DllBattle_00001BB0(self->m_118) * 0x14))), u8 *, 0xA);
        break;
    }
    case 1: {
        if (self->m_122 < 0x2C) {
            if (sub_DllBattle_00001D70(self->Lyt(), self->m_110, self->m_122) == 0) {
                return;
            }
        }
        sub_DllBattle_000016E0(self->Lyt(), self->m_110, self->m_122);
        ChangeState(self, self->m_121, 3);
        sub_DllBattle_00000550(self->m_128, 1);
        break;
    }
    }
}
