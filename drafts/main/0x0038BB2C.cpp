//! 0x0038BB2C sub_main_0038BB2C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_vtable_005DDCC8.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DE1FC.h"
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
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *&x : (T)x; }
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


extern "C" s32 _ZN10Unk_KeyMap6InsertEji(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DE1FC *, s32);
extern "C" u64 _ZN10Unk_KeyMap8SetValueEji(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DE1FC *, u32);
extern "C" s32 _ZN10Unk_KeyMap9FindEntryEjPiPh(Unk_main_vtable_005DDF40 *self, Unk_main_vtable_005DE1FC *, s32 *, u8 *);
extern "C" u8 * sub_main_0015EBE0(void* p, u32 n);
extern "C" s32 sub_main_00391AAC(Unk_main_vtable_005DDCC8 *self, u8 *, s32);
static __forceinline void SetSlot(u8 *obj, s32 index, s32 value) {
    if ((index >= 0) ? M2C_FIELD(obj, s32 *, 8) > index : index > 0) {
        M2C_FIELD(M2C_FIELD(M2C_FIELD(obj, u8 **, 4), s32 *, 0xAC) + index * 4, s32 *, 0) = value;
    }
}
static __forceinline void SetRef(u32 index, s32 value, s32 base) {
    M2C_FIELD(M2C_FIELD((base + (index * 0xC)), u8 **, 0), s32 *, 0xC) = value;
}
static __forceinline void Step1(s32 temp_r0_5_c_2_c) {
    u8 *temp_r0_6;
    temp_r0_6 = M2C_FIELD(temp_r0_5_c_2_c, u8 **, 0xC);
                    sub_main_0015EBE0(M2C_FIELD(temp_r0_6, u8 **, 4), (u32) (M2C_FIELD(temp_r0_6, s32 *, 0) + 7) >> 3);
                    {
                        s16 *at_4 = &M2C_FIELD(temp_r0_5_c_2_c, s16 *, 8);
                        *at_4 = -1;
                    }
}
static __forceinline u8 * Value1(const s32 &val_1, s32 temp_r7_3_1) { u8 *r = M2C_FIELD ( ( val_1 + temp_r7_3_1 ) , u8 * * , 0 ); return r; }
extern "C" void sub_main_0038BB2C(Unk_main_vtable_005DDCC8 *self) {
    Unk_main_vtable_005DDCC8 *self_c = self;
    s32 sp0;
    s8 sp4;
    s32 sp8;
    s8 spC;
    Unk_main_vtable_005DE1FC *temp_r6_2;
    Unk_main_vtable_005DE1FC *temp_r7_2;
    Unk_main_vtable_005DE1FC *temp_r7_4;
    Unk_main_vtable_005DE1FC *temp_r8;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_7_c;
    s32 temp_r6;
    s32 temp_r7_3;
    s32 var_gt;
    s32 var_gt_2;
    u32 temp_r6_3;
    u32 temp_r8_2;
    u32 var_r6;
    u8 **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r4;
    u8 *temp_r7;
    temp_r0 = M2C_FIELD(self_c, u8 **, 0x4C);
    if (temp_r0 != 0) {
        temp_r4 = M2C_FIELD(temp_r0, u8 **, 0x10);
        if (temp_r4 != 0) {
            sub_main_00391AAC(self_c, (u8 *)(M2C_FIELD(temp_r4, u8 ***, 0x44)), M2C_FIELD((temp_r4 + 0x44), s32 *, 4));
            temp_r0_2 = M2C_FIELD(temp_r4, u8 ***, 0x44);
            temp_r6 = M2C_FIELD(temp_r4, s32 *, 0x4C);
            if (temp_r0_2 != 0) {
                temp_r7 = M2C_FIELD(self_c, u8 **, 0x40);
                temp_r0_3 = M2C_FIELD(*temp_r0_2, s32 (**)(u8 **), 0x54)(temp_r0_2);
                SetSlot(temp_r7, temp_r6, temp_r0_3);
            } else {
                SetSlot(M2C_FIELD(self_c, u8 **, 0x40), temp_r6, 0);
            }
            s32 *at1 = &M2C_FIELD(self_c, s32 *, 0x30);
            SetRef(M2C_FIELD(temp_r4, u32 *, 0x1C), M2C_FIELD(temp_r4, s32 *, 0x4C), *at1);
            SetRef(M2C_FIELD(temp_r4, u32 *, 0x30), M2C_FIELD(temp_r4, s32 *, 0x4C), *at1);
            sub_main_00391AAC(self_c, ((u8 *)(M2C_FIELD(temp_r4, Unk_main_vtable_005DE1FC **, 0x14))), M2C_FIELD((temp_r4 + 0x14), s32 *, 4));
            temp_r6_2 = M2C_FIELD(temp_r4, Unk_main_vtable_005DE1FC **, 0x14);
            sp0 = -1;
            sp4 = 0;
            if (_ZN10Unk_KeyMap9FindEntryEjPiPh((Unk_main_vtable_005DDF40 *) self_c, temp_r6_2, &sp0, (u8 *)(&sp4)) != 0) {
                sp8 = -1;
                Unk_main_vtable_005DDCC8 * self_in = self_c;
                Unk_main_vtable_005DE1FC * temp_r6_2_in = temp_r6_2;
                spC = 0;
                temp_r0_5 = _ZN10Unk_KeyMap9FindEntryEjPiPh((Unk_main_vtable_005DDF40 *) self_in, temp_r6_2_in, &sp8, (u8 *)(&spC));
                s32 temp_r0_5_c_2 = temp_r0_5;
                s32 temp_r0_5_c_2_c = temp_r0_5_c_2;
                if (temp_r0_5 != 0) {
                    Step1(temp_r0_5_c_2_c);
                }
            }
            temp_r7_2 = M2C_FIELD(temp_r4, Unk_main_vtable_005DE1FC **, 0x14);
            temp_r6_3 = M2C_FIELD(temp_r4, u32 *, 0x1C);
            sp0 = -1;
            sp4 = 0;
            if (_ZN10Unk_KeyMap9FindEntryEjPiPh((Unk_main_vtable_005DDF40 *) self_c, temp_r7_2, &sp0, (u8 *)(&sp4)) == 0) {
                _ZN10Unk_KeyMap6InsertEji((Unk_main_vtable_005DDF40 *) self_c, temp_r7_2, 0);
            }
            _ZN10Unk_KeyMap8SetValueEji((Unk_main_vtable_005DDF40 *) self_c, temp_r7_2, temp_r6_3);
            for (var_r6 = 0; (u32) M2C_FIELD(temp_r4, u32 *, 0x34) > var_r6; var_r6 += 1) {
                temp_r7_3 = (var_r6 * 0x18) + 4;
                u8 * arg1_178 = Value1(M2C_FIELD(temp_r4, s32 *, 0x38), temp_r7_3);
                sub_main_00391AAC(self_c, arg1_178, M2C_FIELD(temp_r4, s32 *, 0x2C));
                temp_r8 = M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 0x38) + temp_r7_3), Unk_main_vtable_005DE1FC **, 0);
                sp0 = -1;
                sp4 = 0;
                if (_ZN10Unk_KeyMap9FindEntryEjPiPh((Unk_main_vtable_005DDF40 *) self_c, temp_r8, &sp0, (u8 *)(&sp4)) != 0) {
                    sp8 = -1;
                    spC = 0;
                    Unk_main_vtable_005DDCC8 * self_in_2 = self_c;
                    Unk_main_vtable_005DE1FC * temp_r8_in_2 = temp_r8;
                    Unk_main_vtable_005DE1FC * temp_r8_in = temp_r8_in_2;
                    temp_r0_7 = _ZN10Unk_KeyMap9FindEntryEjPiPh((Unk_main_vtable_005DDF40 *) self_in_2, temp_r8_in, &sp8, (u8 *)(&spC));
                    temp_r0_7_c = temp_r0_7;
                    if (temp_r0_7_c != 0) {
                        temp_r0_8 = M2C_FIELD(temp_r0_7_c, u8 **, 0xC);
                        u8 * temp_r0_8_in = temp_r0_8;
                        s32 temp_r0_7_in = temp_r0_7_c;
                        sub_main_0015EBE0(M2C_FIELD(temp_r0_8_in, u8 **, 4), (u32) (M2C_FIELD(temp_r0_8_in, s32 *, 0) + 7) >> 3);
                        {
                            s16 *at_5 = &M2C_FIELD(temp_r0_7_in, s16 *, 8);
                            *at_5 = -1;
                        }
                    }
                }
                temp_r8_2 = M2C_FIELD(temp_r4, u32 *, 0x30);
                {
                    s32 c97_0 = M2C_FIELD(temp_r4, s32 *, 0x38);
                    temp_r7_4 = M2C_FIELD((c97_0 + temp_r7_3), Unk_main_vtable_005DE1FC **, 0);
                }
                sp0 = -1;
                sp4 = 0;
                if (_ZN10Unk_KeyMap9FindEntryEjPiPh((Unk_main_vtable_005DDF40 *) self_c, temp_r7_4, &sp0, (u8 *)(&sp4)) == 0) {
                    _ZN10Unk_KeyMap6InsertEji((Unk_main_vtable_005DDF40 *) self_c, temp_r7_4, 0);
                }
                _ZN10Unk_KeyMap8SetValueEji((Unk_main_vtable_005DDF40 *) self_c, temp_r7_4, temp_r8_2);
            }
        }
    }
}
