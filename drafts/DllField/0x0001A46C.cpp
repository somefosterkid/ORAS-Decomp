//! DllField:0x0001A46C sub_DllField_0001A46C
#include "types.h"
#include "HeapNew.h"
#include "DllFieldEventPlayer/Unk_DllFieldEventPlayer_vtable_000043E0.h"
struct Unk_main_Heap;
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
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
extern "C" s32 sub_DllField_00000310(s32, int, int);
extern "C" s32 sub_DllField_00000C10(void* a0, u32 a1);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void* a0);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(void* a0, void* a1);
extern "C" s32 sub_DllField_00000E08(s32);
extern "C" s32 sub_DllField_00000E10(u8 *, u8 *, s32, u8);








extern s32 data_005F46D0;

//! DllField:0x0001A46C sub_DllField_0001A46C
extern "C" s32 sub_DllField_0001A46C(u8 *arg0, void *arg1) {
    u8*arg0_c = arg0;
    u8 temp_r0;
    void*arg1_c = arg1;
    s32 temp_r7;
    s32 temp_r0_3;
    u8 temp_r0_2;
    u8 *temp_r0_4;
    u8 *var_r5;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x15);
    if (!(temp_r0 == 3)) {
      if (temp_r0 == 0) goto block_3;
      goto block_19;
    }
block_3:
    temp_r0_2 = M2C_FIELD(arg0_c, u8 *, 0x24);
    if (temp_r0_2 == 5) goto block_9;
    if (!(temp_r0_2 == 6)) {
      if (temp_r0_2 == 7) goto block_7;
      goto block_8;
    }
block_7:
    goto block_14;
block_8:
    goto block_19;
block_9:
    if (sub_DllField_00000310(M2C_FIELD(arg0_c, s32 *, 0x6A4), 0x10, 0) != 0) goto block_15;
    if (sub_DllField_00000310(M2C_FIELD(arg0_c, s32 *, 0x6A4), 0x20, 0) != 0) goto block_15;
    if (sub_DllField_00000E08(M2C_FIELD(arg0_c, s32 *, 0x6A0)) != 0) goto block_15;
    if (sub_DllField_00000E08(M2C_FIELD(arg0_c, s32 *, 0x69C)) != 0) goto block_15;
    goto block_19;
block_14:
    if (sub_DllField_00000310(M2C_FIELD(arg0_c, s32 *, 0x6A4), 0x20, 0) == 0) goto block_19;
block_15:
    temp_r7 = sub_DllField_00000C10((void *)(data_005F46D0), 0);
    { Unk_DllFieldEventPlayer_vtable_000043E0* made = new ((Unk_main_Heap*)(sub_DllField_00000C18(arg1_c))) Unk_DllFieldEventPlayer_vtable_000043E0((void*)(sub_DllField_00000C18(arg1_c))); temp_r0_4 = (made) ? (__typeof__(temp_r0_4))(void*)made : 0; }
    var_r5 = (__typeof__(var_r5))temp_r0_4;
block_18:
    M2C_FIELD(var_r5, s32 *, 0x14) = temp_r7;
    sub_DllField_00000C28(arg1_c, var_r5);
    u8* a_89 = var_r5;
    sub_DllField_00000E10(a_89, arg0_c, M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0xC), s32 *, 0xA24), M2C_FIELD(arg0_c, u8 *, 0x24));
    return 1;
block_19:
    return 0;
}
