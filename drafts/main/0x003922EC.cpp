//@flags: fpreg
//! 0x003922EC sub_main_003922EC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_main_cls_00391254.h"
#include "Unk_main_vtable_005DDA0C.h"
#include "Unk_main_vtable_005DDF40.h"
#include "Unk_main_vtable_005DDFFC.h"
#include "Unk_main_small_00353EDC.h"

// true if entry i exists
static __forceinline bool IsIndexValid(u32 i, u32 n) {
    if (i >= n) {
        return false;
    }
    return true;
}

extern "C" int sub_main_0039E1B8(...);
extern "C" int sub_main_00389530(...);
extern "C" int sub_main_00374EE0(...);
extern "C" int sub_main_0039BB80(...);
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
extern "C" s32 __aeabi_vec_dtor(...);
extern "C" s32 sub_main_00137EB0(...);
extern "C" s32 sub_main_003779D4(u8 *);
extern "C" s32 sub_main_0037F834(u8 *);
extern "C" s32 sub_main_003821F8(Unk_main_vtable_005DDA0C *self);
extern "C" s32 sub_main_0038B2EC(Unk_main_vtable_005DDF40 *self);
extern "C" s32 sub_main_00391254(Unk_main_cls_00391254 *);
extern "C" s32 sub_main_00391B74(Unk_main_vtable_005DDA0C *);
extern "C" u8 sub_main_00391EB4(u8 *, u32);
extern "C" Unk_main_Globals006173F0 data_006173F0;






extern s32 data_005DDC74;

static __forceinline Unk_main_vtable_005DDF40_Node * Step1(Unk_main_vtable_005DDF40_List * &temp_r4, Unk_main_vtable_005DDF40_Node *var_r5, u32 &temp_r7) {
    temp_r7 = (u32) MULTU_HI(0xAAAAAAAB, (((Unk_main_vtable_005DDF40_Node *) &M2C_FIELD(var_r5, u8 *, -((int)temp_r4->m_nodes))))) >> 4;
    Unk_main_vtable_005DDF40_Node * var_r5_in = var_r5;
    return var_r5_in;
}
extern "C" void sub_main_003922EC(Unk_main_vtable_005DDF40 *self, s32 arg1) {
    Unk_main_vtable_005DDF40 *self_s = self;
    Unk_main_vtable_005DDF40_Flags *temp_r0;
    Unk_main_vtable_005DDF40_List *temp_r4;
    Unk_main_vtable_005DDF40_Node *temp_r6;
    Unk_main_vtable_005DDF40_Node *temp_r8;
    Unk_main_vtable_005DDF40_Node *var_r5;
    s16 var_fp;
    s16 var_r4_4;
    s32 temp_r2;
    u32 temp_r0_12;
    u8 *temp_r0_5;
    u8 *temp_r4_2;
    u8 *temp_r4_3;
    u32 temp_r4_4;
    u8 *temp_r5;
    u32 temp_r7;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    void *temp_r0_11;
    u8 *temp_r0_2;
    void *temp_r0_6;
    void *temp_r0_7;
    void *temp_r0_8;
    u8 **temp_r0_10;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_9;
    u8 *temp_r5_2;
    u8 *temp_r5_3;
    u8 *temp_r6_2;
    u8 *temp_r6_3;
    sub_main_00391B74((Unk_main_vtable_005DDA0C *)self);
    var_fp = 0;
    if (!((s32) self->m_count <= 0)) {
        for (; (s32) self->m_count > (s32) var_fp; var_fp += 1) {
            Unk_main_vtable_005DDF40_Entry *list1 = self->m_entries;
            temp_r4 = list1[var_fp].m_list;
            temp_r8 = &temp_r4->m_end;
            var_r5 = temp_r4->m_end.m_next;
            if (!(var_r5 == temp_r8)) {
                do {
                    temp_r6 = var_r5->m_next;
                    var_r5->m_object->m_140 = 0;
                    var_r5->m_prev->m_next = var_r5->m_next;
                    var_r5->m_next->m_prev = var_r5->m_prev;
                    Unk_main_vtable_005DDF40_Node * temp_r6_in = temp_r6;
                    Unk_main_vtable_005DDF40_Node *var_r5_in = Step1(temp_r4, var_r5, temp_r7);
                    ((s32 (*)(Unk_main_vtable_005DDF40_Node *, void *)) temp_r4->m_reset)(var_r5_in, temp_r4->m_arg);
                    var_r5->m_prev = 0;
                    var_r5->m_next = 0;
                    temp_r0 = temp_r4->m_used;
                    if (!((u32) temp_r0->m_count <= temp_r7)) {
                        temp_r0_2 = temp_r0->m_bits;
                        temp_r0_2[temp_r7 >> 3] = temp_r0_2[temp_r7 >> 3] & ~(1 << (temp_r7 & 7));
                    }
                    var_r5 = temp_r6_in;
                    temp_r4->m_count -= 1;
                } while (temp_r6 != temp_r8);
            }
        }
    }
    temp_r5 = (u8 *) self->m_50;
    if (!(temp_r5 == 0)) {
        var_r4 = 0;
    } else {
        goto block_18;
    }
loop_9:
    { u8 ** rc = M2C_FIELD((temp_r5 + (var_r4 * 4)), u8 ***, 0); temp_r0_3 = rc; }
    if (!(temp_r0_3 == 0)) {
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **), 4)(temp_r0_3);
        M2C_FIELD((temp_r5 + (var_r4 * 4)), s32 *, 0) = 0;
    }
    temp_r6_2 = (u8 *)(temp_r5 + (var_r4 * 4));
    temp_r0_4 = M2C_FIELD(temp_r6_2, u8 ***, 0xC);
    if (!(temp_r0_4 == 0)) {
        M2C_FIELD(*temp_r0_4, s32 (**)(u8 **), 4)(temp_r0_4);
        M2C_FIELD(temp_r6_2, u8 ***, 0xC) = 0;
    }
    var_r4 += 1;
    if (var_r4 < 3U) {
        goto loop_9;
    }
    temp_r2 = M2C_FIELD(temp_r5, s32 *, 0x1C);
    if (!(temp_r2 == 0)) {
        if (data_006173F0.m_d0 == 0) {
            goto block_17;
        }
        sub_main_00137EB0(data_006173F0.m_d0, 0x30000, temp_r2);
    }
block_17:
    _ZdlPv(temp_r5);
    self->m_50 = 0;
block_18:
    temp_r0_5 = (u8 *) self->m_4c;
    if (temp_r0_5 != 0) {
        {
            {
                u8 * *g_10 = &M2C_FIELD(temp_r0_5, u8 **, 0x10);
                u8 * rc = (*g_10);
                temp_r5_2 = rc;
            }
        }
        if (temp_r5_2 == 0) {
            goto block_25;
        }
        sub_main_00391EB4((u8 *)self, M2C_FIELD(temp_r5_2, u32 *, 0x44));
        sub_main_00391EB4((u8 *)self, M2C_FIELD(temp_r5_2, u32 *, 0x14));
        var_r4_2 = 0;
        if (!(!IsIndexValid(0, (u32) M2C_FIELD(temp_r5_2, u32 *, 0x34)))) {
loop_23:
            sub_main_00391EB4((u8 *)self, M2C_FIELD((M2C_FIELD(temp_r5_2, s32 *, 0x38) + ((var_r4_2 * 0x18) + 4)), u32 *, 0));
            var_r4_2 += 1;
            if ((u32) M2C_FIELD(temp_r5_2, u32 *, 0x34) > var_r4_2) {
                goto loop_23;
            }
        }
        if (self->m_4c != 0) {
block_25:
            temp_r4_2 = (u8 *) self->m_4c;
            M2C_FIELD(temp_r4_2, s32 **, 0) = &data_005DDC74;
            sub_main_003821F8((Unk_main_vtable_005DDA0C *) temp_r4_2);
            _ZdlPv(temp_r4_2);
            self->m_4c = 0;
        }
    }
    temp_r4_3 = reinterpret_cast<u8 *>(self->m_48);
    if (!(temp_r4_3 == 0)) {
        sub_main_0037F834(temp_r4_3);
        __aeabi_vec_dtor(temp_r4_3 + 0x890, sub_main_0039BB80, 0x160, 6);
        __aeabi_vec_dtor(temp_r4_3 + 0x6C0, (u8 *(*)(Unk_main_vtable_005DDFFC *)) sub_main_00374EE0, 0x4C, 6);
        __aeabi_vec_dtor(temp_r4_3 + 0x400 + 0x224, (u8 *(*)(Unk_main_vtable_005DDFFC *)) sub_main_00374EE0, 0x4C, 2);
        __aeabi_vec_dtor(temp_r4_3 + 0x204, (u8 *(*)(Unk_main_vtable_005DDFFC *)) sub_main_00389530, 0xB0, 6);
        __aeabi_vec_dtor(temp_r4_3 + 0x84, (u8 *(*)(Unk_main_vtable_005DDFFC *)) sub_main_0039E1B8, 0x40, 6);
        __aeabi_vec_dtor(temp_r4_3 + 4, (u8 *(*)(Unk_main_vtable_005DDFFC *)) sub_main_0039E1B8, 0x40, 2);
        _ZdlPv(temp_r4_3);
        self->m_48 = 0;
    }
    if (!(self->m_44 == 0)) {
        var_r4_3 = 0;
    } else {
        goto block_36;
block_31:
        { s32 *g_10 = &M2C_FIELD(temp_r0_6, s32 *, 0x10); sub_main_00391EB4((u8 *)self, M2C_FIELD(M2C_FIELD(((*g_10) + (var_r4_3 * 4)), u8 **, 0), u32 *, 0x10));
        var_r4_3 += 1; }
}
    temp_r0_6 = self->m_44;
    if ((u32) M2C_FIELD(temp_r0_6, u32 *, 0xC) > var_r4_3) {
        goto block_31;
    }
    sub_main_003779D4((u8 *)temp_r0_6);
    temp_r0_7 = self->m_44;
    if (!(temp_r0_7 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_7, u8 **, 0), s32 (**)(void *), 4)(temp_r0_7);
    }
    self->m_44 = 0;
block_36:
    sub_main_0038B2EC(self);
    temp_r0_8 = self->m_38;
    if (!(temp_r0_8 == 0)) {
        if (!(M2C_FIELD(temp_r0_8, s32 *, 0x20) == 0)) {
            _ZdlPv();
            M2C_FIELD(self->m_38, s32 *, 0x20) = 0;
        }
        if (!(M2C_FIELD(self->m_38, s32 *, 0x1C) == 0)) {
            _ZdlPv();
            M2C_FIELD(self->m_38, s32 *, 0x1C) = 0;
        }
        if (!(M2C_FIELD(self->m_38, s32 *, 0x18) == 0)) {
            _ZdlPv();
            M2C_FIELD(self->m_38, s32 *, 0x18) = 0;
        }
        if (!(M2C_FIELD(self->m_38, s32 *, 0x14) == 0)) {
            _ZdlPv();
            M2C_FIELD(self->m_38, s32 *, 0x14) = 0;
        }
        if (!(M2C_FIELD(self->m_38, s32 *, 0x10) == 0)) {
            _ZdlPv();
            M2C_FIELD(self->m_38, s32 *, 0x10) = 0;
        }
        _ZdlPv((u32) self->m_38);
        self->m_38 = 0;
    }
    temp_r4_4 = self->m_34;
    if (!(temp_r4_4 == 0)) {
        (*M2C_FIELD(temp_r4_4, s32 (***)(u32), 0))(temp_r4_4);
        temp_r0_9 = M2C_FIELD(temp_r4_4, u8 ***, 4);
        M2C_FIELD(*temp_r0_9, s32 (**)(u8 **, u32), 0xC)(temp_r0_9, temp_r4_4);
        self->m_34 = 0;
    }
    var_r4_4 = 0;
    if (!((s32) self->m_20 <= 0)) {
        do {
            temp_r5_3 = M2C_FIELD(((u8 *)self->m_30 + (var_r4_4 * 0xC)), u8 **, 0);
            if (!(temp_r5_3 == 0)) {
                temp_r6_3 = M2C_FIELD(temp_r5_3, u8 **, 4);
                if (!(temp_r6_3 == 0)) {
                    (*M2C_FIELD(temp_r6_3, s32 (***)(u8 *), 0))(temp_r6_3);
                    temp_r0_10 = M2C_FIELD(temp_r6_3, u8 ***, 4);
                    M2C_FIELD(*temp_r0_10, s32 (**)(u8 **, u8 *), 0xC)(temp_r0_10, temp_r6_3);
                    M2C_FIELD(temp_r5_3, u8 **, 4) = 0;
                }
                _ZdlPv((u32) temp_r5_3);
            }
            var_r4_4 += 1;
        } while ((s32) self->m_20 > (s32) var_r4_4);
    }
    _ZdlPv((u32) self->m_30);
    self->m_30 = 0;
    self->m_20 = 0;
    sub_main_00391254((Unk_main_cls_00391254 *) self);
    temp_r0_11 = self->m_40;
    if (!(temp_r0_11 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_11, u8 **, 0), s32 (**)(void *), 4)(temp_r0_11);
        self->m_40 = 0;
    }
    temp_r0_12 = self->m_3c;
    if (!(temp_r0_12 == 0)) {
        M2C_FIELD(M2C_FIELD(temp_r0_12, u8 **, 0), s32 (**)(u32), 4)(temp_r0_12);
        self_s->m_3c = 0;
    }
    self_s->m_count = 0;
    self_s->m_20 = 0;
    self_s->m_entries = 0;
    self_s->m_30 = 0;
    self_s->m_34 = 0;
    self_s->m_38 = 0;
    self_s->m_40 = 0;
    self_s->m_44 = 0;
    self_s->m_48 = 0;
    self_s->m_4c = 0;
    self_s->m_50 = 0;
    return;
}
