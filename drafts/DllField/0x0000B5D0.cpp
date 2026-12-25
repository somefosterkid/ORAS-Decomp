//@flags: O2
//! DllField:0x0000B5D0 sub_DllField_0000B5D0
#include "types.h"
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
extern "C" void sub_DllField_00000498(void *layout, u32 group, u32 pane, u32 on);
extern "C" void sub_DllField_00000508(void *layout, u32 group, u32 anim, u32 flag);
extern "C" void sub_DllField_00000510(void *layout, u32 group, u32 anim, u32 a, u32 b);
extern s32 data_DllField_000FD2B0[][10];

static inline s32 Abs(s32 v) {
    return v < 0 ? -v : v;
}

static inline u32 FlagBit(u32 flags, u32 mask, u32 shift) {
    return (flags & mask) >> shift;
}

static inline bool IsOnScreen(u8 *object, u32 flags, s32 dx, s32 dy) {
    return Abs(M2C_FIELD(object, s16 *, 0x1C) + dx) < 0xB9
        && Abs(M2C_FIELD(object, s16 *, 0x1E) + dy) < 0x78
        && FlagBit(flags, 0x400, 10) != 0
        && FlagBit(flags, 0x40000, 18) != 0
        && FlagBit(flags, 0x40000000, 30) != 0;
}

static inline void RemoveObject(u8 *self, u8 *object) {
    if (M2C_FIELD(self, void **, 8) != 0) {
        u32 slot = M2C_FIELD(object, u16 *, 0x2A);
        if (slot < 10) {
            sub_DllField_00000498(M2C_FIELD(self, void **, 8), M2C_FIELD(self, u32 *, 0x28), data_DllField_000FD2B0[M2C_FIELD(self, u8 *, 0x391C)][slot], 0);
            sub_DllField_00000508(M2C_FIELD(self, void **, 8), M2C_FIELD(self, u32 *, 0x28), slot + M2C_FIELD(self, s32 *, 0x10) * 10 + 0x104, 0);
            M2C_FIELD(self + slot + 0x3800, u8 *, 0xA4) = 0;
        }
    }
    u32 flags = M2C_FIELD(object, u32 *, 0x38);
    M2C_FIELD(object, u16 *, 0x2A) = 0;
    M2C_FIELD(object, u32 *, 0x38) = flags & ~0x01000000;
}

static inline void AddObject(u8 *self, u8 *object) {
    u8 *self_s = self;
    for (u32 i = 0; i < 10; i++) {
        u8 *flag = self_s + i + 0x3800;
        if (M2C_FIELD(flag, u8 *, 0xA4) == 0) {
            M2C_FIELD(self + i + 0x3800, u8 *, 0xA4) = 1;
            u16 slot = i;
            M2C_FIELD(object, u32 *, 0x38) |= 0x01000000;
            M2C_FIELD(object, u16 *, 0x2A) = slot;
            if (M2C_FIELD(self, void **, 8) != 0) {
                sub_DllField_00000498(M2C_FIELD(self, void **, 8), M2C_FIELD(self, u32 *, 0x28), data_DllField_000FD2B0[M2C_FIELD(self, u8 *, 0x391C)][slot], 1);
                u32 anim = i + M2C_FIELD(self, s32 *, 0x10) * 10 + 0x104;
                sub_DllField_00000508(M2C_FIELD(self, void **, 8), M2C_FIELD(self, u32 *, 0x28), anim, 0);
                sub_DllField_00000510(M2C_FIELD(self, void **, 8), M2C_FIELD(self + 8, u32 *, 0x20), anim, 1, 1);
            }
            return;
        }
    }
}

extern "C" void sub_DllField_0000B5D0(u8 *self, u8 *object, s32 dx, s32 dy) {
  u8 * object_l = object;
    u32 flags = M2C_FIELD(object_l, u32 *, 0x38);
    if ((flags & 0x01000000) != 0) {
        if (!IsOnScreen(object_l, flags, dx, dy)) {
            RemoveObject(self, object_l);
        }
    } else if (IsOnScreen(object_l, flags, dx, dy)) {
        AddObject(self, object_l);
    }
}
