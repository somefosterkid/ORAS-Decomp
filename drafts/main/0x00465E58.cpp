//! 0x00465E58 sub_main_00465E58
#include "types.h"
struct Unk_PostmanPokeObj;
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


extern "C" s32 _Z12sub_001235A8jPv(...);
extern "C" s32 _Z12sub_004D3078P24Unk_main_vtable_005DE8D4(...);
extern "C" s32 (***_ZN24Unk_main_vtable_005DE8D4C1EPv(...))(s32, s32);
extern "C" s32 sub_00126174(s32 a, s32 b, s32 c);
extern "C" s32 sub_main_001129FC(s32, s32);
extern "C" s32 sub_main_0013FA78(...);
extern "C" u8 **sub_main_003B27CC(...);
extern "C" s32 sub_main_003B662C(s32);
extern "C" s32 sub_main_003B6754(void* a, Unk_PostmanPokeObj* o);









extern "C" void *sub_main_00465E58(s16 arg0, s32 arg1) {
    u8 h3;
    void *sp0;
    s32 r_;
    s32 (***var_r5)(s32, s32);
    s32 (***var_r6)(void *, s32);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_sb;
    u8 **temp_r0_4;
    var_r0 = _Z12sub_001235A8jPv(0x1C);
    if (var_r0 != 0) {
        { s32 rc = sub_main_001129FC(var_r0, arg1); var_r0 = rc; }
    }
    sp0 = (void *) (var_r0);
    r_ = sub_main_003B662C(var_r0);
    temp_r0 = sub_main_0013FA78(0x10, arg1, 1, r_);
    s32 h2 = arg1;
    if (temp_r0 == 0) {
        var_r6 = 0;
    } else {
        s32 h4 = temp_r0;
        var_r6 = (s32 (***)(void *, s32)) (_ZN24Unk_main_vtable_005DE8D4C1EPv(h4, h2));
    }
    var_sb = 0;
    var_r4 = 0;
    while (var_r4 < 6U) {
        const u32 &jt = var_r4;
        if (jt >= 6U) {
            sub_00126174(0, 0, 0);
        }
        (**var_r6)(var_r6, ((u16)arg0) + (var_r4 * 0xE8) + 4);
        if (_Z12sub_004D3078P24Unk_main_vtable_005DE8D4(var_r6) == 0) {
            var_sb += 1;
        }
        var_r4 += 1;
    }
    if (var_r6 != 0) {
        M2C_FIELD(*var_r6, s32 (**)(s32 (***)(s32, s32)), 8)((s32 (***)(s32, s32))(var_r6));
    }
    var_r4_2 = 0;
    while (var_r4_2 < var_sb) {
        void * sp0_in_2 = sp0;
        temp_r0_2 = _Z12sub_001235A8jPv(0x10, h2, var_sb);
        s32 h7 = h2;
        if (temp_r0_2 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = _ZN24Unk_main_vtable_005DE8D4C1EPv(temp_r0_2, h7);
        }
        void * sp0_in = sp0_in_2;
        s32 ** h5 = (s32 **)(var_r5);
        h3 = (u16)var_r4_2;
        if (h3 >= 6U) {
            sub_00126174(0, 0, 0);
        }
        M2C_FIELD(*var_r5, s32 (**)(s32 **, s32), 0)(h5, arg0 + (var_r4_2 * 0xE8) + 4);
        if ((temp_r0_3 = sub_main_0013FA78(0x10, h7, 1)) == 0) {
            sub_main_003B6754(sp0_in, 0);
        } else {
            s32 h0 = h7;
            { u8 ** rc = sub_main_003B27CC(temp_r0_3, h0, var_r5); temp_r0_4 = rc; }
            u8 ** h1 = temp_r0_4;
    u8 **h1_s = h1;
            sub_main_003B6754(sp0_in, (Unk_PostmanPokeObj *)h1);
            if (h1 != 0) {
                M2C_FIELD(*h1_s, s32 (**)(u8 **), 8)(h1_s);
            }
        }
        if (var_r5 != 0) {
            M2C_FIELD(*var_r5, s32 (**)(s32 (***)(s32, s32)), 8)(var_r5);
        }
        var_r4_2 += 1;
    }
    return sp0;
}
