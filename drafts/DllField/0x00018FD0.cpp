//@flags: fpreg
//! DllField:0x00018FD0 sub_DllField_00018FD0
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_00004340.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000042E0.h"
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

static inline u32 M2C_ror(u32 x, u32 s) { return (x >> (s & 31)) | (x << ((32 - s) & 31)); }
static inline u32 M2C_rev16(u32 x) { return ((x >> 8) & 0x00FF00FFU) | ((x << 8) & 0xFF00FF00U); }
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


extern "C" s32 sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000C10(...);
extern "C" void *sub_DllField_00000C18(s32);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(s32, u8 *);
extern "C" s32 sub_DllField_00000C30(s32);
extern "C" s32 sub_DllField_00000D30(...);
extern "C" s32 sub_DllField_00000D38(...);
extern "C" s32 sub_DllField_00000D40(...);
extern "C" s32 sub_DllField_00000D48(s32);
extern "C" s32 sub_DllField_00000D50(s32, u16);











extern s32 data_005F46D0;

extern "C" s32 sub_DllField_00018FD0(u8 *arg0, s32 arg1, s32 af_p2, s32 af_p3) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r4;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 var_r5;
    u8 temp_r1;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *var_r5_2;
    u8 *var_r5_3;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x24);
    var_r5 = 0;
    if (temp_r1 == 0xB) goto block_11;
    if (!(temp_r1 == 0)) {
      if (temp_r1 == 1) goto block_4;
      goto block_5;
    }
block_4:
    goto block_15;
block_5:
    if (!(temp_r1 == 2)) {
      if (temp_r1 == 3) goto block_9;
      if (temp_r1 == 0xC) goto block_9;
      goto block_10;
    }
block_9:
    goto block_15;
block_10:
    goto block_19;
block_11:
    temp_r7 = sub_DllField_00000C10(data_005F46D0, 0, af_p2, af_p3);
    { Unk_DllFieldEventPlayer_vtable_00004340* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(arg1))) Unk_DllFieldEventPlayer_vtable_00004340((void*)(sub_DllField_00000C18(arg1))); if (made) var_r5_2 = (__typeof__(var_r5_2))(void*)made; else var_r5_2 = 0; }
    temp_r0_2 = (__typeof__(temp_r0_2))var_r5_2;
block_14:
    M2C_FIELD(var_r5_2, s32 *, 0x14) = temp_r7;
    sub_DllField_00000C28(arg1, var_r5_2);
    sub_DllField_00000D30(var_r5_2, arg0, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
    var_r5 = 1;
    goto block_19;
block_15:
    temp_r7_2 = sub_DllField_00000C10(data_005F46D0, 0, af_p2, af_p3);
    { Unk_DllFieldEventPlayer_vtable_000042E0* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(arg1))) Unk_DllFieldEventPlayer_vtable_000042E0((void*)(sub_DllField_00000C18(arg1))); if (made) var_r5_3 = (__typeof__(var_r5_3))(void*)made; else var_r5_3 = 0; }
    temp_r0_4 = (__typeof__(temp_r0_4))var_r5_3;
block_18:
    M2C_FIELD(var_r5_3, s32 *, 0x14) = temp_r7_2;
    sub_DllField_00000C28(arg1, var_r5_3);
    sub_DllField_00000D38(var_r5_3, arg0, sub_DllField_00000C30(M2C_FIELD(arg0, s32 *, 0xC)));
    var_r5 = 1;
    sub_DllField_00000D40(*M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x60), s32 **, 0x1C) + 0x1C800 + 0xD4, 0xB0);
    temp_r4 = *M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x34), u8 **, 0x60), s32 **, 0x1C) + 0x27C00 + 0x2D8;
    sub_DllField_00000D50(temp_r4, (u16) (sub_DllField_00000D48(temp_r4) + 1));
block_19:
    return var_r5;
}
