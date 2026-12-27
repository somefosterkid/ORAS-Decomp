//! DllField:0x000C9608 sub_DllField_000C9608
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllField/FieldSlotPairs.h"
#include "DllField/Unk_DllField_struct_00073794_A1.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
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


extern "C" u8 *sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_000003D0(...);
extern "C" s32 sub_DllField_000004A8(s32);
extern "C" s32 sub_DllField_000004C0(...);
extern "C" void *sub_DllField_000004F0(void* owner);
extern "C" s32 sub_DllField_00000A28(u8 *, int, int);
extern "C" s32 sub_DllField_00000E68(...);
extern "C" s32 sub_DllField_000010A8(s32, s32);
extern "C" u8 *sub_DllField_00001220(...);
extern "C" s32 sub_DllField_00001270(s32, s32, int, s32);

extern "C" u8 *sub_DllField_000012D8(...);
extern "C" s32 sub_DllField_00001990(void* p, u8 *);
extern "C" s32 sub_DllField_00003980(u8 *, int);
extern "C" s32 sub_DllField_00003B20(...);
extern "C" s32 sub_DllField_00003C30(...);
extern "C" s32 sub_DllField_00003E08(...);
extern "C" u8 *sub_DllField_00004E70(...);
extern "C" s32 sub_DllField_000056A8(...);
extern "C" s32 sub_DllField_00005750(s32, s32, int, int, M2C_UNK32 *);
extern "C" s32 sub_DllField_0006D75C(u8 *);
extern "C" s32 sub_DllField_0006D970(FieldSlotPairs *);
extern "C" s32 sub_DllField_0006DAFC(FieldSlotPairs *, int);
extern "C" s32 sub_DllField_0006DCAC(FieldSlotPairs *, int);
extern "C" s32 sub_DllField_0006E1F0(FieldSlotPairs *, s32, int);
extern "C" s32 sub_DllField_0006E29C(u8 *, s32, s32, f32);
extern "C" s32 sub_DllField_0006E67C(FieldSlotPairs *, int);
extern "C" s32 sub_DllField_0006E8A8(FieldSlotPairs *, int);
extern "C" s32 sub_DllField_0006EA5C(FieldSlotPairs *, u32, u32, u32, u32);
extern "C" s32 sub_DllField_00071A18(FieldSlotPairs *);
extern "C" s32 sub_DllField_00071C38(Unk_DllField_vtable_0010A998 *self, s32, s32, s32, s32);
extern "C" s32 sub_DllField_000736CC(...);
extern "C" u8 *sub_DllField_00073794(...);
extern "C" s32 sub_DllField_0007412C(...);
extern "C" s32 sub_DllField_00074158(FieldSlotPairs *, int, int, int);
extern "C" s32 sub_DllField_000741C4(Unk_DllField_vtable_0010A998 *self, Unk_DllField_struct_00073794_A1 *, u8 *, u8 *, s32);
extern "C" s32 sub_DllField_000742A8(FieldSlotPairs *, s32, s32, s32, s32);
extern "C" u8 *sub_DllField_00074310(...);
extern "C" s32 sub_DllField_000743A0(FieldSlotPairs *, s32 *, int);





































extern s32 data_DllField_000FA1CC;
extern s32 data_DllField_000FA434;
extern s32 data_DllField_000FA530;
extern s32 data_DllField_000FA5A8;
extern s32 data_DllField_000FA768;
extern s32 data_DllField_000FB484;
extern s32 data_DllField_000FB524;
extern s32 data_DllField_000FB560;
extern s32 data_DllField_000FB5A0;
extern s32 data_DllField_000FB60C;
extern s32 data_DllField_000FB634;

static inline void TwinHeld(M2C_UNK32 sp10, int kHeld)
{
    sp10 = kHeld;
}

extern "C" s32 sub_DllField_000C9608(FieldSlotPairs *arg0) {
    s32 twinVec[2];
    M2C_UNK32 sp8;
    M2C_UNK32 spC;
    M2C_UNK32 sp10;
    f32 sp14;
    s32 sp2C;
    s32 sp38;
    s32 sp40;
    s32 sp44;
    s32 sp4C;
    s32 sp54;
    s32 sp58;
    s32 sp60;
    FieldSlotPair *temp_r6_3;
    Unk_DllField_struct_00073794_A1 *temp_r1_3;
    Unk_DllField_struct_00073794_A1 *temp_r1_4;
    s32 temp_r0_2;
    s32 temp_r1_2;
    s32 temp_r1_5;
    s32 temp_r3;
    s32 temp_r4;
    void *temp_r6;
    void *temp_r6_2;
    s32 temp_r6_4;
    s32 temp_r7_2;
    s32 temp_r7_2_c;
    s32 var_r0;
    s32 var_r4_10;
    s32 var_r4_11;
    s32 var_r4_2;
    s32 var_r4_8;
    s32 var_r4_9;
    s32 var_r6;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 var_r4;
    u32 var_r4_12;
    u32 var_r4_3;
    u32 var_r4_4;
    u32 var_r4_5;
    u32 var_r4_6;
    u32 var_r4_7;
    void *temp_r4_2;
    u8 *temp_ip_2;
    u8 *temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    s32 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    s32 *temp_r1;
    u8 *temp_r1_6;
    u8 *temp_r1_7;
    s32 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r4_3;
    FieldSlotPairs *temp_r7;
    u8 *var_r0_2;
    u8 *var_r0_3;
    u8 *var_r0_4;
    temp_r6 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 0x14));
    var_r4 = 0;
    do {
        temp_r0 = (u8 *)(((FieldSlotPairs *) &M2C_FIELD(arg0, u8 *, (var_r4 * 0x14))));
        if (!(M2C_FIELD(temp_r0, s32 *, 0xC) == -1)) {
            var_r0 = sub_DllField_00001990(temp_r6, temp_r0 + 0x14);
            if (var_r0 == 0) {
                goto block_70;
            }
        }
        var_r4 += 1;
    } while (var_r4 < 7U);
    var_r0 = sub_DllField_0006DAFC(arg0, 0);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00001990(sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 0x14)), (u8 *)(((FieldSlotPairs *) &M2C_FIELD(arg0, u8 *, 0x120))));
        if (var_r0 == 0) {
            goto block_70;
        }
        temp_r6_2 = sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 0x14));
        var_r4_2 = 0;
        do {
            var_r0 = sub_DllField_00001990(temp_r6_2, (u8 *)(((FieldSlotPairs *) &M2C_FIELD(arg0, u8 *, (var_r4_2 * 4) + 0xF4))));
            if (var_r0 == 0) {
                goto block_70;
            }
            var_r4_2 += 1;
        } while (var_r4_2 < 6);
        var_r0 = sub_DllField_00001990(sub_DllField_000004F0(M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), void **, 0x14)), (u8 *)(((FieldSlotPairs *) &M2C_FIELD(arg0, u8 *, 0xC8))));
        if (var_r0 == 0) {
            goto block_70;
        }
        sub_DllField_00000E68(&sp60, &data_DllField_000FB560, 0x70);
        temp_r6_3 = arg0->m_98;
        temp_r1 = (s32 *)((u8 *)(&data_DllField_000FB5A0) + 0x30);
        M2C_FIELD(&twinVec[0], s32 *, 0) = M2C_FIELD(&data_DllField_000FB5A0, s32 *, 0xd8);
        M2C_FIELD(&twinVec[0], s32 *, 4) = (s32) M2C_FIELD(temp_r1, s32 *, 4);
        M2C_FIELD(&twinVec[0], s32 *, 8) = (s32) M2C_FIELD(temp_r1, s32 *, 8);
        M2C_FIELD(&twinVec[0], s32 *, 0xC) = (s32) M2C_FIELD(temp_r1, s32 *, 0xC);
        M2C_FIELD(&twinVec[0], s32 *, 0x10) = (s32) M2C_FIELD(temp_r1, s32 *, 0x10);
        M2C_FIELD(&twinVec[0], s32 *, 0x14) = (s32) M2C_FIELD(temp_r1, s32 *, 0x14);
        M2C_FIELD(&twinVec[0], s32 *, 0x18) = (s32) M2C_FIELD(temp_r1, s32 *, 0x18);
        M2C_FIELD(&twinVec[0], s32 *, 0x1C) = (s32) M2C_FIELD(temp_r1, s32 *, 0x1C);
        temp_r2 = (s32 *)((u8 *)(&data_DllField_000FB5A0) + 0x50);
        sp58 = M2C_FIELD(&data_DllField_000FB5A0, s32 *, 0x68);
        sp54 = M2C_FIELD(&data_DllField_000FB5A0, s32 *, 0x64);
        u32 h1 = M2C_FIELD(&data_DllField_000FB5A0, s32 *, 0x50);
        s32 first1 = (s32) h1;
        s32 first2 = (s32) M2C_FIELD(temp_r2, s32 *, 4);
        M2C_FIELD(&sp40, s32 *, 0) = first1;
        M2C_FIELD(&sp40, s32 *, 4) = first2;
        M2C_FIELD(&sp40, s32 *, 8) = (s32) M2C_FIELD(temp_r2, s32 *, 8);
        M2C_FIELD(&sp4C, s32 *, 0) = (s32) M2C_FIELD(&data_DllField_000FB5A0, s32 *, 0x5C);
        M2C_FIELD(&sp4C, s32 *, 4) = (s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB5A0) + 0x5C)), s32 *, 4);
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x29C);
        if (!(temp_r0_2 == 0)) {
            if (temp_r0_2 == 1) {
                goto block_27;
            }
            if (temp_r0_2 == 2) {
                goto block_39;
            }
            if (temp_r0_2 == 3) {
                goto block_40;
            }
            if (!(temp_r0_2 != 4)) {
                var_r6 = 0;
                goto loop_55;
            }
            if (temp_r0_2 == 5) {
                goto block_62;
            }
            if (temp_r0_2 == 6) {
                goto block_71;
            }
            return 1;
        }
        var_r0_2 = sub_DllField_000001F8(0x28, arg0->m_04->m_04);
        if (!(var_r0_2 == 0)) {
            var_r0_2 = sub_DllField_00001220(var_r0_2, M2C_FIELD(arg0, s32 *, 0x120), arg0->m_04->m_04);
        }
        M2C_FIELD(arg0, u8 **, 0x11C) = var_r0_2;
        sub_DllField_00071A18(arg0);
        sub_DllField_000743A0(arg0, &twinVec[0], 5);
        var_r4_3 = 0;
        do {
            temp_r0_3 = sub_DllField_00074310(arg0, M2C_FIELD(((s32 *)((u8 *)(&twinVec[0]) + (var_r4_3 * 0xC))), s32 *, 0), M2C_FIELD(((s32 *)((u8 *)(&twinVec[0]) + (var_r4_3 * 0xC))), s32 *, 4));
            if (temp_r0_3 == 0) {
                sub_DllField_00000330(0, 0, 0);
            } else {
                temp_r3 = M2C_FIELD(arg0->m_04, s32 *, 0);
                sub_DllField_00001270(temp_r3, M2C_FIELD(temp_r0_3, s32 *, 0x10), 0x10000, temp_r3);
            }
            var_r4_3 += 1;
        } while (var_r4_3 < 5U);
        sub_DllField_000742A8(arg0, M2C_FIELD(&sp2C, s32 *, 0), M2C_FIELD(&sp2C, s32 *, 4), twinVec[0], twinVec[1]);
        sub_DllField_000742A8(arg0, M2C_FIELD(&sp38, s32 *, 0), M2C_FIELD(&sp38, s32 *, 4), twinVec[0], twinVec[1]);
        sub_DllField_000742A8(arg0, M2C_FIELD(&sp44, s32 *, 0), M2C_FIELD(&sp44, s32 *, 4), twinVec[0], twinVec[1]);
        M2C_FIELD(arg0, s32 *, 0x29C) = (s32) (M2C_FIELD(arg0, s32 *, 0x29C) + 1);
        M2C_FIELD((((FieldSlotPairs *) &M2C_FIELD(arg0, u8 *, 0x29C))), s32 *, 4) = 0;
        goto block_69;
block_27:
        temp_r1_2 = M2C_FIELD(arg0, u32 *, 0x2A0) / 3;
        temp_r4 = temp_r1_2 - (temp_r1_2 >> 0x1F);
        temp_r0_4 = M2C_FIELD(arg0, u32 *, 0x2A0) + (temp_r4 * -3);
        if (!(temp_r0_4 == 0)) {
            if (temp_r0_4 == 1) {
                goto block_32;
            }
            if (temp_r0_4 == 2) {
                goto block_33;
            }
        } else {
            sub_DllField_00073794(arg0, (s32 *)((u8 *)(&sp60) + (temp_r4 * 0x1C)), 1);
            goto block_34;
block_32:
            temp_r1_3 = (Unk_DllField_struct_00073794_A1 *)((s32 *)((u8 *)(&sp60) + (temp_r4 * 0x1C)));
            sub_DllField_000741C4((Unk_DllField_vtable_0010A998 *) arg0, temp_r1_3, (u8 *)(&temp_r6_3[temp_r4]), sub_DllField_00073794(arg0, temp_r1_3, 0), 1);
            goto block_34;
block_33:
            temp_r1_4 = (Unk_DllField_struct_00073794_A1 *)((s32 *)((u8 *)(&sp60) + (temp_r4 * 0x1C)));
            temp_r0_5 = sub_DllField_00073794(arg0, temp_r1_4, 0);
            sp8 = 0;
            sub_DllField_000056A8(M2C_FIELD(arg0->m_04, s32 *, 0), temp_r6_3[temp_r4].m_00, M2C_FIELD(temp_r0_5, s32 *, 0x10), temp_r1_4->m_8, temp_r1_4->m_c, 0);
        }
block_34:
        temp_r0_6 = M2C_FIELD(arg0, u32 *, 0x2A0);
        M2C_FIELD(arg0, u32 *, 0x2A0) = (u32) (temp_r0_6 + 1);
        temp_r1_5 = (temp_r0_6 + 1) / 3;
        if (!((u32) (temp_r1_5 - (temp_r1_5 >> 0x1F)) < 4U)) {
            var_r4_4 = 0;
        } else {
            goto block_69;
        }
loop_37:
        temp_r0_7 = (s32 *)((u8 *)(&data_DllField_000FA5A8) + (var_r4_4 * 0x10));
        sub_DllField_00071C38((Unk_DllField_vtable_0010A998 *) arg0, M2C_FIELD(temp_r0_7, s32 *, 0), M2C_FIELD(temp_r0_7, s32 *, 4), M2C_FIELD(temp_r0_7, s32 *, 8), M2C_FIELD(temp_r0_7, s32 *, 0xC));
        var_r4_4 += 1;
        if (var_r4_4 < 0x12U) {
            goto loop_37;
        }
        goto block_68;
block_39:
        sub_DllField_000736CC(arg0, 0, &data_DllField_000FB484, 8);
        sub_DllField_000736CC(arg0, 1, &data_DllField_000FB524, 3);
        goto block_68;
block_40:
        temp_r6_4 = M2C_FIELD(M2C_FIELD(arg0, u8 **, 8), s32 *, 0x14);
        var_r0_3 = sub_DllField_000001F8(0x30, arg0->m_04->m_04);
        if (!(var_r0_3 == 0)) {
            var_r0_3 = sub_DllField_000012D8(var_r0_3, arg0->m_04->m_04, sub_DllField_000004A8(temp_r6_4), 0x1F, -1);
        }
        M2C_FIELD(arg0, u8 **, 0xC0) = var_r0_3;
        sub_DllField_00003980(var_r0_3, 1);
        var_r4_5 = 0;
        do {
            u8 *temp_ip;
            temp_ip = M2C_FIELD(arg0, u8 **, 0xC0);
            temp_r0_8 = (u8 *)((s32 *)((u8 *)(&data_DllField_000FA1CC) + (var_r4_5 * 0x1C)));
            if (temp_ip == 0) {
                s32 h3 = 0;
                sub_DllField_00000330(h3, 0, 0);
            } else {
                temp_r1_6 = temp_r0_8 + 0x10;
                M2C_FIELD(&sp10, M2C_UNK32 *, 0) = M2C_FIELD(temp_r0_8, M2C_UNK32 *, 0x10);
                M2C_FIELD(&sp10, s32 *, 4) = (s32) M2C_FIELD(temp_r1_6, s32 *, 4);
                M2C_UNK32 h2 = M2C_FIELD(temp_r0_8, M2C_UNK32 *, 0xC);
                M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(temp_r1_6, s32 *, 8);
                M2C_FIELD(&sp10, s32 *, 0xC) = 0;
                spC = h2;
                s32 h0 = 0;
                sp8 = h2;
                sub_DllField_00003E08(temp_ip, arg0->m_04->m_04, var_r4_5, arg0->m_98[h0].m_00, M2C_FIELD(temp_r0_8, s32 *, 0), M2C_FIELD(temp_r0_8, s32 *, 4));
            }
            var_r4_5 += 1;
        } while (var_r4_5 < 0x16U);
        var_r4_6 = 0;
        do {
            temp_ip_2 = M2C_FIELD(arg0, u8 **, 0xC0);
            temp_r0_9 = (u8 *)((s32 *)((u8 *)(&data_DllField_000FA434) + (var_r4_6 * 0x1C)));
            if (temp_ip_2 == 0) {
                sub_DllField_00000330(0, 0, 0);
            } else {
                temp_r1_7 = temp_r0_9 + 0x10;
                M2C_FIELD(&sp10, M2C_UNK32 *, 0) = M2C_FIELD(temp_r0_9, M2C_UNK32 *, 0x10);
                M2C_FIELD(&sp10, s32 *, 4) = (s32) M2C_FIELD(temp_r1_7, s32 *, 4);
                M2C_FIELD(&sp10, s32 *, 8) = (s32) M2C_FIELD(temp_r1_7, s32 *, 8);
                s32 kept = 0;
                M2C_FIELD(&sp10, s32 *, 0xC) = kept;
                spC = M2C_FIELD(temp_r0_9, M2C_UNK32 *, 0xC);
                sp8 = M2C_FIELD(temp_r0_9, M2C_UNK32 *, 8);
                sub_DllField_00003E08(temp_ip_2, arg0->m_04->m_04, var_r4_6 + 0x10, arg0->m_98[1].m_00, M2C_FIELD(temp_r0_9, s32 *, 0), M2C_FIELD(temp_r0_9, s32 *, 4));
            }
            var_r4_6 += 1;
        } while (var_r4_6 < 9U);
        var_r4_7 = 0;
        do {
            sub_DllField_000004C0(M2C_FIELD(arg0, u8 **, 0xC0), M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB60C) + (var_r4_7 * 4))), s32 *, 0), 0x60001);
            var_r4_7 += 1;
        } while (var_r4_7 < 0xAU);
        const s32 &k = 0x12;
        const s32 &k_2 = 0x60057;
        sub_DllField_000004C0(M2C_FIELD(arg0, u8 **, 0xC0), k, k_2);
        sub_DllField_0006E8A8(arg0, 0);
        sub_DllField_0006E67C(arg0, 0);
        goto block_68;
loop_55:
        var_r0_4 = sub_DllField_000001F8(0xF0, arg0->m_04->m_04);
        if (!(var_r0_4 == 0)) {
            temp_r4_2 = arg0->m_98[1].m_00;
            var_r0_4 = sub_DllField_00004E70(var_r0_4, sub_DllField_000004A8(M2C_FIELD(arg0, s32 *, 0xE4)), temp_r4_2, (u16) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB634) + (var_r6 * 4))), s32 *, 0), arg0->m_04->m_04, 0);
        }
        temp_r7 = ((FieldSlotPairs *) &M2C_FIELD(arg0, u8 *, (var_r6 * 4)));
        M2C_FIELD(temp_r7, u8 **, 0x10C) = var_r0_4;
        u8 * var_r0_4_in = var_r0_4;
        sub_DllField_00000A28(var_r0_4_in, 3, 0);
        temp_r0_10 = M2C_FIELD(temp_r7, u8 **, 0x10C);
        M2C_FIELD(temp_r0_10, s8 *, 0xDC) = 1;
        var_r4_8 = 0;
        M2C_FIELD(temp_r0_10, s8 *, 0xDB) = 0;
        if (!((s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB634) + (var_r6 * 4))), s32 *, 0) <= 0)) {
            do {
                temp_r2_2 = M2C_FIELD(temp_r7, u8 **, 0x10C);
                M2C_FIELD(M2C_FIELD(temp_r2_2, u8 **, 0), s32 (**)(u8 *, s32), 8)(temp_r2_2, M2C_FIELD((&data_DllField_000FA768 + (var_r6 * 0x14) + (var_r4_8 * 4)), s32 *, 0));
                var_r4_8 += 1;
            } while ((s32) M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FB634) + (var_r6 * 4))), s32 *, 0) > var_r4_8);
        }
        var_r6 += 1;
        if (var_r6 < 4) {
            goto loop_55;
        }
        goto block_68;
block_62:
        sub_DllField_0006DAFC(arg0, 1);
        var_r4_9 = 0;
        M2C_FIELD(arg0, s32 *, 0x140) = 0;
        do {
            if (!(sub_DllField_00003C30(sub_DllField_000010A8(M2C_FIELD(arg0, s32 *, 0xE8), var_r4_9)) == 0)) {
                M2C_FIELD(arg0, s32 *, 0x140) = var_r4_9;
            }
            var_r4_9 += 1;
        } while (var_r4_9 < 6);
        sub_DllField_0006D970(arg0);
        sub_DllField_0006DCAC(arg0, 1);
        var_r4_10 = 0;
        do {
            sub_DllField_0007412C(arg0, 0, M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000FA530) + (var_r4_10 * 4))), s32 *, 0), M2C_FIELD((((FieldSlotPairs *) &M2C_FIELD(arg0, u8 *, (var_r4_10 << 5)))), s8 *, 0x154));
            var_r4_10 += 1;
        } while (var_r4_10 < 6);
block_68:
        M2C_FIELD(arg0, s32 *, 0x29C) = (s32) (M2C_FIELD(arg0, s32 *, 0x29C) + 1);
block_69:
        var_r0 = 0;
    }
block_70:
    return var_r0;
block_71:
    temp_r4_3 = M2C_FIELD(arg0, u8 **, 0x260);
    temp_r7_2 = sub_DllField_000003D0(arg0->m_98[0].m_00, 0x5E);
    temp_r7_2_c = temp_r7_2;
    sp8 = 0;
    spC = 0;
    TwinHeld(sp10, 0);
    sp14 = 0.0f;
    sub_DllField_00005750(M2C_FIELD(temp_r4_3, s32 *, 0x90), temp_r7_2_c, 0, 0, &sp8);
    M2C_FIELD(temp_r4_3, s32 *, 0x94) = temp_r7_2_c;
    sub_DllField_0006E29C(M2C_FIELD(arg0, u8 **, 0x260), M2C_FIELD(arg0, s32 *, 0x14C), 1, 1.0f);
    sub_DllField_0006EA5C(arg0, 0U, 0U, 0U, 1U);
    sub_DllField_0006EA5C(arg0, 0U, 0x38U, 0U, 0U);
    sub_DllField_0006EA5C(arg0, 0U, 0x39U, 0U, 0U);
    sub_DllField_0006E1F0(arg0, M2C_FIELD(arg0, s32 *, 0x14C), 0);
    sub_DllField_0006EA5C(arg0, 1U, 0x15U, 0U, 1U);
    sub_DllField_0006EA5C(arg0, 2U, 0U, 0U, 1U);
    sub_DllField_0007412C(arg0, 2, 0x88, 0);
    sub_DllField_0007412C(arg0, 0, 0xC8, 0);
    sub_DllField_00074158(arg0, 0, 0x6A, 1);
    sub_DllField_00074158(arg0, 0, 0xBE, 1);
    sub_DllField_00074158(arg0, 0, 0x6C, 2);
    if (!(M2C_FIELD(arg0, u8 *, 0x268) == 0)) {
        var_r4_11 = 0;
    } else {
        goto block_75;
    }
loop_74:
    sub_DllField_00003B20(arg0->m_98[var_r4_11].m_00);
    var_r4_11 += 1;
    if (var_r4_11 < 4) {
        goto loop_74;
    }
block_75:
    sub_DllField_0006D75C(M2C_FIELD(arg0, u8 **, 0x260));
    var_r4_12 = 0;
    M2C_FIELD(arg0, u8 *, 0x268) = 1U;
    do {
        sub_DllField_00001280(temp_r6_3[var_r4_12].m_00, 1);
        var_r4_12 += 1;
    } while (var_r4_12 < 4U);
block_77:
    return 1;
}
