//@flags: fpreg
//! DllSangoZukan:0x0001EA20 sub_DllSangoZukan_0001EA20
#include "types.h"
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

extern "C" u8 *sub_DllSangoZukan_000002E0(void *set, u32 idx);
extern "C" s32 sub_DllSangoZukan_00000320(void *set, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000330(void *set, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000400(void *p, u32 id, u32 on);
extern "C" s32 sub_DllSangoZukan_00000AB8(void *p, u32 a, u32 b);
extern "C" s32 sub_DllSangoZukan_00000AC0(void *p, u32 a, u32 b);
extern "C" void sub_DllSangoZukan_00012EAC(u8 *self);
extern "C" void sub_DllSangoZukan_00012F28(u8 *self);
extern "C" void sub_DllSangoZukan_00013D7C(u8 *self, s32 a, s32 b);

extern u32 data_DllSangoZukan_0002C4E8[][14];
extern u32 data_DllSangoZukan_0002C670[];
extern u32 data_DllSangoZukan_0002C718[][14];

static __forceinline void SetPaneFlag(u8 *pane, u32 v) {
    M2C_FIELD(pane, u8 *, 0xB7) = (u8)((M2C_FIELD(pane, u8 *, 0xB7) & 0xFE) | v);
}

static __forceinline void ShowButton(u8 *self, u32 id, const u32 &on) {
    sub_DllSangoZukan_00000AB8(M2C_FIELD(self, void **, 0x690), id, 1);
    sub_DllSangoZukan_00000400(M2C_FIELD(self, void **, 0x690), id, on);
}

static __forceinline void HideButton(u8 *self, u32 id, const u32 &on) {
    sub_DllSangoZukan_00000AC0(M2C_FIELD(self, void **, 0x690), id, 1);
    sub_DllSangoZukan_00000400(M2C_FIELD(self, void **, 0x690), id, on);
}

extern "C" void sub_DllSangoZukan_0001EA20(u8 *self) {
    u8 *self_s = self;
    M2C_FIELD(self, s32 *, 0x644) = 3;
    SetPaneFlag(M2C_FIELD(self, u8 **, 0x48), 1);
    SetPaneFlag(sub_DllSangoZukan_000002E0(M2C_FIELD(self, void **, 0x3C), 0x9A), 0);
    SetPaneFlag(sub_DllSangoZukan_000002E0(M2C_FIELD(self, void **, 0x3C), 0x9D), 0);
    SetPaneFlag(sub_DllSangoZukan_000002E0(M2C_FIELD(self, void **, 0x3C), 0xB7), 1);
    for (s32 i = 0; i < 7; i++) {
        ShowButton(self, data_DllSangoZukan_0002C4E8[i][0], 1);
    }
    for (s32 i = 6; i < 8; i++) {
        ShowButton(self, data_DllSangoZukan_0002C718[i][0], 1);
    }
    sub_DllSangoZukan_00013D7C(self, 9, 1);
    for (s32 i = 0; i < 6; i++) {
        HideButton(self, data_DllSangoZukan_0002C718[i][0], 0);
    }
    HideButton(self, data_DllSangoZukan_0002C670[0], 0);
    sub_DllSangoZukan_00013D7C(self, 8, 0);
    sub_DllSangoZukan_00012F28(self);
    sub_DllSangoZukan_00000320(M2C_FIELD(self, void **, 0x3C), 0, 0);
    sub_DllSangoZukan_00000330(M2C_FIELD(self, void **, 0x3C), 0, 1);
    M2C_FIELD(self, u8 *, 0x66C) = 0;
    sub_DllSangoZukan_00012EAC(self_s);
    M2C_FIELD(self_s, s32 *, 0x65C) = 0;
    M2C_FIELD(self_s, s32 *, 0x68C) = 0;
    u8 *context = M2C_FIELD(self_s, u8 **, 0x18);
    if (M2C_FIELD(M2C_FIELD(context, u8 **, 0x38), u8 *, 0x95) == 0 ||
        M2C_FIELD(M2C_FIELD(context, u8 **, 0x34), u8 *, 0xE1) == 0) {
        M2C_FIELD(self_s, s32 *, 0x668) = 1;
    }
}
