//@flags: fpreg
//! 0x001E6F2C sub_main_001E6F2C
#include "types.h"
#include <new>
#include "HeapNew.h"
#include "Unk_main_vtable_005DF124.h"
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


extern "C" s32 **_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 **sub_main_001235A8(u32 size, void* heap);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012BCA4(int);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" s32 sub_main_001E6D04(...);
extern "C" s32 sub_main_0036AC84(s32, s32);
extern "C" void *sub_main_003B68C0(void *self);  // D1 (d0fix)
extern "C" u8 **sub_main_0052B114(s32);
extern "C" u8 **sub_main_0052B1FC(s32);












extern s32 data_005DF124;

static __forceinline void Open(u8 *self, s32 name, s32 h, s32 win) { sub_main_001E6D04(self, name, h); sub_main_0036AC84(win, M2C_FIELD(self, s32 *, 0x18)); }
extern "C" s32 sub_main_001E6F2C(u8 *arg0, u8 *arg1) {
    s32 **var_r0;
    void *temp_r0_3;
    void *temp_r7;
    s32 var_r6;
    u32 temp_r0;
    u8 **temp_r0_2;
    u8 **temp_r0_4;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
    var_r6 = 0;
    switch (temp_r0) {
    default:
        break;
    case 0:
        temp_r0_2 = sub_main_0052B1FC(M2C_FIELD(arg1, s32 *, 0x18));
        M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32, s32, s32), 0x18)(temp_r0_2, 0, 0, 0);
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
        break;
    case 1:
        Open(arg0, sub_main_0012BCA4(0x16), M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, s32 *, 0x14));
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
        break;
    case 2:
        temp_r7 = M2C_FIELD(arg1, void **, 0x18);
        var_r0 = (__typeof__(var_r0))(void*)new ((Unk_main_Heap*)(sub_main_0012BC9C(temp_r7))) Unk_main_vtable_005DF124((void*)(sub_main_0012BC9C(temp_r7)));
        sub_main_00108D40(temp_r7, var_r0);
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
        break;
    case 3:
        temp_r0_3 = M2C_FIELD(arg0, void **, 0x78);
        if (temp_r0_3 != 0) {
            operator delete(sub_main_003B68C0(temp_r0_3));
        }
        sub_main_00139DA4(M2C_FIELD(arg0, void **, 0x18));
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
        break;
    case 4:
        temp_r0_4 = sub_main_0052B114(M2C_FIELD(arg1, s32 *, 0x18));
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 0x1C)(temp_r0_4);
        M2C_FIELD(arg0, u32 *, 0x1C) = (u32) (M2C_FIELD(arg0, u32 *, 0x1C) + 1);
        break;
    case 5:
        var_r6 = 1;
        break;
    }
    return var_r6;
}
