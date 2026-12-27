//! DllField:0x000380CC sub_DllField_000380CC
#include "types.h"
#include "Vec3.h"
#include "HeapNew.h"
#include "InlineCopy.h"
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

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" void *sub_DllField_00001E70(void *obj, u8 *arg);

extern "C" void sub_DllField_000380CC(u8 *arg0) {
    f32 c3;
    M2C_FIELD(arg0, Vec3 *, 0x108) = Vec3Init(0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, f32 *, 0x114) = 1.0f;
    M2C_FIELD(arg0, f32 *, 0x118) = 1.0f;
    f32 k_3 = 0.0f;
    f32 k_2 = 0.0f;
    u8 *part = arg0 + 0x100;
    f32 k = 0.0f;
    M2C_FIELD(part, Vec3 *, 0x1C) = Vec3Init(k, k_2, k_3);
    u8 *part_in1 = part;
    M2C_FIELD(part_in1, s16 *, 0x28) = 0x64;
    M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(arg0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xB8) = M2C_FIELD(arg0, f32 *, 0);
    f32 c0 = M2C_FIELD(arg0, f32 *, 0x108);
    f32 c1 = M2C_FIELD(arg0, f32 *, 0x10C);
    f32 c2 = M2C_FIELD(arg0, f32 *, 0x110);
    c3 = M2C_FIELD(arg0, f32 *, 0x114);
    f32 c4 = M2C_FIELD(arg0, f32 *, 0x118);
    M2C_FIELD(arg0, f32 *, 0xBC) = c0;
    M2C_FIELD(arg0, f32 *, 0xC0) = c1;
    M2C_FIELD(arg0, f32 *, 0xC4) = c2;
    M2C_FIELD(arg0, f32 *, 0xC8) = c3;
    M2C_FIELD(arg0, f32 *, 0xCC) = c4;
    const f32 &k_4 = 0.0f;
    const f32 &k_5 = 0.0f;
    const f32 &k_6 = 0.0f;
    M2C_FIELD(arg0, Vec3 *, 0xD0) = Vec3Init(k_4, k_5, k_6);
    u8 *arg0_s100 = arg0 + 0x100;
    M2C_FIELD(arg0, s32 *, 0xDC) = M2C_FIELD(arg0_s100, s32 *, 0x28);
    M2C_FIELD(arg0, Vec3 *, 0xE0) = Vec3Init(0.0f, 0.0f, 0.0f);
    M2C_FIELD(arg0, Unk_main_Heap **, 0xEC) = M2C_FIELD(arg0, Unk_main_Heap **, 0x18);
    M2C_FIELD(arg0, s32 *, 0xF0) = M2C_FIELD(arg0, s32 *, 0x1C);
    M2C_FIELD(arg0, s32 *, 0xF4) = M2C_FIELD(arg0, s32 *, 0x24);
    M2C_FIELD(arg0, u8 *, 0xFC) = 1;
    M2C_FIELD(arg0, s32 *, 0x100) = M2C_FIELD(arg0, s32 *, 0x14);
    void *made = sub_DllField_000001F8(0x80, M2C_FIELD(arg0, Unk_main_Heap **, 0x18));
    if (made != 0) {
        made = sub_DllField_00001E70(made, (u8 *)&M2C_FIELD(arg0, f32 *, 0xB4));
    }
    M2C_FIELD(arg0, void **, 0x12C) = made;
}
