//! DllField:0x00021DDC sub_DllField_00021DDC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_EventLaunch.h"
#include "DllField/Unk_DllField_0008ADEC.h"
#include "DllField/Unk_DllField_flow_0001E52C_A2.h"
#include "DllField/Unk_DllField_flow_000240F0_A0.h"
#include "DllField/Unk_DllField_this_00021D8C.h"
#include "DllField/Unk_DllField_this_0007DFE8.h"
#include "DllField/Unk_DllField_vtable_00107254.h"
#include "Unk_main_vtable_005DF560.h"
#include "HeapNew.h"
#include "DllField/FieldSpotTable.h"
#include "DllField/Unk_Field36.h"
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}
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


extern "C" u8 *sub_DllField_000001F8(u32 size, void* heap);
extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000810(int);
extern "C" u8 sub_DllField_00000BB8(...);
extern "C" u32 sub_DllField_00000C10(void* a0, u32 a1);
extern "C" Unk_main_Heap* sub_DllField_00000C18(void* a0);
extern "C" u8 *sub_DllField_00000C20(...);
extern "C" s32 sub_DllField_00000C28(void* a0, void* a1);
extern "C" u8 sub_DllField_00000C30(s32);
extern "C" u8 *sub_DllField_00000C40(void *field, u32 id, u32 a, u32 b, u32 c, u32 d, u32 e);
extern "C" s32 sub_DllField_00000CA8(s32, s32, Unk_F36Pair34 *, s32);
extern "C" s32 sub_DllField_00000D48(...);
extern "C" s32 sub_DllField_00000D60(s32, Unk_F36Pair34 *, Unk_DllField_flow_000240F0_A0 **);
extern "C" u16 *sub_DllField_00000DA8(u8 *, int);
extern "C" s32 sub_DllField_00000DF0(s32);
extern "C" s32 sub_DllField_00000E80(s32, int);
extern "C" u16 sub_DllField_000013F0(void);
extern "C" s32 sub_DllField_00001460(s32);
extern "C" s32 sub_DllField_00001468(s32);
extern "C" s32 sub_DllField_00001470(int);
extern "C" s32 sub_DllField_00001478(u8 *);
extern "C" s32 sub_DllField_00001480(u8 *, Unk_DllField_flow_0001E52C_A2 *);
extern "C" EventLaunchEntry* sub_DllField_00001488(void* a0, u16 a1);
extern "C" s32 sub_DllField_00001490(EventLaunchEntry *);
extern "C" s32 sub_DllField_00001498(EventLaunchEntry *, Unk_DllField_flow_0001E52C_A2 *, u16);
extern "C" s32 sub_DllField_000014A0(EventLaunchEntry *);
extern "C" s32 sub_DllField_000014A8(...);
extern "C" s32 sub_DllField_000014B0(s32);
extern "C" s32 sub_DllField_000014B8(int);
extern "C" s32 sub_DllField_000014C0(s32);
extern "C" s32 sub_DllField_000014C8(s32, int);
extern "C" s32 sub_DllField_000014D0(s32, int);
extern "C" s32 sub_DllField_000014D8(...);
extern "C" s32 sub_DllField_000014E0(...);
extern "C" s32 sub_DllField_000014E8(...);
extern "C" u8 *sub_DllField_000014F0(...);
extern "C" s32 sub_DllField_000014F8(...);
extern "C" u8 *sub_DllField_00001500(u8 *);
extern "C" s32 sub_DllField_00001508(s32 world, u8 *flags, u8 *a, u8 *b, u32 map, u32 x, u32 z, s32 *id, s32 *kind);
extern "C" s32 sub_DllField_00001510(...);
extern "C" u16 sub_DllField_00001518(...);
extern "C" u16 sub_DllField_00001520(u8 *, u8 *, Vec3 *, s32, f32);
extern "C" s32 sub_DllField_00001528(...);
extern "C" s32 sub_DllField_00001530(...);
extern "C" s32 sub_DllField_00018380(Unk_DllField_vtable_00107254 *self, Unk_main_vtable_005DF560 *, s32, u8 *);
extern "C" s32 sub_DllField_0001880C(Unk_DllField_vtable_00107254 *self, s32, s32);
extern "C" s32 sub_DllField_00021064(...);
extern "C" s32 sub_DllField_000233D4(Unk_DllField_flow_000240F0_A0 *self);
extern "C" s32 sub_DllField_000237EC(Unk_DllField_flow_000240F0_A0 *self);
extern "C" s32 sub_DllField_00023C74(Unk_DllField_flow_000240F0_A0 *self);
extern "C" u8 sub_DllField_00024140(Unk_DllField_flow_000240F0_A0 *self, s32);
extern "C" s32 sub_DllField_000245F8(Unk_DllField_this_00021D8C *self, s32);
extern "C" s32 sub_DllField_0002499C(Unk_DllField_flow_000240F0_A0 *self);
extern "C" u8 *sub_DllField_0002F8CC(...);
extern "C" s32 sub_DllField_00089DA8(...);
extern "C" s32 sub_DllField_0008A0C4(...);
extern "C" s32 sub_DllField_0008A1F4(...);
extern "C" s32 sub_DllField_0008A268(Unk_DllField_flow_000240F0_A0 *self, u8, s32);
extern "C" s32 sub_DllField_0008ADEC(Unk_DllField_flow_0001E52C_A2 *self, Unk_DllField_0008ADEC *);
extern "C" s32 sub_DllField_0008B35C(Unk_DllField_this_0007DFE8 *self, s32, u32);
extern "C" s32 sub_DllField_0008F0B4(Unk_DllField_flow_0001E52C_A2 *self, s32);
extern "C" s32 sub_DllField_0008F6EC(Unk_F36Pair34 *, s32, u8 *);
extern "C" s32 sub_DllField_00090314(...);
extern "C" s32 sub_DllField_00097D4C(Unk_DllField_this_0007DFE8 *self, u32, s32, s32);
extern "C" s32 sub_DllField_00098E28(...);















































extern u8 *data_005F46D8;
extern s32 data_DllField_000F3680;

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0xa0, 0xa4, 0xa8, 0xac, 0xb0, 0xb4, 0xc4, 0xc8, 0xcc, 0xd0, 0xd4, 0xd8, 0xdc, 0xe0, 0xe4], gap at: 0xb8. */

static __forceinline bool Ask1(u8 * *const &mover) {
    if (mover == 0) {
        return true;
    }
    return false;
}

static __forceinline Unk_DllField_flow_0001E52C_A2 * Step1(Unk_DllField_flow_000240F0_A0 * &self, u16 &temp_sl) {
    Unk_DllField_flow_0001E52C_A2 *temp_sb;
    {
        Unk_DllField_0008ADEC info;
        sub_DllField_0008ADEC(M2C_FIELD(self, Unk_DllField_flow_0001E52C_A2 **, 0x30), &info);
    }
    temp_sb = M2C_FIELD(self, Unk_DllField_flow_0001E52C_A2 **, 0x30);
    temp_sl = self->m_1c;
    return temp_sb;
}
static __forceinline s32 Step2(Unk_DllField_flow_000240F0_A0 * &self) {
    s32 var_r6;
    var_r6 = M2C_FIELD(self, s32 *, 0x44);
    return var_r6;
}
static __forceinline s32 Step3(s32 var_r7) {
    s32 var_r0_4;
    var_r0_4 = var_r7 - 1;
    return var_r0_4;
}
extern "C" s32 sub_DllField_00021DDC(Unk_DllField_flow_000240F0_A0 *self, s32 *arg1, s32 *arg2) {
    /* compiler-managed */
    Unk_F36Pair34 query;
    s32 sp88;
    s32 sp8C;
    EventLaunchEntry *temp_r0_5;
    EventLaunchEntry *temp_r0_6;
    Unk_DllField_flow_0001E52C_A2 *temp_sb;
    Unk_main_vtable_005DF560 *temp_r6_3;
    Unk_main_vtable_005DF560 *temp_r7;
    f32 temp_s1;
    s16 temp_r8_4;
    s16 var_r2;
    s32 temp_r0_11;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_27;
    s32 temp_r0_7;
    u8 temp_r0_8;
    s32 temp_r1;
    s32 temp_r1_5;
    s32 temp_r3;
    s32 temp_r5_2;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r6;
    s32 temp_r8_2;
    s32 temp_r8_3;
    s32 temp_r8_6;
    s32 temp_sl_2;
    s32 var_gt;
    s32 var_r0;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r0_6;
    s32 var_r5_10;
    s32 var_r5_3;
    s32 var_r5_4;
    s32 var_r5_5;
    s32 var_r5_6;
    s32 var_r5_8;
    s32 var_r5_9;
    s32 var_r6;
    s32 var_r7;
    s32 var_sb;
    s8 temp_r1_2;
    u16 temp_ip;
    u16 temp_r0_13;
    u16 temp_r0_21;
    u16 temp_r0_23;
    s32 temp_r0_4;
    u16 temp_r1_3;
    u16 temp_r1_4;
    u16 temp_r1_6;
    u16 temp_r1_7;
    u16 temp_r1_8;
    u16 temp_r2_3;
    u16 temp_sl;
    u16 var_r0_8;
    u32 temp_r5_3;
    u32 temp_r6_2;
    u32 var_r5_7;
    void *temp_r0;
    u8 *temp_r0_12;
    u8 *temp_r0_17;
    void *temp_r0_24;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *var_r0_7;
    u8 var_r5;
    s8 var_r5_11;
    u8 **temp_r0_25;
    u8 **temp_r0_26;
    u8 **temp_r0_2;
    u8 *temp_r0_10;
    u8 *temp_r0_18;
    u8 *temp_r0_19;
    u8 *temp_r0_20;
    u8 *temp_r5;
    u8 *temp_r8;
    u8 *temp_r8_5;
    u8 *var_r5_12;
    u8 *var_r5_2;
    *arg1 = 0;
    temp_r6 = M2C_FIELD(self->m_4, s32 *, 0x54);
    if (!(sub_DllField_00001460(temp_r6) != 0)) {
        if (sub_DllField_00001468(temp_r6) == 0) {
            goto block_3;
        }
    }
    *arg1 = 1;
    *arg2 = 0;
    goto block_33;
block_3:
    if (!(sub_DllField_00001470(0) == 0)) {
        sub_DllField_00000330(0U, 0U, 0U);
        sub_DllField_00000810(0);
    }
    if (!(sub_DllField_00001470(1) == 0)) {
        sub_DllField_00000330(0U, 0U, 0U);
        sub_DllField_00000810(1);
    }
    temp_r5 = M2C_FIELD(M2C_FIELD(self->m_4, u8 **, 0x1C), u8 **, 0x20);
    if (!(M2C_FIELD(temp_r5, s32 *, 0x3AF8) == 0)) {
        sub_DllField_00000330(0U, 0U, 0U);
        sub_DllField_00001478(temp_r5);
    }
    if (!(!(M2C_FIELD(self, s32 *, 0x48) & 0x1000))) {
        if (sub_DllField_00021064(self->m_4, self->m_10) != 0) {
            goto block_58;
        }
    }
    var_r6 = -1;
    if (M2C_FIELD(self, s32 *, 0x48) & 0x10) {
        if (!(M2C_FIELD(self->m_14, u8 *, 0x24) == 0x11)) {
            var_r6 = Step2(self);
        } else {
            goto block_21;
        }
block_15:
        temp_r1 = M2C_FIELD(self, s32 *, 0x48);
        s32 temp_r1_in = temp_r1;
        sub_DllField_00097D4C(M2C_FIELD(self->m_10, Unk_DllField_this_0007DFE8 **, 0x104), (u32) var_r6, (s32) ((u32) (temp_r1_in & 4) >> 2), (s32) ((u32) (temp_r1_in & 0x800) >> 0xB));
    }
    if (M2C_FIELD(self, s32 *, 0x48) & 8) {
        u8 **temp_r0_3;
        temp_r0 = self->m_10;
        if (temp_r0 != 0) {
            temp_r0_2 = M2C_FIELD(temp_r0, u8 ***, 0x1A0);
            if (temp_r0_2 != 0) {
                if (M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, Unk_DllField_flow_000240F0_A0 *), 0x2C)(temp_r0_2, self) == 0) {
                    goto block_22;
                }
                goto block_58;
block_21:
                var_r6 = sub_DllField_0002499C(self);
                goto block_15;
            }
block_22:
            for (s32 slot = 0; slot < 4; slot++) {
                u8 **mover = M2C_FIELD((u8 *)self->m_10 + (u8) slot * 4, u8 ***, 0x1A8);
                if (!Ask1(mover)) {
                    if (M2C_FIELD(*mover, s32 (**)(u8 **, Unk_DllField_flow_000240F0_A0 *), 0x2C)(mover, self) != 0) {
                        goto block_58;
                    }
                }
            }
        }
        if (sub_DllField_0008A268(self, 9U, 0) != 0) {
            goto block_58;
        }
        temp_sb = Step1(self, temp_sl);
        temp_r8 = M2C_FIELD(M2C_FIELD(self, u8 **, 8), u8 **, 0x1C);
        temp_r0_4 = sub_DllField_00001480(temp_r8, temp_sb);
        if (temp_r0_4 != 0xFFFF) {
            temp_r0_5 = sub_DllField_00001488(temp_r8, (u16) temp_r0_4);
            if (!(sub_DllField_00001490(temp_r0_5) != 0)) {
                if (sub_DllField_00001498(temp_r0_5, temp_sb, temp_sl) == 0) {
                    goto block_35;
                }
            }
            temp_r0_6 = sub_DllField_00001488(M2C_FIELD(M2C_FIELD(self, u8 **, 8), u8 **, 0x1C), (u16) temp_r0_4);
            if (sub_DllField_000014A0(temp_r0_6) != 0) {
                goto block_35;
            }
            if (sub_DllField_00001490(temp_r0_6) == 0) {
                goto block_35;
            }
            {
                EventLaunchPosBlock block;
                sub_DllField_0008A1F4(M2C_FIELD(self, u8 **, 8), self->m_18, temp_r0_4, &block);
                sub_DllField_000014A8(self->m_4, temp_r0_6, &block, 1);
            }
            goto block_58;
block_33:
            var_r0 = 1;
block_34:
            return var_r0;
        }
block_35:
        if (sub_DllField_000233D4(self) != 0) {
            goto block_58;
        }
        if (!(M2C_FIELD(self, s32 *, 0x48) & 0x1000)) {
            goto block_46;
        }
        temp_r5_2 = M2C_FIELD(self, s32 *, 0x44);
        temp_r8_2 = M2C_FIELD(M2C_FIELD(self, u8 **, 8), s32 *, 0) + 0x3400 + 0x18;
        if (!(sub_DllField_000014B0(temp_r8_2) != 0)) {
            if (self->m_18 != 0x17) {
                goto block_40;
            }
        } else {
block_40:
            goto block_46;
        }
        if (sub_DllField_000014B8((u32) temp_r5_2) != 0) {
            temp_r5_3 = sub_DllField_000014C0(temp_r8_2) + 1;
            sub_DllField_000014C8(temp_r8_2, temp_r5_3);
            if (temp_r5_3 < 3U) {
                goto block_46;
            }
            sub_DllField_000014D0(temp_r8_2, 1);
            sub_DllField_0008A0C4(self->m_4, 0x37, 1, -1);
block_44:
            *arg1 = 1;
            temp_r0_7 = self->m_14;
            M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(s32, s32, s32), 0xC)(temp_r0_7, 0, 0);
            goto block_33;
        }
        sub_DllField_000014C8(temp_r8_2, 0U);
    }
block_46:
    temp_r5_4 = M2C_FIELD(self->m_14, s32 *, 0xC);
    if (temp_r5_4 != 0) {
        s32 temp_r0_9;
        s32 var_r0_2;
        if (sub_DllField_00000DF0(temp_r5_4) == 0) {
            goto block_59;
        }
        temp_r0_8 = sub_DllField_000014D8((u32) M2C_FIELD(self, s32 *, 0x44));
        if (temp_r0_8 == 9) {
            goto block_59;
        }
        temp_r0_9 = self->m_14;
        if (!(M2C_FIELD(temp_r0_9, u8 *, 0x24) != 1)) {
            if (M2C_FIELD(temp_r0_9, u16 *, 0x18) != 2) {
                goto block_54;
            }
            var_r0_2 = sub_DllField_00000CE0(temp_r0_8, sub_DllField_00000C30(temp_r5_4));
            if (!(var_r0_2 >= 0)) {
                var_r0_2 = 0 - var_r0_2;
            }
            if (var_r0_2 > 2) {
                goto block_59;
            }
        }
block_54:
        temp_r7 = M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0xC);
        temp_r6_2 = sub_DllField_00000C10(data_005F46D8, 0U);
        temp_r0_10 = sub_DllField_000001F8(0x38U, sub_DllField_00000C18(temp_r7));
        if (!(temp_r0_10 != 0)) {
            var_r5_2 = 0;
        } else {
            u8 * temp_r0_10_in = temp_r0_10;
            var_r5_2 = sub_DllField_00000C20(temp_r0_10_in, sub_DllField_00000C18(temp_r7));
            M2C_FIELD(var_r5_2, s32 *, 0x18) = 0;
            M2C_FIELD(var_r5_2, s32 *, 0) = 0;
            M2C_FIELD(var_r5_2, s32 *, 0x1C) = 0;
            M2C_FIELD(var_r5_2, s32 *, 0x2C) = 0;
        }
        {
            u32 *at = &M2C_FIELD(var_r5_2, u32 *, 0x14);
            *at = temp_r6_2;
        }
        sub_DllField_00000C28(temp_r7, var_r5_2);
        sub_DllField_000014E0(var_r5_2, self->m_10, temp_r0_8);
block_58:
        *arg1 = 1;
        goto block_33;
    }
block_59:
    if (sub_DllField_000237EC(self) != 0) {
        goto block_58;
    }
    temp_r0_11 = M2C_FIELD(self, s32 *, 0x48);
    if (temp_r0_11 & 0x10) {
        if (!(!(temp_r0_11 & 0x1000))) {
            if (sub_DllField_0008B35C(M2C_FIELD(self->m_10, Unk_DllField_this_0007DFE8 **, 0x104), 0, (u32) var_r6) == 0) {
                goto block_64;
            }
            goto block_44;
        }
block_64:
        sub_DllField_000014E8(M2C_FIELD(M2C_FIELD(self, u8 **, 8), s32 *, 0x18C), self->m_4);
    }
    if (!(!(M2C_FIELD(self, s32 *, 0x48) & 1))) {
        u8 *temp_r0_16;
        var_r0_3 = 0;
        sp8C = 0;
        do {
            temp_r2 = &self->m_pad0[var_r0_3];
            var_r0_4 = sp8C;
            if (M2C_FIELD(temp_r2, u8 *, 0xD7) != 0) {
                var_r7 = var_r0_4 + 1;
                if (!(var_r7 >= 3)) {
                    var_r0_5 = (3 - var_r7) & 1;
                } else {
                    var_r0_5 = 0;
                }
                var_r0_6 = var_r0_5 + var_r7;
                if (var_r0_6 <= var_r7) {
                    goto block_76;
                }
loop_74:
                if (M2C_FIELD(&self->m_pad0[var_r7], s8 *, 0xD4) == M2C_FIELD(temp_r2, s8 *, 0xD4)) {
                    var_r7 += 1;
                    if (var_r0_6 > var_r7) {
                        goto loop_74;
                    }
block_76:
                    if (!(var_r0_6 >= 3)) {
                        temp_r1_2 = M2C_FIELD(temp_r2, s8 *, 0xD4);
                    } else {
                        goto block_82;
                    }
loop_79:
                    temp_r2_2 = &self->m_pad0[var_r0_6];
                    var_r7 = var_r0_6;
                    if (M2C_FIELD(temp_r2_2, s8 *, 0xD4) != temp_r1_2) {
                        goto block_83;
                    }
                    var_r7 = var_r0_6 + 1;
                    if (M2C_FIELD(temp_r2_2, s8 *, 0xD5) != temp_r1_2) {
                        goto block_83;
                    }
                    var_r0_6 += 2;
                    if (var_r0_6 < 3) {
                        goto loop_79;
                    }
block_82:
                    var_r7 = var_r0_6;
                }
block_83:
                var_r5_3 = sp8C;
                if (!(var_r5_3 >= var_r7)) {
                    do {
                        temp_r0_12 = &self->m_pad0[var_r5_3];
                        if (!(M2C_FIELD(temp_r0_12, u8 *, 0xD7) == 0)) {
                            var_r6 = sub_DllField_000245F8((Unk_DllField_this_00021D8C *) self, (s32) M2C_FIELD(temp_r0_12, u8 *, 0x4C));
                            if (var_r6 == 0) {
                                goto block_88;
                            }
                            temp_r0_13 = sub_DllField_000013F0();
                            if (temp_r0_13 == 0x7D0) {
                                goto block_88;
                            }
                            if (sub_DllField_00000E80(var_r6, 4) == 0) {
                                goto block_91;
                            }
                        }
block_88:
                        var_r5_3 += 1;
                    } while (var_r5_3 < var_r7);
                }
                if (sp8C == 0) {
                    goto block_92;
block_91:
                    M2C_FIELD(sub_DllField_00000C40(self->m_4, temp_r0_13, (u32) var_r6, 0, 0, 0, 0), u8 *, 0x28) = (u8) M2C_FIELD(&self->m_pad0[var_r5_3], u8 *, 0x4C);
                    *arg1 = 1;
                    temp_r0_14 = self->m_14;
                    M2C_FIELD(M2C_FIELD(temp_r0_14, u8 **, 0), s32 (**)(s32, s32, s32), 0xC)(temp_r0_14, 0, 0);
                    goto block_33;
block_92:
                    temp_r5_5 = M2C_FIELD(self->m_14, s32 *, 0x730);
                    if (temp_r5_5 == -1) {
                        goto block_98;
                    }
                    temp_r1_3 = *sub_DllField_00000DA8(M2C_FIELD(M2C_FIELD(self, u8 **, 8), u8 **, 0x1C), (u16) temp_r5_5);
                    if (!(temp_r1_3 == 0x7D0)) {
                        if (temp_r1_3 == 0) {
                            goto block_96;
                        }
                    } else {
block_96:
                        goto block_98;
                    }
                    sub_DllField_000014F0(self->m_4, temp_r1_3, temp_r5_5);
                    temp_r0_15 = self->m_14;
                    M2C_FIELD(M2C_FIELD(temp_r0_15, u8 **, 0), s32 (**)(s32, s32, s32), 0xC)(temp_r0_15, 0, 0);
                    goto block_33;
                }
block_98:
                sub_DllField_00090314((Unk_DllField_flow_0001E52C_A2 *) &query, M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 0x10C), s32 *, 0x7C), M2C_FIELD(self->m_10, u8 **, 0x10C));
                temp_r1_4 = self->m_1c;
                u16 temp_r1_4_in = temp_r1_4;
                sp88 = (s32) (u8) temp_r1_4_in;
                var_r5_4 = sp8C;
                temp_sl_2 = sub_DllField_000014F8(M2C_FIELD(self->m_14, s32 *, 0xC), sp88, (Unk_DllField_flow_0001E52C_A2 *) &query, 1);
                for (; var_r5_4 < var_r7; var_r5_4++) {
                    if (!(temp_sl_2 != 0 && M2C_FIELD(&self->m_pad0[var_r5_4], u8 *, 0x4C) == sp88)) {
                        continue;
                    }
                    u8 *save = M2C_FIELD(M2C_FIELD(self, u8 **, 8), u8 **, 0);
                    s32 world = M2C_FIELD(M2C_FIELD(self, u8 **, 8), s32 *, 0x188);
                    u8 *flags = save + 0x13140;
                    if (M2C_FIELD(&query, u16 *, 8) == 0) {
                        u32 x = (u32) (M2C_FIELD(&query, f32 *, 0xC) * 0.055555556f);
                        u32 z = (u32) (M2C_FIELD(&query, f32 *, 0x14) * 0.055555556f);
                        s32 sp68;
                        s32 sp64;
                        u8 *found = sub_DllField_00001500(save + 0x1044);
                        if (sub_DllField_00001508(world, flags, M2C_FIELD(M2C_FIELD(self, u8 **, 8), u8 **, 0) + 0x3418, found, self->m_18, x, z, &sp64, &sp68) != 0) {
                            if (M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 0x164), u8 *, 0x24) == 0xB) {
                                sub_DllField_00001510((u16) sp64, sub_DllField_00000D48(M2C_FIELD(M2C_FIELD(self, u8 **, 8), u8 **, 0) + 0x27ED8));
                            }
                            M2C_FIELD(sub_DllField_00000C40(self->m_4, 0x1F3FU, 0, (u16) sp64, (u16) sp68, 0, 0), u8 *, 0x28) = (u8) M2C_FIELD(&self->m_pad0[var_r5_4], u8 *, 0x4C);
                            *arg1 = 1;
                            goto block_33;
                        }
                    }
                }
                for (var_r5_5 = sp8C; var_r5_5 < var_r7; var_r5_5++) {
                    if (M2C_FIELD(&self->m_pad0[var_r5_5], u8 *, 0xD7) != 0 && M2C_FIELD(&self->m_pad0[var_r5_5], u8 *, 0x4C) == 0) {
                        u16 spot = 0;
                        if (FindFieldSpot(self->m_18, M2C_FIELD(self, Vec3 *, var_r5_5 * 0x2C + 0x54), &spot)) {
                            M2C_FIELD(sub_DllField_00000C40(self->m_4, FIELD_EVENT_SPOT, 0, spot, 0, 0, 0), u8 *, 0x28) = (u8) M2C_FIELD(&self->m_pad0[var_r5_5], u8 *, 0x4C);
                            *arg1 = 1;
                            goto block_33;
                        }
                    }
                }
                var_r5_6 = sp8C;
                if (!(var_r5_6 >= var_r7)) {
                    goto loop_132;
                }
                goto block_144;
loop_132:
                if (temp_sl_2 != 0) {
                    if (M2C_FIELD(&self->m_pad0[var_r5_6], u8 *, 0x4C) != sp88) {
                        goto block_143;
                    }
                    temp_r0_20 = M2C_FIELD(self, u8 **, 8);
                    temp_r8_5 = M2C_FIELD(temp_r0_20, u8 **, 0x1C);
                    if (M2C_FIELD(self->m_14, u8 *, 0x24) == 0x11) {
                        Vec3 look = MakeVec3(0.0f, 0.0f, 0.0f);
                        sub_DllField_0008F0B4((Unk_DllField_flow_0001E52C_A2 *) &query, (s32) &look);
                        var_r0_8 = sub_DllField_00001520(temp_r8_5, (u8 *)(self->m_10), &look, sp88, 45.0f);
                    } else {
                        var_r0_8 = sub_DllField_00001518(temp_r8_5, M2C_FIELD(temp_r0_20, s32 *, 0) + 0x13140, (Unk_DllField_flow_0001E52C_A2 *) &query, sp88);
                    }
                    var_r6 = (s32) var_r0_8;
                    if (var_r0_8 == 0xFFFF) {
                        goto block_143;
                    }
                    temp_r1_6 = *sub_DllField_00000DA8(temp_r8_5, (u16) var_r6);
                    if (!(temp_r1_6 == 0x7D0)) {
                        if (temp_r1_6 == 0) {
                            goto block_140;
                        }
                    } else {
block_140:
                        goto block_143;
                    }
                    M2C_FIELD(sub_DllField_000014F0(self->m_4, temp_r1_6, var_r6), u8 *, 0x28) = (u8) M2C_FIELD(&self->m_pad0[var_r5_6], u8 *, 0x4C);
                    *arg1 = 1;
                    goto block_33;
                }
block_143:
                var_r5_6 += 1;
                if (var_r5_6 < var_r7) {
                    goto loop_132;
                }
block_144:
                var_sb = sp8C;
                if (!(var_sb >= var_r7)) {
                    goto loop_147;
                }
                goto block_159;
loop_147:
                if (temp_sl_2 != 0) {
                    if (!(M2C_FIELD(&self->m_pad0[var_sb], u8 *, 0x4C) != sp88)) {
                        var_r5_7 = 0;
                    } else {
                        goto block_158;
                    }
loop_151:
                    var_r6 = (s32) ((s32 *)((u8 *)(&data_DllField_000F3680) + (var_r5_7 * 8)));
                    temp_r0_21 = M2C_FIELD(var_r6, u16 *, 4);
                    {
                        if (!(temp_r0_21 == self->m_1c)) {
                            if (temp_r0_21 == 9) {
                                goto block_154;
                            }
                        } else {
block_154:
                            temp_r8_6 = M2C_FIELD(self->m_14, s32 *, 0xC);
                            s32 ahead = M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 0x10C), s32 *, 0x7C);
                            Unk_F36Pair34 step;
                            Unk_DllField_flow_000240F0_A0 *sp0;
                            sub_DllField_0008F6EC(&step, ahead, M2C_FIELD(self->m_10, u8 **, 0x10C));
                            sub_DllField_00000CA8(temp_r8_6, sub_DllField_00000C30(temp_r8_6), &step, 1);
                            sub_DllField_00000D60(temp_r8_6, &step, &sp0);
                            if (!(M2C_FIELD(var_r6, s32 (**)(Unk_DllField_flow_000240F0_A0 *), 0)(sp0) == 0)) {
                                temp_r1_7 = M2C_FIELD(((s32 *)((u8 *)(&data_DllField_000F3680) + (var_r5_7 * 8))), u16 *, 6);
                                if (((temp_r1_7 - 0xFF00) - 0xFF) == 0) {
                                    goto block_158;
                                }
                                M2C_FIELD(sub_DllField_00000C40(self->m_4, temp_r1_7, 0, 0, 0, 0, 0), u8 *, 0x28) = (u8) M2C_FIELD(&self->m_pad0[var_sb], u8 *, 0x4C);
                                *arg1 = 1;
                                goto block_33;
                            }
                        }
                        var_r5_7 += 1;
                    }
                    if (var_r5_7 < 0xCU) {
                        goto loop_151;
                    }
                }
block_158:
                var_sb += 1;
                if (var_sb < var_r7) {
                    goto loop_147;
                }
block_159:
                var_r5_8 = sp8C;
                if (!(var_r5_8 >= var_r7)) {
                    do {
                        if (sub_DllField_00024140(self, var_r5_8) != 0) {
                            goto block_58;
                        }
                        var_r5_8 += 1;
                    } while (var_r5_8 < var_r7);
                }
                if (self->m_10 != 0) {
                    u8 **watcher = M2C_FIELD(self->m_10, u8 ***, 0x1A0);
                    if (watcher != 0) {
                        for (s32 n = sp8C; n < var_r7; n++) {
                            if (M2C_FIELD(*watcher, s32 (**)(u8 **, Unk_DllField_flow_000240F0_A0 *, u8), 0x28)(watcher, self, M2C_FIELD(&self->m_pad0[n], u8 *, 0x4C)) != 0) {
                                goto block_58;
                            }
                        }
                    }
                }
                var_r0_4 = Step3(var_r7);
                sp8C = var_r0_4;
            }
            var_r0_3 = var_r0_4 + 1;
            sp8C = var_r0_3;
        } while (var_r0_3 < 3);
    }
    if (M2C_FIELD(self, s32 *, 0x48) & 0x40) {
        temp_r0_23 = M2C_FIELD(self, u16 *, 0x34);
        if (!((u32) temp_r0_23 < 4U)) {
            var_r5_9 = -1;
        } else {
            goto block_177;
        }
loop_174:
        if (sub_DllField_0008A268(self, sub_DllField_00000BB8((u8) M2C_FIELD(self, u16 *, 0x34), var_r5_9), 1) != 0) {
            goto block_58;
        }
        var_r5_9 += 2;
        if (var_r5_9 < 2) {
            goto loop_174;
        }
        goto block_178;
block_177:
        if (sub_DllField_0008A268(self, (u8) temp_r0_23, 1) != 0) {
            goto block_58;
        }
block_178:
        temp_r1_8 = M2C_FIELD(self, u16 *, 0x34);
        if (!((u32) temp_r1_8 < 4U)) {
            var_r5_10 = -1;
        } else {
            goto block_184;
        }
loop_181:
        if (sub_DllField_00089DA8(self->m_4, sub_DllField_00000BB8((u8) M2C_FIELD(self, u16 *, 0x34), var_r5_10), 1, 0) != 0) {
            goto block_58;
        }
        var_r5_10 += 2;
        if (var_r5_10 < 2) {
            goto loop_181;
        }
        goto block_185;
block_184:
        if (sub_DllField_00089DA8(self->m_4, (u8) temp_r1_8, 1, 0) != 0) {
            goto block_58;
        }
block_185:
        if (sub_DllField_00023C74(self) != 0) {
            goto block_58;
        }
        if (sub_DllField_00098E28(M2C_FIELD(self->m_10, s32 *, 0x1D4), self->m_4) != 0) {
            goto block_58;
        }
        if (sub_DllField_0001880C((Unk_DllField_vtable_00107254 *) self->m_14, (s32) M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0xC), (s32) self) != 0) {
            goto block_58;
        }
    }
    if (sub_DllField_00018380((Unk_DllField_vtable_00107254 *) self->m_14, M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0xC), (s32) self, reinterpret_cast<u8 *>(arg1)) != 0) {
        goto block_33;
    }
    temp_r0_24 = self->m_10;
    if (!(temp_r0_24 == 0)) {
        temp_r0_25 = M2C_FIELD(temp_r0_24, u8 ***, 0x1A0);
        if (!(temp_r0_25 == 0)) {
            if (M2C_FIELD(*temp_r0_25, s32 (**)(u8 **, Unk_DllField_flow_000240F0_A0 *), 0x30)(temp_r0_25, self) != 0) {
                goto block_58;
            }
        }
        for (s32 slot = 0; slot < 4; slot++) {
            u8 **mover = M2C_FIELD((u8 *)self->m_10 + (u8) slot * 4, u8 ***, 0x1A8);
            if (mover != 0) {
                if (M2C_FIELD(*mover, s32 (**)(u8 **, Unk_DllField_flow_000240F0_A0 *), 0x30)(mover, self) != 0) {
                    goto block_58;
                }
            }
        }
    }
    if (!(!(M2C_FIELD(self, s32 *, 0x48) & 0x100))) {
        if (sub_DllField_00001528(M2C_FIELD(self->m_10, s32 *, 0x174), self->m_4, arg1) == 0) {
            goto block_199;
        }
        temp_r0_27 = self->m_14;
        M2C_FIELD(M2C_FIELD(temp_r0_27, u8 **, 0), s32 (**)(s32, s32, s32), 0xC)(temp_r0_27, 0, 0);
        var_r0 = 2;
        goto block_34;
    }
block_199:
    if (!(!(M2C_FIELD(self, s32 *, 0x48) & 0x80))) {
        s32 temp_r0_28;
        if (sub_DllField_00001530(M2C_FIELD(M2C_FIELD(self, u8 **, 8), s32 *, 0) + 0xE80) == 0) {
            goto block_204;
        }
        temp_r0_28 = self->m_14;
        M2C_FIELD(M2C_FIELD(temp_r0_28, u8 **, 0), s32 (**)(s32, s32, s32), 0xC)(temp_r0_28, 0, 0);
        temp_r6_3 = M2C_FIELD(self, Unk_main_vtable_005DF560 **, 0xC);
        var_r5_12 = sub_DllField_000001F8(0x3CU, sub_DllField_00000C18(temp_r6_3));
        if (!(var_r5_12 == 0)) {
            var_r5_12 = sub_DllField_0002F8CC(var_r5_12, sub_DllField_00000C18(temp_r6_3));
        }
        sub_DllField_00000C28(temp_r6_3, var_r5_12);
        M2C_FIELD(var_r5_12, s32 *, 0x24) = (s32) M2C_FIELD(M2C_FIELD(self->m_10, u8 **, 0x100), s32 *, 0xAE4);
        goto block_33;
    }
block_204:
    var_r0 = M2C_FIELD(self, s32 *, 0x48) & 0x200;
    if (var_r0 == 0) {
        goto block_34;
    }
    *arg1 = 1;
    sub_DllField_00000C40(self->m_4, 0x27B3U, 0, 0, 0, 0, 0);
    goto block_33;
}
