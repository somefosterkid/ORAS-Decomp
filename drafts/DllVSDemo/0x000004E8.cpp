//! DllVSDemo:0x000004E8 sub_DllVSDemo_000004E8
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


extern "C" u8 *sub_DllVSDemo_000001A0(u32 size, Unk_main_Heap* heap);
extern "C" u8 *sub_DllVSDemo_000001A8(u8 *, u8 *, int, int);
extern "C" s32 sub_DllVSDemo_000001B0(s32, s32);
extern "C" s32 sub_DllVSDemo_000001B8(u8 *, u8 *, int);
extern "C" s32 sub_DllVSDemo_000001C0(...);
extern "C" s32 sub_DllVSDemo_000001C8(u8 *, u8 *);
extern "C" s32 sub_DllVSDemo_000001D0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllVSDemo_00000628(void);
extern "C" s32 sub_DllVSDemo_0000070C(void);
extern "C" s32 sub_DllVSDemo_00001950(u8 *, u8);










extern s32 data_DllVSDemo_00003150;
extern s32 data_DllVSDemo_000034F8;

extern "C" void sub_DllVSDemo_000004E8(u8 *arg0) {
    s32 sp14;
    
    u8 temp_r1;
    u8 *temp_r0;
    
    
    u8 * var_r0 = sub_DllVSDemo_000001A0(0x80, M2C_FIELD(arg0, Unk_main_Heap **, 0x10));
    if (!(var_r0 == 0)) {
        u8 * temp_r6 = arg0 + 0xC;
        { u8 * rc = sub_DllVSDemo_000001A8(var_r0, temp_r6, 0, 0); temp_r0 = rc; }
        s32* p_data_DllVSDemo_000034F85 = &data_DllVSDemo_000034F8;
        M2C_FIELD(temp_r0, s32 **, 0) = &(*p_data_DllVSDemo_000034F85);
        M2C_FIELD(temp_r0, u8 **, 0x74) = (u8 *) ((s32 *)((u8 *)(&(*p_data_DllVSDemo_000034F85)) + 0x44));
        M2C_FIELD((temp_r0 + 0x74), s32 *, 4) = 0;
        M2C_FIELD(temp_r0, s32 *, 0x7C) = 0;
        sub_DllVSDemo_000001B0(M2C_FIELD(temp_r6, s32 *, 4), M2C_FIELD(temp_r6, s32 *, 8));
        sub_DllVSDemo_000001B8(temp_r0, temp_r6, 1);
        u8 * temp_r6_in = temp_r6;
        s32 sp1C = 8;
        {
            s32 *rt_0 = &M2C_FIELD(&sp14, s32 *, 0);
            rt_0[0] = 0x11;
            rt_0[1] = 0;
        }
        {
            u8 * temp_r0_in = temp_r0;
            const s32 &k = 3;
            s32 val_2 = 8;
            s32 val = 1;
            s32 val_3 = 0x90;
            sub_DllVSDemo_000001C0(temp_r0_in, temp_r6_in, 0, 5, (s32 *)((u8 *)(&data_DllVSDemo_00003150) - val_3), k, &data_DllVSDemo_00003150, 5, 0x11, val, 0, val_2);
        }
        sub_DllVSDemo_000001C8(temp_r0, temp_r0 + 0x74);
        var_r0 = temp_r0;
    }
    M2C_FIELD(arg0, u8 **, 4) = var_r0;
    M2C_FIELD(var_r0, u8 **, 0x78) = arg0;
    u8 * arg0_c = arg0;
    { u8 rc = M2C_FIELD(M2C_FIELD(arg0_c, u8 **, 0x28), u8 *, 1); temp_r1 = rc; }
    switch (temp_r1) {
    case 0:
    case 2:
        sub_DllVSDemo_00001950(arg0_c, temp_r1);
        return;
    case 1:
    case 3:
        sub_DllVSDemo_0000070C();
        return;
    case 4:
    case 5:
    case 6:
    case 7:
        sub_DllVSDemo_00000628();
        return;
    default:
        sub_DllVSDemo_000001D0(0, 0, 0);
        return;
    }
}
