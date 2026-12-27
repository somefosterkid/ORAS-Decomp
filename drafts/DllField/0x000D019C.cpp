//! DllField:0x000D019C sub_DllField_000D019C
#include "types.h"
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


extern "C" s32 sub_DllField_000011B8(...);
extern "C" s32 sub_DllField_000011C0(...);
extern "C" s32 sub_DllField_00001318(s32, s32, f32);
extern "C" s32 sub_DllField_000016F0(...);
extern "C" s32 sub_DllField_00003990(...);
extern "C" s32 sub_DllField_00003BE0(...);
extern "C" s32 sub_DllField_0006D594(...);







//! DllField:0x000D019C sub_DllField_000D019C
struct Unk_DllBattle_Obj8;
static __forceinline void Call1(const s32 &a0, const s32 &a1) { sub_DllField_00003990(a0, a1); }
static __forceinline s32 Call2(s32 a0, const s32 &a1) { return sub_DllField_000016F0(a0, a1); }
extern "C" void sub_DllField_000D019C(u8 *arg0) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r5;
    s16 var_r6;
    u8 temp_r0;
    u8 temp_r0_3;
    s32 tc2;
    s32 tc4;
    s32 tc4_in_2;
    s32 tc4_in;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x80);
    if ((temp_r0 != 1) && (M2C_FIELD(arg0, u8 *, 0x81) & 1) && ((u32) temp_r0 < 4U)) {
        s32 h1 = 0;
        var_r0 = h1;
        s32 h0 = h1;
        bool h3 = temp_r0 != 2;
        var_r6 = h0;
        if ((h3) && (temp_r1 = M2C_FIELD(arg0, s32 *, 0xDC), (temp_r1 != h0))) {
            var_r0 = sub_DllField_00003BE0(temp_r1);
        }
        var_r5 = h1;
        if (1 & ~var_r0 & M2C_FIELD(arg0, u8 *, 0x81)) {
            u8 temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x80);
            if (temp_r0_2 == 2) {
                var_r5 = 1;
            } else if (temp_r0_2 == 3) {
                var_r6 = 1;
            }
        }
        sub_DllField_0006D594(arg0, 2, 0x8B, var_r5);
        sub_DllField_0006D594(arg0, 2, 0x84, var_r5);
        sub_DllField_0006D594(arg0, 2, 0x8A, var_r6);
        sub_DllField_0006D594(arg0, 2, 0x88, var_r6);
        temp_r0_3 = M2C_FIELD(arg0, u8 *, 0x80);
        s32 h4 = 0xB;
        switch (temp_r0_3) {
        case 3:
            {
                s32 h2 = M2C_FIELD(arg0, s32 *, 0x70);
                var_r5 = h2;
                tc2 = var_r5;
            }
            const int &kB = 0xb;
            s32 h5 = sub_DllField_000016F0(tc2, kB);
            if (h5 != h0) {
                sub_DllField_00003990(tc2, kB);
            }
            sub_DllField_000011B8((Unk_DllBattle_Obj8 *)tc2, (s16)h4, 1);
            sub_DllField_00001318(tc2, kB, 0.0f);
            sub_DllField_000011C0(tc2, kB, 1);
            return;
        case 2:
            tc4 = M2C_FIELD(arg0, s32 *, 0x70);
            s32 tc4_in_3 = tc4;
            tc4_in_2 = tc4_in_3;
            s32 arg1_0 = tc4_in_2;
            if (Call2(arg1_0, 0xA) != h0) {
                tc4_in = tc4_in_2;
                Call1(tc4_in, 0xA);
            }
            const int &kA = 0xa;
            sub_DllField_000011B8(tc4_in_3, kA, 1);
            sub_DllField_00001318(tc4_in_3, kA, 0.0f);
            sub_DllField_000011C0(tc4_in_3, kA, 1);
            return;
        }
    }
}
