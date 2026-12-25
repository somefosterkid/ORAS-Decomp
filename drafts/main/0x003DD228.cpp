//! 0x003DD228 sub_main_003DD228
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "main/Unk_main_flow_001E3D2C_A3.h"
#include "main/Unk_main_flow_001E6460_A0.h"
#include "Unk_main_vtable_005D47C0.h"
#include "Unk_main_vtable_005D888C.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DEF6C.h"
#include "Unk_main_vtable_005DEF8C.h"
#include "Unk_main_vtable_005DF910.h"
#include "Unk_main_vtable_005E024C.h"
#include "Unk_main_vtable_005E1930.h"
#include "HeapNew.h"
#include "DllField/Unk_PostmanPoke.h"
#include "Unk_main_vtable_005E0314.h"
#include "main/Unk_main_struct_0013CD54.h"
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


extern "C" Unk_main_vtable_005E024C *_Z12sub_001235A8jPv(...);
extern "C" s32 _ZN20Unk_main_Sub003B68C0D1Ev(Unk_main_vtable_005DEF8C *self);
extern "C" s32 _ZN24Unk_main_vtable_005D47C0C1EPv(Unk_main_vtable_005D47C0 *, s32);
extern "C" s32 _ZdlPv(...);
extern "C" Unk_main_struct_0013CD54 *sub_00126174(...);
extern "C" s32 sub_main_00108D40(void* a0);
extern "C" Unk_main_flow_001E3D2C_A3 *sub_main_001129FC(...);
extern "C" u8 *sub_main_0012BA8C(void);
extern "C" Unk_main_Heap* sub_main_0012BC9C(void* a0);
extern "C" s32 sub_main_0012C924(void);
extern "C" u8 *sub_main_00139C3C(void);
extern "C" s32 sub_main_00139DA4(void* allocation);
extern "C" u64 sub_main_0013FA78(Unk_main_vtable_005DDC08 *self, Unk_main_vtable_005E1930 *, s32);
extern "C" u64 sub_main_001E7214(Unk_main_vtable_005D47C0 *self);
extern "C" s32 sub_main_003016E0(s8 *, int);
extern "C" s32 sub_main_00369A38(Unk_main_vtable_005DF910 *self, s32, s32, s32);
extern "C" s32 sub_main_00369D68(u32, s8 *, s32);
extern "C" s32 sub_main_0036A8F8(Unk_main_vtable_005DF910 *self, s32);
extern "C" s32 sub_main_003AA200(int, int);
extern "C" Unk_PostmanPokeObj *sub_main_003B63DC(...);
extern "C" s32 sub_main_003B662C(Unk_main_flow_001E3D2C_A3 *self);
extern "C" s32 sub_main_003B6720(...);
extern "C" s32 sub_main_003B6754(void* a, Unk_PostmanPokeObj* o);
extern "C" s32 sub_main_003C79E0(...);
extern "C" s32 sub_main_003D7F28(s32, Unk_main_vtable_005D888C *);
extern "C" s32 sub_main_003DD040(Unk_main_flow_001E6460_A0 *self, u8 *, s32 *);
extern "C" s32 sub_main_0041B5B0(...);
extern "C" s32 sub_main_0041B738(void);
extern "C" s32 sub_main_0041BBA0(void* obj, u32 arg);
extern "C" s32 sub_main_00421664(...);
extern "C" s32 sub_main_00421684(...);
extern "C" s32 sub_main_0042C7C0(...);
extern "C" s32 sub_main_0042C810(Unk_main_vtable_005E0314_Poly *self, s32);
extern "C" s32 sub_main_0042D338(void);
extern "C" Unk_main_vtable_005E0314_Poly *sub_main_00437FD4(...);
extern "C" s32 sub_main_004381D0(Unk_main_vtable_005E024C *self, u8 *, u8 *);
extern "C" s32 sub_main_00438244(u8 *);
extern "C" u8 * sub_main_00438B38(Unk_main_vtable_005E024C *self);
extern "C" s32 sub_main_0043D8EC(Unk_main_struct_0013CD54 *self, s32 *);
extern "C" s32 sub_main_0044D280(...);
extern "C" s32 sub_main_004A6E48(Unk_main_vtable_005D888C *);
extern "C" u8 *sub_main_004E7084(...);
extern "C" s32 sub_main_0052B114(...);
extern "C" u8 **sub_main_0052B1FC(...);


























extern s32 data_005DCBF0;
extern s32 data_005DF124;
extern u8 data_005DF41C;

extern "C" s64 sub_main_003DD228(Unk_main_flow_001E6460_A0 *self, Unk_main_vtable_005D888C *arg1) {
    s8 sp0[56];
    s32 sp50;
    Unk_main_vtable_005D888C *temp_r8;
    Unk_main_vtable_005DEF6C *temp_r6;
    Unk_main_vtable_005DEF6C *temp_r6_2;
    Unk_main_vtable_005DEF6C *temp_r6_3;
    Unk_main_vtable_005DEF6C *temp_r6_4;
    Unk_main_vtable_005E024C *temp_r0_10;
    Unk_main_vtable_005E024C *temp_r0_12;
    Unk_main_vtable_005E024C *temp_r0_8;
    Unk_main_vtable_005E024C *temp_r3;
    Unk_main_vtable_005E024C *var_r0_2;
    Unk_main_vtable_005E024C *var_r0_5;
    s32 temp_r0_4;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_9;
    s32 temp_r1;
    s32 temp_r5;
    s32 temp_r7_2;
    s32 var_r2;
    s32 var_r5;
    s8 temp_r1_2;
    u32 temp_r0;
    u32 temp_r0_2;
    u32 temp_r7;
    u32 var_r0;
    u32 var_r0_11;
    u32 var_r0_3;
    u64 var_r0_4;
    u8 temp_r0_11;
    u8 temp_r0_5;
    u8 var_r0_10;
    u8 var_r0_6;
    u8 var_r0_7;
    u8 var_r0_8;
    u8 var_r0_9;
    u8 **temp_r0_3;

    temp_r7 = arg1->m_14;
    temp_r8 = arg1->m_1c;
    if ((sub_main_00421684(sub_main_00139C3C()) != 0) || (sub_main_00139C3C(), (sub_main_0012C924() != 0))) {
        temp_r0 = self->m_24;
        if ((temp_r0 != 8) && (temp_r0 != 9)) {

        } else if (sub_main_00421684(sub_main_00139C3C()) != 0) {
            self->m_2a = 1;
            self->m_24 = 2;
        } else {
            self->m_24 = 0xF;
            sub_main_00421664(sub_main_00139C3C());
        }
    }
    temp_r0_2 = self->m_24;
    switch (temp_r0_2) {                            /* switch 1 */
    default:                                        /* switch 1 */
        sub_00126174(0, 0, 0);
        return 1;
    case 0:                                         /* switch 1 */
        temp_r0_3 = sub_main_0052B1FC(arg1->m_18);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32), 0x20)(temp_r0_3, 0);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, s32), 0x18)(temp_r0_3, 0, 0);
        self->m_24 = 1;
        return 0;
    case 1:                                         /* switch 1 */
        if ((M2C_FIELD(sub_main_0012BA8C(), s8 *, 0x2E) == 0) || (sub_main_00139C3C(), (sub_main_0012C924() != 0))) {
            var_r0 = 0x12;
block_157:
            self->m_24 = var_r0;
        } else {
            var_r0_2 = _Z12sub_001235A8jPv(0xB8, M2C_FIELD(self, Unk_main_vtable_005E1930 **, 0x18));
            if (var_r0_2 != 0) {
                var_r0_2 = (Unk_main_vtable_005E024C *)(sub_main_00438B38(var_r0_2));
            }
            M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC) = var_r0_2;
            sub_main_0041B5B0(sub_main_0012BA8C(), (s32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC));
            sub_main_0041BBA0(sub_main_00139C3C(), 0U);
            self->m_24 = 2;
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 2:                                         /* switch 1 */
        temp_r0_4 = sub_main_003AA200(8, 0x28);
        self->m_1c = temp_r0_4;
        self->m_20 = 1;
        M2C_FIELD(temp_r0_4, Unk_main_vtable_005D888C **, 0) = arg1;
        temp_r3 = M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC);
        M2C_FIELD(temp_r0_4, u8 **, 0x10) = &self->m_pad4[0x7C];
        M2C_FIELD(temp_r0_4, Unk_main_vtable_005E024C **, 4) = temp_r3;
        M2C_FIELD(temp_r0_4, s32 *, 0x1C) = (s32) self->m_f0;
        var_r2 = self->m_f4;
        M2C_FIELD(temp_r0_4, u8 **, 0xC) = self->m_pad4;
        M2C_FIELD(temp_r0_4, s32 *, 0x20) = var_r2;
        M2C_FIELD(temp_r0_4, s32 *, 0x24) = (s32) self->m_f8;
        M2C_FIELD(temp_r0_4, s32 *, 0x18) = (s32) self->m_30;
        if (self->m_28 != 1) {
            if (self->m_29 != 1) {
                if (self->m_2a != 1) {
                    M2C_FIELD(temp_r0_4, s8 *, 8) = 0;
                } else {
                    self->m_2a = 0;
                    var_r2 = 3;
                    M2C_FIELD(temp_r0_4, u8 **, 0xC) = 0;
                    M2C_FIELD(temp_r0_4, s8 *, 8) = 3;
                }
            } else {
                self->m_29 = 0;
                M2C_FIELD(temp_r0_4, s8 *, 8) = 2;
            }
        } else {
            self->m_28 = 0;
            M2C_FIELD(temp_r0_4, s8 *, 8) = 1;
            M2C_FIELD(temp_r0_4, u8 *, 9) = (u8) self->m_2b;
            M2C_FIELD(temp_r0_4, u8 *, 0xA) = (u8) self->m_2c;
        }
        sub_main_00369A38((Unk_main_vtable_005DF910 *) temp_r7, temp_r0_4, var_r2, (s32) temp_r3);
        var_r0 = 3;
        goto block_157;
    case 3:                                         /* switch 1 */
        if (sub_main_004A6E48(arg1) == 0) {
            var_r0 = 4;
            goto block_157;
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 4:                                         /* switch 1 */
        temp_r1 = self->m_1c;
        temp_r0_5 = M2C_FIELD(temp_r1, u8 *, 0x14);
        switch (temp_r0_5) {                        /* switch 2; irregular */
        case 2:                                     /* switch 2 */
            var_r0_3 = 0xC;
block_60:
            self->m_24 = var_r0_3;
            break;
        default:                                    /* switch 2 */
        case 0:                                     /* switch 2 */
            sub_main_0012BA8C();
            sub_main_0041B738();
            var_r0_3 = 0x12;
            goto block_60;
        case 1:                                     /* switch 2 */
            self->m_24 = 5;
            self->m_30 = M2C_FIELD(temp_r1, s32 *, 0x18);
            if (M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)->m_3c == 0) {
                sub_00126174(0, 0, 0);
            }
            break;
        case 4:                                     /* switch 2 */
            sub_main_0012BA8C();
            sub_main_0041B738();
            var_r0_3 = 0x14;
            goto block_60;
        }
        if (self->m_20 != 0) {
block_146:
            sub_main_00139DA4((u8 *) self->m_1c);
            self->m_1c = 0;
            self->m_20 = 0;
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 5:                                         /* switch 1 */
        temp_r0_6 = sub_main_003AA200(8, 0xC);
        self->m_1c = temp_r0_6;
        self->m_20 = 1;
        M2C_FIELD(sp0, s32 *, 0x10) = 0;
        sp0[0] = 0;
        sp0[36] = 0;
        M2C_FIELD(sp0, s32 *, 0x4) = 0;
        M2C_FIELD(sp0, s32 *, 0x8) = 0;
        M2C_FIELD(sp0, s32 *, 0xC) = 0;
        M2C_FIELD(sp0, s32 *, 0x14) = 0;
        sp0[37] = 0;
        M2C_FIELD(sp0, s32 *, 0x18) = 0;
        M2C_FIELD(sp0, s32 *, 0x1C) = 0;
        M2C_FIELD(sp0, s32 *, 0x20) = 0;
        sp0[38] = 0;
        M2C_FIELD(sp0, s16 *, 0x28) = 0;
        sp0[39] = 0;
        M2C_FIELD(sp0, s32 *, 0x2C) = 0;
        M2C_FIELD(sp0, s32 *, 0x30) = 0;
        M2C_FIELD(sp0, s32 *, 0x34) = 0;
        sp50 = 0;
        sub_main_003016E0(&sp0[0], 0x54);
        sub_main_003DD040(self, (u8 *)(&sp0[0]), (s32 *) temp_r8);
        sub_main_00369D68(temp_r7, &sp0[0], temp_r0_6);
        var_r0 = 6;
        goto block_157;
    case 6:                                         /* switch 1 */
        if (M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)->m_b4 == 1) {
            temp_r7_2 = self->m_1c;
            var_r0_4 = sub_main_0013FA78((Unk_main_vtable_005DDC08 *)0x1C, M2C_FIELD(self, Unk_main_vtable_005E1930 **, 0x18), 1);
            if (var_r0_4 != 0) {
                var_r0_4 = (u64) sub_main_001129FC(var_r0_4, M2C_FIELD(self, Unk_main_vtable_005E1930 **, 0x18));
            }
            sp0[0] = (s8)((Unk_main_flow_001E3D2C_A3 *) var_r0_4);
            sub_main_003B662C((Unk_main_flow_001E3D2C_A3 *) var_r0_4);
            var_r5 = 0;
loop_71:
            temp_r1_2 = M2C_FIELD((temp_r7_2 + var_r5), s8 *, 6);
            if (temp_r1_2 != -1) {
                sub_main_003B6754((void *)(sp0[0]), sub_main_003B63DC(self->m_f0, temp_r1_2));
                var_r5 += 1;
                if (var_r5 < 6) {
                    goto loop_71;
                }
            }
            sub_main_003B662C((Unk_main_flow_001E3D2C_A3 *) self->m_f0);
            sub_main_003B6720(self->m_f0, sp0[0]);
            if (sp0[0] != 0) {
                _ZN20Unk_main_Sub003B68C0D1Ev((Unk_main_vtable_005DEF8C *) sp0[0]);
                _ZdlPv();
            }
            sub_main_004381D0(M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC), (u8 *)temp_r8, (u8 *) self->m_f0);
            self->m_24 = 7;
        }
        if (sub_main_004A6E48(arg1) == 0) {
            if (M2C_FIELD(self->m_1c, u8 *, 0) != 8) {
                self->m_24 = 8;
            } else {
                sub_main_00139C3C();
                if ((sub_main_0012C924() == 0) && (sub_main_00421684(sub_main_00139C3C()) != 0)) {
                    self->m_2a = 1;
                    self->m_24 = 2;
                } else {
                    self->m_24 = 0xF;
                }
            }
            if (self->m_20 != 0) {
                goto block_146;
            }
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 7:                                         /* switch 1 */
        if (sub_main_004A6E48(arg1) == 0) {
            if (M2C_FIELD(self->m_1c, u8 *, 0) != 8) {
                self->m_24 = 8;
            } else {
                sub_main_00139C3C();
                if ((sub_main_0012C924() == 0) && (sub_main_00421684(sub_main_00139C3C()) != 0)) {
                    self->m_2a = 1;
                    self->m_24 = 2;
                } else {
                    self->m_24 = 0xF;
                }
            }
            if (self->m_20 != 0) {
                goto block_146;
            }
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 8:                                         /* switch 1 */
        sub_main_0042C810(sub_main_00437FD4((s32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)), 0x1F);
        var_r0 = 9;
        goto block_157;
    case 9:                                         /* switch 1 */
        if (sub_main_0042C7C0(sub_main_00437FD4((s32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)), 0x1F) != 0) {
            var_r0 = 0xA;
            goto block_157;
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 10:                                        /* switch 1 */
        temp_r0_7 = sub_main_003AA200(8, 0x40);
        self->m_1c = temp_r0_7;
        self->m_20 = 1;
        sub_main_00437FD4((s32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC));
        if (sub_main_0042D338() != 0) {
            M2C_FIELD(temp_r0_7, s8 *, 0x24) = 0;
            M2C_FIELD(temp_r0_7, s32 *, 4) = (s32) self->m_f0;
            M2C_FIELD(temp_r0_7, u32 *, 8) = (u32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)->m_9c;
            M2C_FIELD(temp_r0_7, u8 **, 0x14) = (u8 *) (M2C_FIELD(temp_r8, u8 **, 0) + 0x12000 + 0x9A0);
            M2C_FIELD(temp_r0_7, u8 **, 0x18) = sub_main_004E7084((s32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC));
        } else {
            M2C_FIELD(temp_r0_7, s8 *, 0x24) = 1;
            M2C_FIELD(temp_r0_7, u32 *, 8) = (u32) self->m_f0;
            M2C_FIELD(temp_r0_7, s32 *, 4) = (s32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)->m_9c;
            M2C_FIELD(temp_r0_7, u8 **, 0x18) = (u8 *) (M2C_FIELD(temp_r8, u8 **, 0) + 0x12000 + 0x9A0);
            M2C_FIELD(temp_r0_7, u8 **, 0x14) = sub_main_004E7084((s32) M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC));
        }
        M2C_FIELD(temp_r0_7, s8 *, 0x2C) = 0;
        M2C_FIELD(temp_r0_7, s32 *, 0) = (s32) self->m_f4;
        M2C_FIELD(temp_r0_7, u8 **, 0x38) = self->m_pad4;
        M2C_FIELD(temp_r0_7, s32 *, 0x28) = (s32) self->m_30;
        M2C_FIELD(temp_r0_7, s32 *, 0x3C) = (s32) self->m_f8;
        temp_r6 = arg1->m_18;
        var_r0_5 = _Z12sub_001235A8jPv(0x25C, (Unk_main_vtable_005E1930 *) sub_main_0012BC9C(temp_r6));
        if (var_r0_5 != 0) {
            var_r0_5 = (Unk_main_vtable_005E024C *) _ZN24Unk_main_vtable_005D47C0C1EPv((Unk_main_vtable_005D47C0 *) var_r0_5, (s32) sub_main_0012BC9C(temp_r6));
            M2C_FIELD(var_r0_5, u8 **, 0) = &data_005DF41C;
            var_r0_5->m_18 = 0;
            M2C_FIELD(var_r0_5, s32 *, 0x248) = 0;
            M2C_FIELD(var_r0_5, s8 *, 0x258) = 0;
        }
        sub_main_00108D40(temp_r6);
        var_r0 = 0xB;
        M2C_FIELD(var_r0_5, s32 *, 0x23C) = temp_r0_7;
        goto block_157;
    case 11:                                        /* switch 1 */
        temp_r5 = self->m_1c;
        if (M2C_FIELD(temp_r5, u8 *, 0x36) != 2) {
            if (M2C_FIELD(temp_r5, u8 *, 0x30) != 0) {
                goto block_115;
            }
            if (sub_main_00421684(sub_main_00139C3C()) != 0) {
                self->m_2a = 1;
                goto block_129;
            }
block_115:
            if ((M2C_FIELD(temp_r5, u8 *, 0x36) == 1) && (sub_main_00421684(sub_main_00139C3C()) == 0)) {
                self->m_24 = 0xF;
            } else {
                var_r0_6 = M2C_FIELD(temp_r5, u8 *, 0x34);
                if (var_r0_6 != 0) {
                    var_r0_6 = 1;
                }
                self->m_2c = var_r0_6;
                var_r0_7 = M2C_FIELD(temp_r5, u8 *, 0x33);
                if (var_r0_7 != 0) {
                    var_r0_7 = 1;
                }
                self->m_2b = var_r0_7;
                var_r0_8 = M2C_FIELD(temp_r5, u8 *, 0x31);
                if (var_r0_8 != 0) {
                    var_r0_8 = 1;
                }
                self->m_e8 = var_r0_8;
                var_r0_9 = M2C_FIELD(temp_r5, u8 *, 0x31);
                if (var_r0_9 != 0) {
                    var_r0_9 = 1;
                }
                self->m_2d = var_r0_9;
                var_r0_10 = M2C_FIELD(temp_r5, u8 *, 0x32);
                self->m_28 = 1;
                if (var_r0_10 != 0) {
                    var_r0_10 = 1;
                }
                self->m_2e = var_r0_10;
block_129:
                self->m_24 = 2;
            }
        } else {
            temp_r6_2 = arg1->m_18;
            temp_r0_8 = _Z12sub_001235A8jPv(0x1C, (Unk_main_vtable_005E1930 *) sub_main_0012BC9C(temp_r6_2));
            if (temp_r0_8 != 0) {
                *(s32 **) _ZN24Unk_main_vtable_005D47C0C1EPv((Unk_main_vtable_005D47C0 *) temp_r0_8, (s32) sub_main_0012BC9C(temp_r6_2)) = &data_005DCBF0;
            }
            sub_main_001E7214((Unk_main_vtable_005D47C0 *) temp_r6_2);
            sub_main_0012BA8C();
            sub_main_0041B738();
            self->m_24 = 0x14;
        }
        if (self->m_20 != 0) {
            goto block_146;
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 12:                                        /* switch 1 */
        temp_r0_9 = sub_main_003AA200(8, 0x10);
        self->m_1c = temp_r0_9;
        self->m_20 = 1;
        if (self->m_2d == 1) {
            M2C_FIELD(temp_r0_9, s8 *, 0) = 1;
        } else if (self->m_2e != 1) {
            M2C_FIELD(temp_r0_9, s8 *, 0) = 0;
        } else {
            M2C_FIELD(temp_r0_9, s8 *, 0) = 2;
        }
        M2C_FIELD(temp_r0_9, s8 *, 1) = 0;
        M2C_FIELD(temp_r0_9, s8 *, 3) = 0;
        M2C_FIELD(temp_r0_9, s8 *, 2) = 1;
        M2C_FIELD(temp_r0_9, s32 *, 8) = (s32) self->m_f8;
        sub_main_0036A8F8((Unk_main_vtable_005DF910 *) temp_r7, self->m_1c);
        var_r0 = 0xD;
        goto block_157;
    case 13:                                        /* switch 1 */
        temp_r6_3 = arg1->m_18;
        temp_r0_10 = _Z12sub_001235A8jPv(0x18, (Unk_main_vtable_005E1930 *) sub_main_0012BC9C(temp_r6_3));
        if (temp_r0_10 != 0) {
            *(s32 **) _ZN24Unk_main_vtable_005D47C0C1EPv((Unk_main_vtable_005D47C0 *) temp_r0_10, (s32) sub_main_0012BC9C(temp_r6_3)) = &data_005DF124;
        }
        sub_main_00108D40(temp_r6_3);
        var_r0 = 0xE;
        goto block_157;
    case 14:                                        /* switch 1 */
        temp_r0_11 = M2C_FIELD(self->m_1c, u8 *, 0xC);
        if (temp_r0_11 != 2) {
            if (temp_r0_11 != 1) {
                self->m_29 = 1;
                self->m_24 = 2;
            } else {
                sub_main_0012BA8C();
                sub_main_0041B738();
                var_r0_11 = 0x12;
                goto block_151;
            }
        } else {
            temp_r6_4 = arg1->m_18;
            temp_r0_12 = _Z12sub_001235A8jPv(0x1C, (Unk_main_vtable_005E1930 *) sub_main_0012BC9C(temp_r6_4));
            if (temp_r0_12 != 0) {
                *(s32 **) _ZN24Unk_main_vtable_005D47C0C1EPv((Unk_main_vtable_005D47C0 *) temp_r0_12, (s32) sub_main_0012BC9C(temp_r6_4)) = &data_005DCBF0;
            }
            sub_main_001E7214((Unk_main_vtable_005D47C0 *) temp_r6_4);
            sub_main_0012BA8C();
            sub_main_0041B738();
            var_r0_11 = 0x14;
block_151:
            self->m_24 = var_r0_11;
        }
        if (self->m_20 != 0) {
            goto block_146;
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 15:                                        /* switch 1 */
        var_r0 = 0x10;
        goto block_157;
    case 16:                                        /* switch 1 */
        sub_main_00438244((u8 *)(M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)));
        var_r0 = 0x11;
        goto block_157;
    case 17:                                        /* switch 1 */
        if (M2C_FIELD(self, Unk_main_vtable_005E024C **, 0xFC)->m_3d != 0) {
            sub_main_0012BA8C();
            sub_main_0041B738();
            var_r0 = 0x12;
            goto block_157;
        }
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 18:                                        /* switch 1 */
        sub_main_0052B114(arg1->m_18);
        sub_main_0044D280(sub_main_003C79E0(temp_r8->m_24), 0x1E, 0x1E);
        sub_main_0043D8EC(sub_00126174(arg1->m_38), (s32 *) arg1->m_1c);
        var_r0 = 0x13;
        goto block_157;
    case 19:                                        /* switch 1 */
        sub_main_003D7F28(M2C_FIELD(arg1->m_48, s32 *, 0x174), arg1);
        self->m_24 = 0x14;
        /* Duplicate return node #159. Try simplifying control flow for better match */
        return 0;
    case 20:                                        /* switch 1 */
        return 1;
    }
}
