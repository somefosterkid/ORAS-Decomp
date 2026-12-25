//@flags: fpreg
//! 0x003DC694 sub_main_003DC694
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DF124.h"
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


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_00126174(int, int, int);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 **sub_main_001235A8(...);
extern "C" s32 sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_00367F58(s32, u8 *);
extern "C" s32 sub_main_00368F40(s32, u8 *);
extern "C" s32 sub_main_003C8044(s32, int);
extern "C" s32 sub_main_003EA43C(u8 *, u16, u8 *, u8 *, int, int);
extern "C" s32 sub_main_0046973C(int, int, s32, u8 *, int, int);










extern s32 data_005DF124;

extern "C" s32 sub_main_003DC694(u8 *arg0, u8 *arg1) {
    s32 **var_r0;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r7;
    void *temp_r7_2;
    s32 var_r6;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    var_r6 = 0;
    switch (temp_r0) {
        case 0:
        temp_r2 = M2C_FIELD(arg0, s32 *, 0xB0);
        temp_r7 = M2C_FIELD(arg1, s32 *, 0x14);
        if (!(temp_r2 == 0)) {
            sub_main_0046973C(0x18, 0, temp_r2, M2C_FIELD(arg1, u8 **, 0x1C), 0, 0);
        } else {
            sub_00126174(0, 0, 0);
        }
        sub_main_00368F40(temp_r7, arg0 + 0x1C);
        temp_r7_2 = M2C_FIELD(arg1, void **, 0x18);
        var_r0 = (__typeof__(var_r0))(void*)new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r7_2))) Unk_main_vtable_005DF124((void*)(sub_main_0012BC9C(temp_r7_2)));
        sub_main_00108D40(temp_r7_2, var_r0);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
        break;
        case 1:
        sub_main_00367F58(M2C_FIELD(arg1, s32 *, 0x14), arg1);
        M2C_FIELD(arg0, s32 *, 0x18) = (s32) (M2C_FIELD(arg0, s32 *, 0x18) + 1);
        case 2:
        if (!(sub_main_003EA43C(arg1, M2C_FIELD(arg0, u16 *, 0x40), arg0 + 0x48, arg0 + 0x44, 2, 0) == 0)) {
            sub_main_003C8044(M2C_FIELD(M2C_FIELD(arg1, u8 **, 0x1C), s32 *, 0x24), 0);
            var_r6 = 1;
        }
        break;
    }
    return var_r6;
}
