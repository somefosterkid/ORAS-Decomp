//@flags: fpreg
//! DllField:0x000CC1D8 sub_DllField_000CC1D8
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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
extern "C" void sub_DllField_0006B744(u8 *node, s32 index);
extern "C" s32 sub_DllField_0006C9AC(u8 *self);
extern "C" void sub_DllField_0006D1EC(u8 *self, s32 layout, s32 pane, s32 on);
extern "C" void sub_DllField_0007412C(u8 *node, s32 group, s32 pane, s32 on);
extern s32 data_DllField_000FAB48[];

static inline void ClearInput(u8 *self) {
    M2C_FIELD(self, s32 *, 0xB0) = 0;
    M2C_FIELD(self, s32 *, 0xB4) = 0;
    M2C_FIELD(self, s32 *, 0xB8) = 0;
}

static inline void ShowPanels(u8 *self, const s32 &on) {
    for (u32 i = 0; i < 4; i++) {
        sub_DllField_0006D1EC(self, M2C_FIELD(self, s32 *, 0x74), data_DllField_000FAB48[i], on);
    }
    M2C_FIELD(self, u8 *, 0x9C) = on;
}

static inline bool NextState(s32 mode, s32 *state) {
    switch (mode) {
    case 1:
        {
        *state = 0x1F;
        return true;
        }
        break;
    case 2:
        {
        *state = 0;
        return true;
        }
        break;
    }
    return false;
}

extern "C" u8 sub_DllField_000CC1D8(u8 *self) {
    sub_DllField_0006B744(M2C_FIELD(self, u8 **, 0x50), M2C_FIELD(self, s8 *, 0x9D));
    u8 *node = M2C_FIELD(self, u8 **, 0x50);
    s32 mode = M2C_FIELD(node, s32 *, 0x2A4);
    if (mode != 5) {
        s32 on;
        if (mode == 2) {
            on = 1;
        } else {
            on = 0;
        }
        sub_DllField_0007412C(node, 0, 0x60, on);
        sub_DllField_0007412C(node, 0, 0x61, on);
    }
    M2C_FIELD(node, s32 *, 0x2A4) = 5;
    s32 state;
    if (NextState(mode, &state)) {
        M2C_FIELD(self, s32 *, 0xA0) = state;
    }
    u8 * h2 = self;
    if (sub_DllField_0006C9AC(self) != 0) {
        ClearInput(h2);
        return M2C_FIELD(self, u8 *, 0xCC);
    }
    u16 input = M2C_FIELD(self, s32 *, 0xB4);
    if ((input & 0x4000) != 0) {
        ClearInput(self);
        return 0x38;
    }
    if ((input & 0x1000) != 0) {
        u8 *map = M2C_FIELD(self, u8 **, 0x50);
        if (M2C_FIELD(map, s32 *, 0x2AC) != 0x12) {
            sub_DllField_0007412C(map, 0, 0x60, 0);
        }
        if (M2C_FIELD(map, s32 *, 0x2AC) != 0x13) {
            sub_DllField_0007412C(map, 0, 0x61, 0);
        }
        if (M2C_FIELD(map, s32 *, 0x2B0) != -1) {
            M2C_FIELD(map, s32 *, 0x128) = M2C_FIELD(map, s32 *, 0x2B0);
            {
                s32 *at_7 = &M2C_FIELD(map, s32 *, 0x12C);
                *at_7 = 0;
            }
        }
        if (M2C_FIELD(map, s32 *, 0x2B4) != -1) {
            M2C_FIELD(map, s32 *, 0x12C) = M2C_FIELD(map, s32 *, 0x2B4);
        }
        M2C_FIELD(map, u8 *, 0x2C0) = 0;
        if (M2C_FIELD(map, s32 *, 0x2B8) != 0) {
            ShowPanels(self, 1);
        }
        M2C_FIELD(self, s32 *, 0xA0) = 0x1F;
        ClearInput(self);
        return 0x2A;
    }
    if ((input & 0x2000) != 0) {
        u8 * h0 = self;
        ShowPanels(h0, 0);
        M2C_FIELD(h0, s32 *, 0xA0) = 0;
        ClearInput(h0);
    }
    return 0x29;
}
