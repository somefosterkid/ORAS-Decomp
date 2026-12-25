//@flags: fpreg
//! 0x0039F684 sub_main_0039F684
#include "types.h"
#include "nw_gfx_AnimBlend.h"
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

extern const nw::ut::RuntimeTypeInfo data_0062AFD4;

// stores the value on the blender; when it is zero, sets the flag at +0x58 and calls its slot 8
static __forceinline void StoreThenFlag(f32 value, Unk_main_vtable_005DB46C *anim) {
    M2C_FIELD(anim, f32 *, 0x40) = value;
    Unk_main_vtable_005DB46C * anim_in = anim;
    if (value == 0.0f) {
        M2C_FIELD(anim_in, u8 *, 0x58) = 1;
        anim_in->vf8();
    }
}
extern "C" void sub_main_0039F684(u8 *arg0, f32 arg_s0) {
    switch (M2C_FIELD(arg0, u8 *, 0x1D)) {
    case 0:
        return;
    case 1:
        {
            Unk_main_vtable_005DB46C *anim = nw::ut::CheckedCast(M2C_FIELD(arg0, Unk_main_vtable_005DB46C **, 0x30), &data_0062B140);
    M2C_FIELD(anim, f32 *, 0x40) = arg_s0;
    Unk_main_vtable_005DB46C * anim_in = anim;
    if (arg_s0 == 0.0f) {
        M2C_FIELD(anim_in, u8 *, 0x58) = 1;
        anim_in->vf8();
    }
        }
        break;
    case 2:
        StoreThenFlag(arg_s0, nw::ut::CheckedCast(M2C_FIELD(arg0, Unk_main_vtable_005DB46C **, 0x30), &data_0062AFD4));
        break;
    case 3:
    case 4:
        break;
    }
}
