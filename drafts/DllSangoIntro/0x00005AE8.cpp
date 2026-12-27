//! DllSangoIntro:0x00005AE8 sub_DllSangoIntro_00005AE8
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllSangoIntro/Unk_DllSangoIntro_flow_00000B24_A0.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_0000837C.h"
#include "DllSangoIntro/Unk_DllSangoIntro_vtable_000083C8.h"
#include "HeapNew.h"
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


extern "C" s32 _ZdlPv(...);
extern "C" u8 *sub_DllSangoIntro_00000190(u32 size, Unk_main_Heap* heap);
extern "C" s32 sub_DllSangoIntro_000001E0(s32, s32, int, int);
extern "C" s32 sub_DllSangoIntro_00000408(void);
extern "C" u8 *sub_DllSangoIntro_000004D8(void* dev, u32 i);
extern "C" s32 sub_DllSangoIntro_000004E0(...);
extern "C" s32 sub_DllSangoIntro_000004E8(...);
extern "C" s32 sub_DllSangoIntro_00000778(void* allocation);
extern "C" s32 sub_DllSangoIntro_00000850(u32, f32);
extern "C" s32 sub_DllSangoIntro_00000858(...);
extern "C" s32 sub_DllSangoIntro_00000860(u8 *);
extern "C" s32 sub_DllSangoIntro_00000868(void* p, s32 id);
extern "C" s32 sub_DllSangoIntro_00000870(...);
extern "C" s32 sub_DllSangoIntro_00000878(s32);
extern "C" s32 sub_DllSangoIntro_00000880(s32, s32, int, int);
extern "C" s8 sub_DllSangoIntro_00000888(u8 *);
extern "C" s32 sub_DllSangoIntro_0000114C(Unk_DllSangoIntro_flow_00000B24_A0 *self);
extern "C" s32 sub_DllSangoIntro_000050F0(Unk_DllSangoIntro_vtable_0000837C *self, u8 *);
extern "C" s32 sub_DllSangoIntro_000052B0(Unk_DllSangoIntro_vtable_000083C8 *self);
extern "C" s32 sub_DllSangoIntro_000054F0(Unk_DllSangoIntro_vtable_000083C8 *self);
extern "C" s32 sub_DllSangoIntro_000055FC(Unk_DllSangoIntro_vtable_000083C8 *self);
extern "C" s32 sub_DllSangoIntro_00005798(Unk_DllSangoIntro_vtable_000083C8 *self);
extern "C" s32 sub_DllSangoIntro_00006478(Unk_DllSangoIntro_vtable_000083C8 *self);
extern "C" s32 sub_DllSangoIntro_00006688(Unk_DllSangoIntro_vtable_000083C8 *self, s32, s32, s32);
extern "C" s32 sub_DllSangoIntro_00006798(Unk_DllSangoIntro_vtable_000083C8 *self);
extern "C" s32 sub_DllSangoIntro_000068EC(Unk_DllSangoIntro_vtable_000083C8 *self);












static __forceinline bool Ask2(u32 var_r0_2) {
    if (!(var_r0_2 == 0)) {
        return true;
    }
    return false;
}

static __forceinline bool Ask1(u32 var_r0_2) {
    if (Ask2(var_r0_2)) {
        return true;
    }
    return false;
}

static __forceinline void Piece1(Unk_DllSangoIntro_vtable_000083C8 *self) { self -> m_68 = ( ( u32 ) ( self -> m_68 ) ) + 0 + ( ( 0 - ( ( ( s32 ) ( ( ( u32 ) ( self -> m_68 ) ) + 1 ) / 20 ) ) ) * 0x14 ) ; }
static __forceinline void Piece2(u32 temp_r0_4, Unk_DllSangoIntro_vtable_000083C8 *self) { { u32 temp_r0_4_in = temp_r0_4 ; self -> m_68 = temp_r0_4_in + 1 + ( ( 0 - ( ( ( s32 ) ( temp_r0_4_in + 1 ) / 20 ) ) ) * 0x14 ) ; } }
static __forceinline void Piece3(Unk_DllSangoIntro_vtable_000083C8 *self, u32 temp_r1_in) { self -> m_68 = temp_r1_in + 1 + ( ( 0 - ( ( ( s32 ) ( temp_r1_in + 1 ) / 20 ) ) ) * 0x14 ) ; }
extern "C" void sub_DllSangoIntro_00005AE8(Unk_DllSangoIntro_vtable_000083C8 *self, s32 arg1, s32 arg2, s32 arg3) {
    Unk_DllSangoIntro_vtable_000083C8 * h5 = self;
    Unk_main_Heap *sp0[5];
    Unk_DllSangoIntro_vtable_0000837C *var_r0;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r0_12;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r0_14;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r0_20;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r0_25;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r0_7;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r0_9;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r5;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r5_2;
    Unk_DllSangoIntro_vtable_000083C8_Poly *temp_r5_3;
    s32 temp_r7;
    s32 var_r0_5;
    s32 var_r0_6;
    u32 temp_r0_5;
    u32 temp_r0;
    u32 temp_r0_11;
    u32 temp_r0_13;
    u32 temp_r0_17;
    u32 temp_r0_19;
    u32 temp_r0_2;
    u32 temp_r0_3;
    u32 temp_r0_4;
    u32 temp_r0_6;
    u32 temp_r0_8;
    u32 temp_r1;
    u32 temp_r1_2;
    u32 var_r0_2;
    void *temp_r0_26;
    u32 var_r0_3;
    u32 var_r0_4;
    void *temp_r0_15;
    void *temp_r0_18;
    void *temp_r0_22;
    u8 temp_r0_23;
    u8 temp_r0_24;
    u8 **temp_r0_21;
    s32 kept = 0x1E;
    temp_r0 = self->m_68;
    switch (temp_r0) {
    case 1:
        goto sw1_1;
    case 2:
        goto sw1_2;
    case 3:
        goto sw1_3;
    case 4:
        goto sw1_4;
    case 5:
        goto sw1_5;
    case 6:
        goto sw1_6;
    case 7:
        goto sw1_7;
    case 8:
        goto sw1_8;
    case 9:
        goto sw1_9;
    case 10:
        goto sw1_10;
    case 11:
        goto sw1_11;
    case 12:
        goto sw1_12;
    case 13:
        goto sw1_13;
    case 14:
        goto sw1_14;
    case 15:
        goto sw1_15;
    case 16:
        goto sw1_16;
    case 17:
        goto sw1_17;
    case 18:
        goto sw1_18;
    case 19:
        goto sw1_19;
    case 0:
        goto sw1_0;
    default:
        goto block_2;
    }
block_2:
    goto block_107;
sw1_1:
    sub_DllSangoIntro_00006688(self, arg1, arg2, arg3);
sw1_2:
    sub_DllSangoIntro_00000850(self->m_54, 1.0f);
    temp_r0_2 = self->m_68;
    {
        s32 h4 = 1;
        Unk_DllSangoIntro_vtable_000083C8 * self_in = self;
        self_in->m_68 = temp_r0_2 + h4 + ((0 - (((s32) (temp_r0_2 + h4) / 20))) * 0x14);
    }
    self->m_6c = 0;
sw1_3:
    sub_DllSangoIntro_00006478(self);
    goto block_109;
sw1_4:
    sub_DllSangoIntro_000055FC(self);
    goto block_109;
sw1_5:
    sub_DllSangoIntro_000054F0(self);
sw1_6:
    sub_DllSangoIntro_000052B0(self);
    M2C_FIELD(self->m_88, Unk_DllSangoIntro_vtable_000083C8_Poly **, 0x1C) = (Unk_DllSangoIntro_vtable_000083C8_Poly *) self->m_80;
    M2C_FIELD(self->m_88, u8 **, 0x20) = (u8 *) self->m_84;
    goto block_109;
sw1_7:
    temp_r0_3 = self->m_6c;
    if (!(temp_r0_3 == 0)) {
        if (temp_r0_3 != 1) {
        } else {
            goto block_38;
        }
        if (temp_r0_3 != 2) {
            goto block_41;
        }
        goto block_40;
    }
    M2C_FIELD(sp0, s32 *, 0x4) = 0;
    M2C_FIELD(sp0, u8 ** *, 0x8) = 0;
    M2C_FIELD(sp0, Unk_DllSangoIntro_vtable_000083C8_Poly * *, 0xC) = 0;
    M2C_FIELD(sp0, void * *, 0x10) = 0;
    sp0[0] = M2C_FIELD(self, Unk_main_Heap **, 0x20);
    M2C_FIELD(sp0, s32 *, 0x4) = M2C_FIELD(self, s32 *, 0x24);
    M2C_FIELD(sp0, u8 ** *, 0x8) = M2C_FIELD(self, u8 ***, 0x28);
    M2C_FIELD(sp0, Unk_DllSangoIntro_vtable_000083C8_Poly * *, 0xC) = self->m_2c;
    M2C_FIELD(sp0, void * *, 0x10) = self->m_88;
    var_r0 = (Unk_DllSangoIntro_vtable_0000837C *)(sub_DllSangoIntro_00000190(0xA8U, M2C_FIELD(self, Unk_main_Heap **, 0x20)));
    if (var_r0 != 0) {
        var_r0 = (Unk_DllSangoIntro_vtable_0000837C *) sub_DllSangoIntro_000050F0(var_r0, (u8 *)(&sp0[0]));
    }
    self->m_8c = (Unk_DllSangoIntro_vtable_000083C8_Poly *) var_r0;
    var_r0->m_4 = 1;
    self->m_6c += 1;
block_38:
    if (M2C_FIELD(self->m_8c, u8 *, 4) == 5) {
        self->m_6c += 1;
block_40:
        temp_r0_4 = self->m_68;
        Piece2(temp_r0_4, self);
        self->m_6c = 0;
    }
block_41:
    M2C_FIELD(self->m_88, Unk_DllSangoIntro_vtable_000083C8_Poly **, 0x24) = (Unk_DllSangoIntro_vtable_000083C8_Poly *) self->m_8c;
    goto block_109;
sw1_8:
    sub_DllSangoIntro_00006798(self);
    M2C_FIELD(self->m_88, Unk_DllSangoIntro_vtable_000083C8_Poly **, 0x28) = (Unk_DllSangoIntro_vtable_000083C8_Poly *) self->m_90;
sw1_9:
    sub_DllSangoIntro_000068EC(self);
    goto block_109;
sw1_10:
    var_r0_2 = self->m_6c;
    if (!Ask1(var_r0_2)) {
        var_r0_3 = 1;
        goto block_97;
    }
    if (!(var_r0_2 == 1)) {
        switch (var_r0_2) {
        case 2:
            goto block_53;
        case 3:
            break;
        default:
            goto block_109;
        }
    } else {
        sub_DllSangoIntro_000004D8((u8 *) self->m_48, 0U);
        sub_DllSangoIntro_000004E0(self->m_48, 0);
        sub_DllSangoIntro_000004E8(self->m_48, 0);
        temp_r0_5 = M2C_FIELD(self->m_94, u32 *, 0x1C);
        self->m_64 = temp_r0_5;
        if (!(temp_r0_5 == 2)) {
            if (temp_r0_5 != 3) {
                goto block_109;
            }
        }
        u32 h2 = self->m_6c;
        var_r0_2 = h2 + 1;
        self->m_6c = var_r0_2;
block_53:
        var_r0_3 = var_r0_2 + 1;
        goto block_97;
    }
    self->m_6c = 0;
    self->m_68 = 0xB;
    goto block_109;
sw1_11:
    temp_r0_6 = self->m_6c;
    if (!(temp_r0_6 == 0)) {
        if (temp_r0_6 != 1) {
        } else {
            goto block_60;
        }
        if (temp_r0_6 != 2) {
            goto block_109;
        }
        goto block_89;
    }
    M2C_FIELD(self->m_94, u8 *, 4) = 6U;
    self->m_6c += 1;
block_60:
    temp_r0_7 = self->m_94;
    if (M2C_FIELD(temp_r0_7, u8 *, 4) == 0) {
        u32 temp_r0_10;
        if (!(temp_r0_7 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 4)(temp_r0_7);
            self->m_94 = 0;
        }
block_63:
        self->m_6c += 1;
        goto block_89;
sw1_12:
        temp_r0_8 = self->m_6c;
        if (!(temp_r0_8 == 0)) {
            if (temp_r0_8 != 1) {
                goto block_71;
            }
        } else {
            temp_r0_9 = (Unk_DllSangoIntro_vtable_000083C8_Poly *) self->m_90;
            if (!(temp_r0_9 == 0)) {
                M2C_FIELD(M2C_FIELD(temp_r0_9, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 4)(temp_r0_9);
                self->m_90 = 0;
            }
            self->m_6c += 1;
        }
        temp_r0_10 = self->m_68;
        {
            u32 temp_r0_10_in = temp_r0_10;
            s32 h7 = 1;
            self->m_68 = temp_r0_10_in + h7 + ((0 - (((s32) (temp_r0_10_in + h7) / 20))) * 0x14);
        }
        self->m_6c = 0;
sw1_13:
block_71:
        temp_r0_11 = self->m_6c;
        if (!(temp_r0_11 == 0)) {
            switch (temp_r0_11) {
            case 1:
                goto block_76;
            case 2:
                break;
            default:
                goto block_109;
            }
        } else {
            M2C_FIELD(self->m_8c, u8 *, 4) = 6U;
            self->m_6c += 1;
block_76:
            temp_r0_12 = self->m_8c;
            if (M2C_FIELD(temp_r0_12, u8 *, 4) != 0) {
                goto block_109;
            }
            if (temp_r0_12 == 0) {
                goto block_63;
            }
            M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 4)(temp_r0_12);
            self->m_8c = 0;
            goto block_63;
sw1_14:
            temp_r0_13 = self->m_6c;
            if (!(temp_r0_13 == 0)) {
                switch (temp_r0_13) {
                case 1:
                    goto block_87;
                case 2:
                    break;
                default:
                    goto block_109;
                }
                goto block_89;
            }
            if (sub_DllSangoIntro_00000858(self->m_80) == 0) {
                goto block_109;
            }
            temp_r0_14 = self->m_80;
            if (!(temp_r0_14 == 0)) {
                M2C_FIELD(M2C_FIELD(temp_r0_14, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 4)(temp_r0_14);
                self->m_80 = 0;
            }
            self->m_6c += 1;
block_87:
            temp_r0_15 = self->m_84;
            if (temp_r0_15 == 0) {
                goto block_63;
            }
            sub_DllSangoIntro_00000860((u8 *)temp_r0_15);
            _ZdlPv();
            self->m_84 = 0;
            goto block_63;
        }
block_89:
        Piece1(self);
        var_r0_3 = 0;
        goto block_97;
sw1_15:
        if (!(self->m_88 == 0)) {
            _ZdlPv();
            self->m_88 = 0;
        }
        temp_r0_17 = self->m_68;
        {
            u32 temp_r0_17_in = temp_r0_17;
            s32 h8 = temp_r0_17_in + 1 + ((0 - (((s32) (temp_r0_17_in + 1) / 20))) * 0x14);
            self->m_68 = h8;
        }
        h5->m_6c = 0;
sw1_16:
        sub_DllSangoIntro_00005798(self);
        goto block_109;
sw1_17:
        temp_r0_18 = self->m_70;
        if (!(temp_r0_18 == 0)) {
            sub_DllSangoIntro_00000778(temp_r0_18);
            self->m_70 = 0;
        }
        sub_DllSangoIntro_00000868(self->m_4c, 0x10D);
        temp_r1 = self->m_68;
        u32 temp_r1_in = temp_r1;
        Piece3(self, temp_r1_in);
        var_r0_3 = 0;
block_97:
        self->m_6c = var_r0_3;
        goto block_109;
sw1_18:
        self->m_6c = 0;
        Unk_DllSangoIntro_vtable_000083C8 * self_in_2 = self;
        self_in_2->m_68 = 0x13;
        if (!(self->m_64 != 3)) {
            var_r0_4 = 2;
            goto block_108;
sw1_19:
        }
        temp_r0_19 = self->m_b8;
        if (!(temp_r0_19 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0_19, u8 **, 0), s32 (**)(u32), 4)(temp_r0_19);
            self->m_b8 = 0;
        }
        sub_DllSangoIntro_00000870(((u8 *)&self->m_30));
        temp_r0_20 = self->m_2c;
        if (!(temp_r0_20 == 0)) {
            M2C_FIELD(M2C_FIELD(temp_r0_20, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 4)(temp_r0_20);
            self->m_2c = 0;
        }
        Unk_DllSangoIntro_vtable_000083C8 * h3 = self;
        temp_r0_21 = M2C_FIELD(h3, u8 ***, 0x28);
        if (!(temp_r0_21 == 0)) {
            M2C_FIELD(*temp_r0_21, s32 (**)(u8 **), 4)(temp_r0_21);
            M2C_FIELD(self, u8 ***, 0x28) = 0;
        }
        M2C_FIELD(self, s32 *, 0x24) = 0;
        M2C_FIELD(self, Unk_main_Heap **, 0x20) = 0;
        temp_r1_2 = self->m_68;
        Unk_DllSangoIntro_vtable_000083C8 * self_in_3 = self;
        u32 h1 = temp_r1_2 + 1;
        self_in_3->m_6c = 0;
        u32 h6 = 0 - (((s32) (h1) / 20));
        self->m_68 = h1 + ((h6) * 0x14);
sw1_0:
block_107:
        var_r0_4 = 0;
block_108:
        self->m_60 = var_r0_4;
    }
block_109:
    temp_r0_22 = self->m_7c;
    if (!(temp_r0_22 == 0)) {
        sub_DllSangoIntro_0000114C((Unk_DllSangoIntro_flow_00000B24_A0 *) temp_r0_22);
    }
    temp_r5 = self->m_94;
    if (temp_r5 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x10)(temp_r5);
loop_113:
        temp_r0_23 = M2C_FIELD(temp_r5, u8 *, 4);
        switch (temp_r0_23) {
        case 1:
            goto sw2_1;
        case 2:
            goto sw2_2;
        case 3:
            goto sw2_3;
        case 4:
            goto sw2_4;
        case 5:
            goto sw2_5;
        case 6:
            goto sw2_6;
        case 7:
            goto sw2_7;
        case 8:
            goto sw2_8;
        case 9:
            goto sw2_9;
        case 10:
            goto sw2_10;
        case 11:
            goto sw2_11;
        case 0:
            goto sw2_0;
        default:
            goto block_115;
        }
block_115:
        goto block_139;
sw2_1:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x18)(temp_r5);
        goto block_140;
sw2_2:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x1C)(temp_r5);
        goto block_140;
sw2_3:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x20)(temp_r5);
        goto block_140;
sw2_4:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x24)(temp_r5);
        goto block_140;
sw2_5:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x28)(temp_r5);
        goto block_140;
sw2_6:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x2C)(temp_r5);
        goto block_140;
sw2_7:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x30)(temp_r5);
        goto block_140;
sw2_8:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x34)(temp_r5);
        goto block_140;
sw2_9:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x38)(temp_r5);
        goto block_140;
sw2_10:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x3C)(temp_r5);
        goto block_140;
sw2_11:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x40)(temp_r5);
        goto block_140;
sw2_0:
block_139:
        var_r0_5 = M2C_FIELD(M2C_FIELD(temp_r5, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x14)(temp_r5);
block_140:
        if (var_r0_5 == 0) {
            goto loop_113;
        }
    }
    temp_r5_2 = self->m_8c;
    if (temp_r5_2 != 0) {
        M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x10)(temp_r5_2);
loop_143:
        temp_r0_24 = M2C_FIELD(temp_r5_2, u8 *, 4);
        switch (temp_r0_24) {
        case 1:
            goto sw3_1;
        case 2:
            goto sw3_2;
        case 3:
            goto sw3_3;
        case 4:
            goto sw3_4;
        case 5:
            goto sw3_5;
        case 6:
            goto sw3_6;
        case 7:
            goto sw3_7;
        case 8:
            goto sw3_8;
        case 9:
            goto sw3_9;
        case 10:
            goto sw3_10;
        case 11:
            goto sw3_11;
        case 0:
            goto sw3_0;
        default:
            goto block_145;
        }
block_145:
        goto block_169;
sw3_1:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x18)(temp_r5_2);
        goto block_170;
sw3_2:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x1C)(temp_r5_2);
        goto block_170;
sw3_3:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x20)(temp_r5_2);
        goto block_170;
sw3_4:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x24)(temp_r5_2);
        goto block_170;
sw3_5:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x28)(temp_r5_2);
        goto block_170;
sw3_6:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x2C)(temp_r5_2);
        goto block_170;
sw3_7:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x30)(temp_r5_2);
        goto block_170;
sw3_8:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x34)(temp_r5_2);
        goto block_170;
sw3_9:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x38)(temp_r5_2);
        goto block_170;
sw3_10:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x3C)(temp_r5_2);
        goto block_170;
sw3_11:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x40)(temp_r5_2);
        goto block_170;
sw3_0:
block_169:
        var_r0_6 = M2C_FIELD(M2C_FIELD(temp_r5_2, u8 **, 0), s32 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 0x14)(temp_r5_2);
block_170:
        if (var_r0_6 == 0) {
            goto loop_143;
        }
        temp_r5_3 = self->m_8c;
        if (M2C_FIELD(temp_r5_3, u8 *, 4) != 5) {
            goto block_179;
        }
        if (M2C_FIELD(temp_r5_3, u8 *, 0x40) == 0) {
            goto block_179;
        }
        if (M2C_FIELD(temp_r5_3, s32 *, 0x44) != 0) {
            sub_DllSangoIntro_00000878(M2C_FIELD(temp_r5_3, s32 *, 0x74));
        }
        if (!(M2C_FIELD(temp_r5_3, s32 *, 0x48) == 0)) {
            temp_r7 = sub_DllSangoIntro_00000408();
            sp0[0] = (Unk_main_Heap *)0x1D;
            Unk_DllSangoIntro_vtable_000083C8_Poly * h0 = temp_r5_3;
            sub_DllSangoIntro_000001E0(temp_r7, M2C_FIELD(h0, s32 *, 0x98), 1, 0);
            sub_DllSangoIntro_00000880(temp_r7, M2C_FIELD(h0, s32 *, 0x98), 0, kept);
        }
    }
block_179:
    temp_r0_25 = self->m_80;
    if (!(temp_r0_25 == 0)) {
        M2C_FIELD(self->m_88, s8 *, 0x2C) = M2C_FIELD(M2C_FIELD(temp_r0_25, u8 **, 0), s8 (**)(Unk_DllSangoIntro_vtable_000083C8_Poly *), 8)(temp_r0_25);
    }
    temp_r0_26 = self->m_84;
    if (!(temp_r0_26 == 0)) {
        M2C_FIELD(self->m_88, s8 *, 0x2D) = sub_DllSangoIntro_00000888((u8 *)temp_r0_26);
    }
    return;
}
