//@flags: fpreg
//! 0x003EFB1C sub_main_003EFB1C
#include "types.h"
struct Unk_main_Heap;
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


extern "C" u8 *_ZN24Unk_main_vtable_005D47C0C1EPv(...);
extern "C" s32 sub_00126174(s16, int, int);
extern "C" s32 sub_main_00108D40(void* a0, void* a1);
extern "C" s32 sub_main_001235A8(u32 size, void* heap);
extern "C" Unk_main_Heap *sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_003B63DC(s32, u8);
extern "C" s32 sub_main_003DC7F0(u8 *, int);
extern "C" s32 sub_main_0046BB7C(u8 *, s32);
extern "C" s32 sub_main_004D2720(s32, int);
extern "C" s32 sub_main_004EAE58(...);










extern s32 data_005DF038;

static __forceinline void Piece1(u8 * v1_1, s32 v2_1) { M2C_FIELD(( v1_1 ), s32 *, 4) = sub_main_004EAE58( v2_1 + 0x16800 + 0x2B8, 0); }
extern "C" void sub_main_003EFB1C(u8 *arg0, u8 *arg1) {
    s32 h12 = 0x1C;
    u8 *var_r4_1c;
    s32 temp_r0_2;
    s32 temp_r7;
    void *temp_sb;
    u16 temp_r5_2;
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r4;
    u8 *temp_r4_2;
    u8 *temp_r5;
    u8 *var_r4;
    temp_r5 = M2C_FIELD(arg0, u8 **, 4);
    temp_r0 = M2C_FIELD(arg1, u8 **, 0x1C);
    s32 temp_r2 = M2C_FIELD(temp_r0, s32 *, 0x14);
    u8 * h11 = temp_r5;
    temp_r1 = M2C_FIELD(h11, u8 *, 0);
    u8 * h0 = arg1;
    if (temp_r1 == 3) {
        { s32 rc = sub_main_003B63DC(M2C_FIELD(temp_r0, s32 *, 0x14), M2C_FIELD(h11, u8 *, 1)); temp_r7 = rc; }
        if (M2C_FIELD(h11, u16 *, 4) != 0x13 || sub_main_003DC7F0(M2C_FIELD(arg1, u8 **, 0x1C), 2) != 0) {
            return;
        }
        temp_sb = M2C_FIELD(h0, void **, 0x18);
        void * h9 = temp_sb;
        temp_r0_2 = sub_main_001235A8(0xC0, sub_main_0012BC9C(h9));
        if (!(temp_r0_2 != 0)) {
            var_r4 = 0;
        } else {
            s32 temp_r0_2_in = temp_r0_2;
            temp_r0_3 = _ZN24Unk_main_vtable_005D47C0C1EPv(temp_r0_2_in, sub_main_0012BC9C(temp_sb));
            var_r4 = temp_r0_3;
            M2C_FIELD(temp_r0_3, s32 **, 0) = &data_005DF038;
            M2C_FIELD(temp_r0_3, s32 *, 0x18) = 0;
            M2C_FIELD(temp_r0_3, s8 *, 0x30) = 0;
            M2C_FIELD(temp_r0_3, s8 *, 0x31) = 0;
            M2C_FIELD(temp_r0_3, s8 *, 0x33) = 0;
            M2C_FIELD(temp_r0_3, s32 *, 0x34) = 0;
            {
                s32 *rt_2 = &M2C_FIELD(temp_r0_3, s32 *, 0x38);
                rt_2[0] = 0;
                rt_2[1] = 0;
            }
            M2C_FIELD(temp_r0_3, s32 *, 0x44) = 0;
        }
        void * h5 = temp_sb;
        sub_main_00108D40(h5, var_r4);
        temp_r5_2 = M2C_FIELD(h11, u16 *, 2);
        M2C_FIELD(var_r4, s32 *, 0xB0) = temp_r7;
        s32 h1 = temp_r7;
        sub_main_0046BB7C(var_r4 + 0xA4, h1);
        M2C_FIELD(var_r4, s32 *, 0xBC) = sub_main_004D2720(temp_r7, 8);
        var_r4_1c = var_r4 + h12;
        M2C_FIELD(var_r4_1c, u16 *, 0x24) = temp_r5_2;
        u8 * h7 = var_r4_1c + 0x88;
        {
            u8 **at_10 = &M2C_FIELD(var_r4_1c, u8 **, 0x0);
            *at_10 = (u8 *) (h7);
        }
        M2C_FIELD((var_r4_1c), s32 *, 4) = 1;
        {
            u8 * var_r4_1c_in = var_r4_1c;
            temp_r7 = 0x2F;
            M2C_FIELD(var_r4_1c_in, s32 *, 0x10) = temp_r7;
            u8 * h3 = (u8 *) (var_r4_1c_in + 0xA0);
            M2C_FIELD(var_r4_1c_in, u8 **, 0x8) = h3;
            M2C_FIELD((var_r4_1c_in + 0x8), s32 *, 4) = 1;
        }
        {
            u8 * c74_0 = M2C_FIELD(arg0, u8 **, 0);
            M2C_FIELD(c74_0, s8 *, 0x1D) = 3;
        }
    } else if (temp_r1 != 7) {
        if (!(temp_r1 != 0)) {
            if (M2C_FIELD(arg0, u16 *, 0xC) != 1) {
                return;
            }
            // kind: the 0x1E4 sub-object is read once into a local, then used for the store and for Piece1
            s32 h2 = M2C_FIELD(temp_r0, s32 *, 0);
            u8 *obj = M2C_FIELD(temp_r0, u8 **, 0x1E4);
            M2C_FIELD(obj, s8 *, 0x10) = 1;
            Piece1(obj, h2);
        }
    } else {
        temp_r0_2 = 0;
        sub_00126174(temp_r0_2, 0, 0);
        M2C_FIELD(h11, u8 *, 0) = 0U;
        if (M2C_FIELD(arg0, u16 *, 0xC) != 1) {
            return;
        }
        temp_r0_4 = M2C_FIELD(arg1, u8 **, 0x1C);
        s32 h10 = M2C_FIELD(temp_r0_4, s32 *, 0) + 0x16800;
        temp_r4_2 = M2C_FIELD(temp_r0_4, u8 **, 0x1E4);
        M2C_FIELD(temp_r4_2, s8 *, 0x10) = 1;
        M2C_FIELD(temp_r4_2, s32 *, 4) = sub_main_004EAE58(h10 + 0x2B8, 0);
    }
}
