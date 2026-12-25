//! DllField:0x00061C40 sub_DllField_00061C40
#include "types.h"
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


extern "C" u8 *sub_DllField_000001F8(u32 size, void* heap);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000C10(void* a0, u32 a1);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void* a0);
extern "C" s32 sub_DllField_00000C28(void* a0, void* a1);
extern "C" u8 *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00001C38(s32);
extern "C" s32 sub_DllField_00003308(...);
extern "C" u8 *sub_DllField_000035C0(...);
extern "C" s32 sub_DllField_000035C8(u8 *, s32);










extern s32 data_005F46F0;

//! DllField:0x00061C40 sub_DllField_00061C40
extern "C" s32 sub_DllField_00061C40(void) {
    void *temp_r5_2;
    void *temp_r5_2_c;
    s32 temp_r6;
    s32 temp_r7;
    u8 *temp_r4;
    u8 *temp_r5;
    u8 *var_r4;

    temp_r4 = M2C_FIELD(sub_DllField_00001048(), u8 **, 0xC);
    temp_r5 = M2C_FIELD(temp_r4, u8 **, 0x1C);
    if (!(sub_DllField_00001C38(M2C_FIELD(temp_r5, s32 *, 0x28)) == 0xA)) {
      sub_DllField_00000330(0, 0, 0);
      return 0;
    }
    if (sub_DllField_00003308(M2C_FIELD(temp_r5, s32 *, 0) + 0x20400) == 0) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        temp_r5_2 = M2C_FIELD(temp_r4, void **, 0x18);
        temp_r5_2_c = temp_r5_2;
        temp_r7 = M2C_FIELD((temp_r4 + 0x18), s32 *, 0x30);
        temp_r6 = sub_DllField_00000C10((void *)(data_005F46F0), 0);
        var_r4 = sub_DllField_000001F8(0x8C, sub_DllField_00000C18(temp_r5_2_c));
        if (!(var_r4 == 0)) {
          var_r4 = sub_DllField_000035C0(var_r4, sub_DllField_00000C18(temp_r5_2_c));
        }
        { s32 *at_0 = &M2C_FIELD(var_r4, s32 *, 0x14); *at_0 = temp_r6; }
        sub_DllField_00000C28(temp_r5_2_c, var_r4);
        u8* a_97 = var_r4;
        sub_DllField_000035C8(a_97, temp_r7);
    }
    return 0;
}
