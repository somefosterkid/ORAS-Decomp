//! DllUSPokecen:0x00000490 sub_DllUSPokecen_00000490
#include "types.h"
#include "InlineCopy.h"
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


extern "C" u8 *sub_DllUSPokecen_00000180(u8 *);
extern "C" s32 sub_DllUSPokecen_00000188(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSPokecen_00000190(void* p, void* obj, u32 a);
extern "C" s32 sub_DllUSPokecen_000001B8(s32, int, s8, int, s32);
extern "C" s32 sub_DllUSPokecen_000001C0(s32, s32, s32, int, u8 *);
extern "C" s32 sub_DllUSPokecen_000001C8(...);
extern "C" s32 sub_DllUSPokecen_000001D0(s32);
extern "C" s32 sub_DllUSPokecen_000001D8(s32);
extern "C" s32 sub_DllUSPokecen_000001E0(void* a, u32 b);
extern "C" s32 sub_DllUSPokecen_000001E8(s32, int, int);
extern "C" s32 sub_DllUSPokecen_000001F0(s32, int);
extern "C" s32 sub_DllUSPokecen_000001F8(...);
extern "C" s32 sub_DllUSPokecen_00000200(s32 *);
extern "C" s32 sub_DllUSPokecen_00000208(s32 *);
extern "C" s32 sub_DllUSPokecen_00000210(s32 *, u8 *);
extern "C" s32 sub_DllUSPokecen_00000218(s32 *);
extern "C" s32 sub_DllUSPokecen_00000220(s32);
extern "C" s32 sub_DllUSPokecen_00000228(...);
extern "C" s32 sub_DllUSPokecen_00000230(s32);
extern "C" s32 sub_DllUSPokecen_00000238(...);
extern "C" s32 sub_DllUSPokecen_00000240(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllUSPokecen_00000248(s32 *);
extern "C" s32 sub_DllUSPokecen_00000250(s32, int);























extern s32 data_DllUSPokecen_00001000;

static __forceinline void Step1(s32 *sp40) {
    M2C_FIELD(&sp40[0], s32 *, 0) = M2C_FIELD(&data_DllUSPokecen_00001000, s32 *, 0xC);
    s32 * h7 = (s32 *)((u8 *)(&data_DllUSPokecen_00001000) + 0xC);
    {
        s32 *at_8 = &M2C_FIELD(&sp40[0], s32 *, 28);
        *at_8 = (s32) M2C_FIELD((h7), s32 *, 4);
    }
}
static __forceinline void Step2(s32 * *sp30, s32 &sp1C, s32 *sp28, u8 *temp_r4, u8 *temp_r8, u8 *temp_sb) {
    u8 *rc;
    rc = temp_r8;
    sp30[0] = &sp1C;
    sp30[1] = &sp28[0];
    M2C_FIELD(sp28, u8 * *, 0x4) = temp_sb;
    {
        u8 **rt_0 = &M2C_FIELD(&sp1C, u8 **, 0);
        rt_0[0] = temp_r4;
        rt_0[1] = rc;
    }
}
extern "C" void sub_DllUSPokecen_00000490(u8 *arg0) {
    s32 *sp30[2];
    s32 sp38[2];
    s32 sp40[2];
    s32 sp10;
    u8 sp14;
    s32 sp1C;
    s32 sp28[2];
    s32 sp48[2];
    s32 sp15;
    s32 temp_r0_6;
    s32 temp_r0_3;
    u8 **temp_r0_5;
    void *temp_r4_2;
    s32 temp_r7_2;
    s32 temp_r8_2;
    s32 temp_r6;
    s32 var_r4;
    u8 *temp_r0;
    u32 var_r4_2;
    u8 **temp_r0_4;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r7;
    u8 *temp_r6_2;
    u8 *temp_r8;
    u8 *temp_sb;
    u8 *temp_sl;
    u8 * rc;
    {
        rc = M2C_FIELD(arg0, u8 **, 8);
        temp_r0 = rc;
    }
    temp_r6 = M2C_FIELD(temp_r0, s32 *, 0x24);
    s32 h3 = M2C_FIELD(temp_r0, s32 *, 0x2C);
    sp10 = h3;
    sub_DllUSPokecen_000001B8(M2C_FIELD(arg0, s32 *, 0xC), 0, (u16)sp10, -1, temp_r6);
    u8 * h0 = arg0;
    temp_r4 = h0 + 0x2C;
    sub_DllUSPokecen_000001C0(M2C_FIELD(arg0, s32 *, 0xC), sp10, temp_r6, 3, temp_r4);
    temp_r8 = arg0 + 0x138;
    u8 * h6 = arg0;
    sub_DllUSPokecen_000001C0(M2C_FIELD(h6, s32 *, 0xC), sp10, temp_r6, 2, temp_r8);
    temp_r7 = arg0 + 0xC8;
    sub_DllUSPokecen_000001C0(M2C_FIELD(arg0, s32 *, 0xC), sp10, temp_r6, 0, temp_r7);
    temp_sl = arg0 + 0x154;
    sub_DllUSPokecen_000001C0(M2C_FIELD(arg0, s32 *, 0xC), sp10, temp_r6, 6, temp_sl);
    temp_sb = arg0 + 0xE4;
    sub_DllUSPokecen_000001C0(M2C_FIELD(arg0, s32 *, 0xC), sp10, temp_r6, 4, temp_sb);
    Step2(sp30, sp1C, sp28, temp_r4, temp_r8, temp_sb);
    M2C_FIELD(&sp1C, u8 * *, 0x8) = temp_r7;
    s32 h1 = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllUSPokecen_00001000) + 4)), s32 *, 4);
    M2C_FIELD(&sp1C, u8 * *, 0xC) = temp_sl;
    {
        s32 *at = &M2C_FIELD(&sp38[0], s32 *, 0);
        *at = M2C_FIELD(&data_DllUSPokecen_00001000, s32 *, 4);
    }
    M2C_FIELD(&sp38[0], s32 *, 4) = h1;
    Step1(sp40);
    CopyBlockTo<s32, 2>((s32 *) &sp48[0], (const s32 *) &M2C_FIELD(&data_DllUSPokecen_00001000, s32 *, 0x14));
    var_r4 = 0;
    do {
        s32 * val = (s32 *) (&sp30[0])[var_r4];
        sub_DllUSPokecen_000001C8(M2C_FIELD(arg0, s32 *, 0xC), sp10, temp_r6, (&sp40[0])[var_r4], arg0 + ((&sp48[0])[var_r4] * 4) + 0x24, val, (s32) (&sp38[0])[var_r4], 0);
        var_r4 += 1;
    } while (var_r4 < 2);
    temp_r0_2 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), u8 **, 0x60);
    temp_r6_2 = M2C_FIELD(temp_r0_2, u8 **, 0x1C);
    temp_r8_2 = M2C_FIELD((temp_r0_2 + 0x1C), s32 *, 0x38);
    if ((sub_DllUSPokecen_000001D0(temp_r8_2) == 0) && (sub_DllUSPokecen_000001D8(temp_r8_2) == 0) && (sub_DllUSPokecen_000001E0((void *)(M2C_FIELD(temp_r6_2, s32 *, 0) + 0x13140), 0xAC4) != 0)) {
        if (sub_DllUSPokecen_000001E0((void *)(M2C_FIELD(temp_r6_2, s32 *, 0) + 0x13140), 0xAC5) != 0) {
            temp_r0_3 = sub_DllUSPokecen_000001E8(M2C_FIELD(M2C_FIELD(arg0, u8 **, 4), s32 *, 0x170), 0x14, 0x14);
            if (temp_r0_3 != 0) {
                sub_DllUSPokecen_000001F0(temp_r0_3, 2);
            }
        } else if ((M2C_FIELD(arg0, s32 *, 0x18) == 0) && (sub_DllUSPokecen_000001F8(M2C_FIELD(temp_r6_2, s32 *, 0x28), (u8) M2C_FIELD(temp_r6_2, u16 *, 0x126)) == 0)) {
            void * h5 = M2C_FIELD(sub_DllUSPokecen_00000180(M2C_FIELD(arg0, u8 **, 8)), void **, 0x34);
            temp_r4_2 = h5;
            sub_DllUSPokecen_00000188(temp_r4_2, M2C_FIELD(arg0, u8 ***, 0x24), 0);
            sub_DllUSPokecen_00000190(temp_r4_2, M2C_FIELD(arg0, u8 ***, 0x24), 9);
            var_r4_2 = 0;
            do {
                temp_r0_4 = M2C_FIELD(arg0, u8 ***, 0x24);
                u8 ** h4 = temp_r0_4;
                M2C_FIELD(*h4, s32 (**)(u8 **, u32, f32), 0xCC)(h4, var_r4_2, 0.0f);
                temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x24);
                M2C_FIELD(*temp_r0_5, s32 (**)(u8 **, u32, f32), 0xD4)(temp_r0_5, var_r4_2, 0.0f);
                var_r4_2 += 1;
            } while (var_r4_2 < 2U);
            sub_DllUSPokecen_00000200(&sp10);
            sub_DllUSPokecen_00000208(&sp10);
            sub_DllUSPokecen_00000210(&sp10, &sp14);
            sub_DllUSPokecen_00000218(&sp10);
            temp_r7_2 = M2C_FIELD(temp_r6_2, s32 *, 0x14);
            s32 h2 = sub_DllUSPokecen_00000220(temp_r7_2);
            temp_r0_6 = sub_DllUSPokecen_00000228(temp_r7_2, h2);
            if (temp_r0_6 != 0) {
                sub_DllUSPokecen_00000238(sub_DllUSPokecen_00000230(temp_r0_6), sp14, sp15);
            } else {
                sub_DllUSPokecen_00000240(0, 0, 0);
            }
            sub_DllUSPokecen_00000248(&sp10);
            sub_DllUSPokecen_00000250(temp_r8_2, 0x835);
        }
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 4;
}
