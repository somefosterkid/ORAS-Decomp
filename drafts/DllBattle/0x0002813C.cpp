//@flags: fpregO2
//! DllBattle:0x0002813C sub_DllBattle_0002813C
#include "types.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E8C.h"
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

extern "C" u8 *sub_DllBattle_00000568(u8 *obj, const u8 *tbl, s32 a, s32 b);
extern "C" u8 *sub_DllBattle_00000860(u8 *p);
extern "C" s32 sub_DllBattle_00000180(void *a0, s32 a1, s32 a2);
extern "C" void sub_DllBattle_00000858(void *dst, u32 size);
extern "C" void sub_DllBattle_00074768(u8 *obj, u8 *pos);
extern "C" u8 data_DllBattle_0001DD38[];

extern "C" __softfp u8 *sub_DllBattle_0002813C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, Unk_DllBattle_ScreenPos arg4) {
    s32 arg3_c = arg3;
    u8 *temp_r0;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r1_2;
    u8 *part = arg0 + 0xDC4;
    s32 k18 = 0x18;
    M2C_FIELD(part, s32 *, 0x0) = 0;
    M2C_FIELD(part, s32 *, 0x4) = 0x04040404;
    temp_r1 = arg0 + 0x1000 + 0x20C;
    { u8 *at_2 = &M2C_FIELD(arg0, u8 *, 0x124C); *at_2 = 0; }
    M2C_FIELD(temp_r1, u8 **, 0x38) = arg0 + 0x1200 + 0x2A;
    M2C_FIELD(temp_r1, s32 *, 0x3C) = k18;
    temp_r0 = sub_DllBattle_00000860(sub_DllBattle_00000568(arg0 + 0x1000 + 0x274, data_DllBattle_0001DD38, 0x430, 0xB) + 0x3000 + 0xC4);
    s32 val = 0x4000;
    temp_r4 = temp_r0 - val - 0x338;
    u8 * val_2 = temp_r0 + 0x28;
    sub_DllBattle_00000180(val_2, 0x18, 0xE);
    temp_r0_2 = temp_r4 + 0x4000;
    s32 *tail = (s32 *)(temp_r0_2 + 0x37C);
    *tail = 0;
    sub_DllBattle_00000858((u8 *)(tail + 1), 0x1F4);
    temp_r0_4 = temp_r4 + 0x4668;
    M2C_FIELD(temp_r0_4, s16 *, 0) = 0;
    M2C_FIELD(temp_r0_4, s16 *, 2) = 0;
    M2C_FIELD(temp_r0_4, s16 *, 4) = 0;
    M2C_FIELD(temp_r0_4, s16 *, 6) = 0;
    M2C_FIELD(temp_r0_4, s16 *, 8) = 0;
    M2C_FIELD(temp_r0_4, s16 *, 0xA) = 0;
    temp_r1_2 = temp_r4 + 0xC;
    M2C_FIELD(temp_r4, s32 *, 8) = arg3;
    M2C_FIELD(temp_r4, s32 *, 0) = arg1;
    M2C_FIELD(temp_r4, s32 *, 4) = arg2;
    M2C_FIELD(temp_r4, u8 *, 0x108C) = 0;
    M2C_FIELD(temp_r4, s32 *, 0x14) = 0;
    M2C_FIELD(temp_r4, u8 *, 0x18) = 0;
    M2C_FIELD(temp_r1_2, Unk_DllBattle_ScreenPos *, 0) = arg4;
    M2C_FIELD(temp_r4, s32 *, 0x1C) = arg3_c + 0xE8;
    sub_DllBattle_00074768(temp_r4, temp_r1_2);
    return temp_r4;
}
