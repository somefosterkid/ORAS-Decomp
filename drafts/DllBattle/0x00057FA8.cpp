//@flags: fpregO2
//! DllBattle:0x00057FA8 sub_DllBattle_00057FA8
#include "types.h"
#include "gdata/DllBattle.h"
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

struct Unk_main_Heap;

extern "C" void *sub_DllBattle_00001768(void *heap);
extern "C" void *sub_DllBattle_000001E0(u32 a, u32 b, u32 c, u32 d, u32 e);
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
extern "C" void *sub_DllBattle_000001E8(u32 size, void *heap);
extern "C" void *sub_DllBattle_00000B50(void *a, void *b);
extern "C" void sub_DllBattle_00001770(void *a, void *b);

static inline void Part_sub_DllBattle_00057FA8(u8 *obj_s) {
    {
        u32 *at_3 = &M2C_FIELD(obj_s, u32 *, 0x30);
        *at_3 = 0xFFFF;
    }
    M2C_FIELD(obj_s, u32 *, 0x34) = 0xFFFF;
}
extern "C" __softfp u8 *sub_DllBattle_00057FA8(Unk_main_Heap *heap, u32 arg1, u32 arg2, u32 arg3, u32 w0, u32 w1,
                                               u32 w2, f32 x, f32 y) {
    u32 w2_c2 = w2;
    u32 w2_c = w2_c2;
    u32 arg3_c = arg3;
    u8 *obj;
    f32 y_l = y;
    f32 x_l = x;
    u32 w2_l = w2_c;
    u32 arg2_l = arg2;
    Unk_main_Heap * heap_l = heap;
    obj = (u8 *)sub_DllBattle_00001768((u8 *)heap_l + 4) - 4;
    M2C_FIELD(obj, const void **, 0) = (const void *)(data_DllBattle_000E5E8C);
    u8 *obj_s = obj;
    M2C_FIELD(obj_s, f32 *, 0x1C) = x_l;
    M2C_FIELD(obj_s, f32 *, 0x20) = y_l;
    Part_sub_DllBattle_00057FA8(obj_s);
    M2C_FIELD(obj_s, void **, 0xC) = 0;
    M2C_FIELD(obj_s, void **, 0x10) = 0;
    u32 w0_in = w0;
    M2C_FIELD(obj_s, void **, 0x14) = 0;
    M2C_FIELD(obj_s, void **, 0x18) = 0;
    u32 w1_in = w1;
    M2C_FIELD(obj_s, u8 *, 0x24) = 0;
    M2C_FIELD(obj_s, void **, 0xC) = sub_DllBattle_000001E0(arg1, arg2_l, arg3_c, 0, 0);
    if (M2C_FIELD(obj_s, void **, 0x10) != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (M2C_FIELD(obj_s, void **, 0x10) == 0) {
        M2C_FIELD(obj_s, void **, 0x10) = sub_DllBattle_000001E0(w0_in, w1_in, w2_l, 0, 0);
    }
    if (M2C_FIELD(obj_s, void **, 0x14) != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (M2C_FIELD(obj_s, void **, 0x14) == 0) {
        void *t14 = sub_DllBattle_000001E8(0xC, M2C_FIELD(obj_s, void **, 0xC));
        if (t14 != 0) {
            t14 = sub_DllBattle_00000B50(t14, M2C_FIELD(obj_s, void **, 0xC));
        }
        M2C_FIELD(obj_s, void **, 0x14) = t14;
    }
    if (M2C_FIELD(obj_s, void **, 0x18) != 0) {
        sub_DllBattle_000003A8(0, 0, 0);
    }
    if (M2C_FIELD(obj_s, void **, 0x18) == 0) {
        void *t18 = sub_DllBattle_000001E8(0xC, M2C_FIELD(obj_s, void **, 0xC));
        if (t18 != 0) {
            t18 = sub_DllBattle_00000B50(t18, M2C_FIELD(obj_s, void **, 0x10));
        }
        M2C_FIELD(obj_s, void **, 0x18) = t18;
    }
    sub_DllBattle_00001770(obj_s + 4, M2C_FIELD(obj_s, void **, 0xC));
    return obj_s;
}
