//! DllBattle:0x0007B940 _Z20f_DllBattle_0007B940v
#include "types.h"
struct Unk_main_vtable_005DCC80_Target;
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


extern "C" s32 sub_DllBattle_00000278(int, int);
extern "C" s32 sub_DllBattle_00000280(int, s32);
extern "C" s32 sub_DllBattle_000002B0(Unk_main_vtable_005DCC80_Target* target, u32 param, u32 flags);
extern "C" s32 sub_DllBattle_00001308(u8 *, int);
extern "C" s32 sub_DllBattle_00001338(u8 *);
extern "C" s32 sub_DllBattle_00001340(u8 *);
extern "C" s32 sub_DllBattle_00001AA8(u8 *, int, int);
extern "C" s32 sub_DllBattle_00001AB0(s32, int, int, s32, int, s32);
extern "C" s32 sub_DllBattle_00001AB8(u8 *, M2C_UNK32 *);
extern "C" s32 sub_DllBattle_00001AC0(u8 *, int, int, s32, s32, s32, s32);
extern "C" s32 sub_DllBattle_00001AC8(u8 *, int, int, int);
extern "C" s32 sub_DllBattle_00001AD0(u8 *, int, u8 *, int, int);
extern "C" s32 sub_DllBattle_00001AD8(s32, s32, void *, s32, s32, s32, f32);
extern "C" s32 sub_DllBattle_00001AE0(u8 *, int, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllBattle_00001AE8(int, int, s32);
extern "C" s32 sub_DllBattle_00001AF0(s32, int);
extern "C" s32 sub_DllBattle_00001AF8(s32, int, s32);
extern "C" s32 sub_DllBattle_00001B00(s32, s32, int);
extern "C" s32 sub_DllBattle_00041230(u8 *);



















static __forceinline void Step1(u8 *arg0) {
    sub_DllBattle_00041230(arg0);
}
extern "C" void _Z20f_DllBattle_0007B940v(u8 *arg0) {
    u8 * arg0_self = arg0;
    M2C_UNK32 sp10[6];
    s32 sp28;
    s32 temp_r0;
    s32 temp_r2;
    s32 temp_r5;
    s32 temp_r6;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    M2C_FIELD(arg0_self, s8 *, 0x94) = 1;
    if ((M2C_FIELD(arg0_self, s32 *, 8) == 0) && (M2C_FIELD(arg0_self, u8 *, 5) != 0)) {
        s32 spC;
        M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x128), s8 *, 0xD9) = 1;
        spC = sub_DllBattle_00000278(M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 0);
        temp_r5 = sub_DllBattle_00000278(M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 2);
        sp28 = sub_DllBattle_00000278(M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 1);
        sub_DllBattle_00001AA8(M2C_FIELD(arg0_self, u8 **, 0x8C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F0));
        sub_DllBattle_00001AB0(M2C_FIELD(arg0_self, s32 *, 0x80), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 0, spC, temp_r5, 1);
        if (M2C_FIELD(arg0_self, u8 *, 0x60) != 0) {
            sub_DllBattle_00001308(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8));
            sp10[0] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C);
            sp10[1] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8);
            sp10[2] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F0);
            M2C_FIELD(sp10, s8 *, 0x14) = 1;
            M2C_FIELD(sp10, s8 *, 0x15) = 0;
            sp10[3] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F8);
            {
                s32 *at = &M2C_FIELD(sp10, s32 *, 0x10);
                *at = 0x36;
            }
            M2C_FIELD(sp10, s8 *, 0x16) = 0;
            sub_DllBattle_00001AB8(M2C_FIELD(arg0_self, u8 **, 0x1EC), &sp10[0]);
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8), spC, temp_r5, 0xA, 0);
            if (M2C_FIELD(arg0_self, u8 *, 0xED) != 0) {
                sp10[0] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C);
                sp10[1] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8);
                sp10[2] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F0);
                M2C_FIELD(sp10, s8 *, 0x15) = 0;
                sp10[3] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F8);
                M2C_FIELD(sp10, s8 *, 0x16) = 0;
                M2C_FIELD(sp10, s32 *, 0x10) = 0x19;
                M2C_FIELD(sp10, s8 *, 0x14) = 0;
                sub_DllBattle_00001AB8(M2C_FIELD(arg0_self, u8 **, 0x1EC), &sp10[0]);
            }
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8), spC, temp_r5, 0xD, 0);
            sub_DllBattle_00001AC8(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8), 0);
            sub_DllBattle_00001AD0(M2C_FIELD(arg0_self, u8 **, 0x8C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8), 1);
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F8), spC, temp_r5, 0x15, 0);
            if (sub_DllBattle_00000280(M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), spC) != 0) {
                sp10[0] = 0x3F000000;
                sp10[1] = 0x3F000000;
                sp10[2] = 0;
                sp10[3] = 0x3F800000;
                sub_DllBattle_00001AD8(spC, 0, &sp10[0], 1, 0, 0xFF, 0);
            }
            if (sub_DllBattle_00000280(M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), temp_r5) != 0) {
                sp10[0] = 0x3F000000;
                sp10[1] = 0x3F000000;
                sp10[2] = 0;
                sp10[3] = 0x3F800000;
                void * arg1_2 = &sp10[0];
                sub_DllBattle_00001AD8(temp_r5, 0, arg1_2, 1, 0, 0xFF, 0);
            }
            sub_DllBattle_00001308(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F4));
            sp10[0] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C);
            sp10[1] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F4);
            sp10[2] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F0);
            M2C_FIELD(sp10, s8 *, 0x14) = 1;
            sp10[3] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F8);
            M2C_FIELD(sp10, s8 *, 0x15) = 0;
            const s32 &c = 0x35;
            M2C_FIELD(sp10, s32 *, 0x10) = c;
            M2C_FIELD(sp10, s8 *, 0x16) = 0;
            sub_DllBattle_00001AB8(M2C_FIELD(arg0_self, u8 **, 0x1EC), &sp10[0]);
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F4), spC, temp_r5, 0, 0);
            if (M2C_FIELD(arg0_self, u8 *, 0xED) != 0) {
                sp10[0] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C);
                sp10[1] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F4);
                sp10[2] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F0);
                M2C_FIELD(sp10, s8 *, 0x15) = 0;
                sp10[3] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F8);
                M2C_FIELD(sp10, s8 *, 0x16) = 0;
                M2C_FIELD(sp10, s32 *, 0x10) = 0x18;
                M2C_FIELD(sp10, s8 *, 0x14) = 0;
                sub_DllBattle_00001AB8(M2C_FIELD(arg0_self, u8 **, 0x1EC), &sp10[0]);
            }
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F4), spC, temp_r5, 3, 0);
            sub_DllBattle_00001AC8(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F4), 0);
            sub_DllBattle_00001AD0(M2C_FIELD(arg0_self, u8 **, 0x8C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F4), 0);
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), spC, temp_r5, 0x14, 0);
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x204), spC, temp_r5, 0x16, 0);
        } else {
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), spC, temp_r5, 0, 0);
            if (M2C_FIELD(arg0_self, u8 *, 0xED) != 0) {
                sp10[0] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C);
                sp10[1] = M2C_FIELD(arg0_self, M2C_UNK32 *, 0x1F0);
                sp10[2] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F0);
                M2C_FIELD(sp10, s8 *, 0x14) = 1;
                M2C_FIELD(sp10, s8 *, 0x15) = 0;
                M2C_FIELD(sp10, s32 *, 0x10) = -1;
                sp10[3] = M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x1EC), u8 **, 0x48), M2C_UNK32 *, 0x10F8);
                M2C_FIELD(sp10, s8 *, 0x16) = 0;
                sub_DllBattle_00001338(M2C_FIELD(arg0_self, u8 **, 0x8C));
                sub_DllBattle_00001AB8(M2C_FIELD(arg0_self, u8 **, 0x1EC), &sp10[0]);
                sub_DllBattle_00001340(M2C_FIELD(arg0_self, u8 **, 0x8C));
            }
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), spC, temp_r5, 3, 0);
            if (M2C_FIELD(arg0_self, u8 *, 0x884) != 0) {
                sub_DllBattle_00001AE0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), s32 *, 4), spC, temp_r5, 7, 0);
                sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), spC, temp_r5, 8, 0);
                sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), spC, temp_r5, 9, 0);
            }
            sub_DllBattle_00001AC8(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), 0);
            sub_DllBattle_00001AD0(M2C_FIELD(arg0_self, u8 **, 0x8C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), 0);
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), spC, temp_r5, 0x14, 0);
            sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x204), spC, temp_r5, 0x16, 0);
            if (M2C_FIELD(arg0_self, u8 *, 0xA4) != 0) {
                sub_DllBattle_00001AE8(M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 0, M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x8C), s32 *, 0x54));
                if (temp_r5 != 0) {
                    s32 arg2_240 = M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 0x8C), s32 *, 0x54);
                    sub_DllBattle_00001AE8(M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 2, arg2_240);
                }
                sub_DllBattle_00001AC0(M2C_FIELD(arg0_self, u8 **, 0x1EC), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), M2C_FIELD((arg0_self + 0x1EC), M2C_UNK32 *, 4), spC, temp_r5, 0x1C, 0);
            }
        }
        sub_DllBattle_00001AB0(M2C_FIELD(arg0_self, s32 *, 0x80), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 0, spC, temp_r5, 0);
        sub_DllBattle_00001AB0(M2C_FIELD(arg0_self, s32 *, 0x80), M2C_FIELD(arg0_self, M2C_UNK32 *, 0x7C), 1, sp28, 0, 0);
        temp_r5_2 = M2C_FIELD(arg0_self, u8 **, 0x190);
        if (temp_r5_2 != 0) {
            temp_r2 = M2C_FIELD(temp_r5_2, s32 *, 0x3F0);
            temp_r6 = sub_DllBattle_00000278(M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), M2C_UNK32 *, 0x7C), 1);
            s32 temp_r6_in = temp_r6;
            u8 *temp_r5_2_3dc = temp_r5_2 + 0x3DC;
            if ((temp_r2 != 0) && (M2C_FIELD((temp_r5_2_3dc), u8 *, 0xCB) == 1)) {
                sub_DllBattle_00001AF0(temp_r2, 0);
            }
            temp_r0 = M2C_FIELD(temp_r5_2, s32 *, 4);
            if ((temp_r0 != 0) && (M2C_FIELD(temp_r5_2, u8 *, 8) != 0)) {
                sub_DllBattle_00001AF8(temp_r0, M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), M2C_UNK32 *, 0x7C), temp_r6_in);
            }
        }
        temp_r5_3 = M2C_FIELD(arg0_self, u8 **, 0xCA4);
        if (temp_r5_3 != 0) {
            sub_DllBattle_000002B0(M2C_FIELD(temp_r5_3, Unk_main_vtable_005DCC80_Target **, 0xC), M2C_FIELD(temp_r5_3, s32 *, 0x28), 0);
            sub_DllBattle_00001B00(M2C_FIELD(temp_r5_3, s32 *, 0x10), M2C_FIELD(temp_r5_3, s32 *, 0x28), 1);
            sub_DllBattle_00001AF0(M2C_FIELD(temp_r5_3, s32 *, 0x24), 1);
        }
        Step1(arg0);
    }
}
