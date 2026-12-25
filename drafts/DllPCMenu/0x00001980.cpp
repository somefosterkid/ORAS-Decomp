//@flags: fpreg
//! DllPCMenu:0x00001980 sub_DllPCMenu_00001980
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllPCMenu/Unk_DllPCMenu_this_00001980.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005E1930.h"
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
extern "C" s32 sub_DllPCMenu_000002A8(u32);
extern "C" u8 *sub_DllPCMenu_000002F8(u32 size, Unk_main_Heap* heap);
extern "C" u32 sub_DllPCMenu_00000370(u8 *, f32 *, s32, u32, s32, s32);
extern "C" s32 sub_DllPCMenu_00000378(...);
extern "C" s32 sub_DllPCMenu_00002778(Unk_DllPCMenu_this_00001980 *self, s32, Unk_main_vtable_005E1930 *, Unk_main_vtable_005E1930 *, s32);




extern s32 data_DllPCMenu_00003000;
extern s32 data_DllPCMenu_00005204;
extern s32 data_DllPCMenu_0000521C;

static __forceinline void SetPair(Unk_DllPCMenu_this_00001980 *self, u32 a, u32 b) {
    self->m_6C = a;
    self->m_70 = b;
}

static __forceinline const s32 & Step1(Unk_DllPCMenu_this_00001980 * &self, s32 arg1, s32 *var_r0, s32 * &var_r0_2, s32 var_r4, s32 *temp_r2) {
    if (arg1 == 0) {
        var_r0 = &data_DllPCMenu_00005204;
    } else {
        var_r0 = &data_DllPCMenu_0000521C;
    }
    var_r0_2 = M2C_FIELD(((s32 *)((u8 *)(var_r0) + (var_r4 * 4))), s32 **, 0);
    const s32 &key = 0x60003;
    f32 first2 = M2C_FIELD(temp_r2, f32 *, 4);
    f32 first3 = M2C_FIELD(temp_r2, f32 *, 8);
    f32 first4 = M2C_FIELD(temp_r2, f32 *, 0xC);
    f32 first5 = M2C_FIELD(temp_r2, f32 *, 0x10);
    f32 first6 = M2C_FIELD(temp_r2, f32 *, 0x14);
    f32 first7 = M2C_FIELD(temp_r2, f32 *, 0x18);
    f32 first8 = M2C_FIELD(temp_r2, f32 *, 0x1C);
    f32 ahead = M2C_FIELD(temp_r2, f32 *, 0);
    f32 first1 = ahead;
    self->m_48 = first1;
    self->m_4C = first2;
    self->m_50 = first3;
    self->m_54 = first4;
    self->m_58 = first5;
    self->m_5C = first6;
    self->m_60 = first7;
    self->m_64 = first8;
    u32 c0 = M2C_FIELD(&data_DllPCMenu_00003000, u32 *, 0xC0);
    u32 c4 = M2C_FIELD(&data_DllPCMenu_00003000, u32 *, 0xC4);
    self->m_68 = c0;
    SetPair(self, c4, var_r4);
    return key;
}
extern "C" void sub_DllPCMenu_00001980(Unk_DllPCMenu_this_00001980 *self, s32 arg1, u8 *arg2, s32 arg3, Unk_main_vtable_005E1930 *arg4) {
    u32 v_70;
    Unk_main_vtable_005E1930 *arg4_in;
    s32 *var_r0;
    s32 *var_r0_2;
    s32 temp_ip;
    s32 temp_ip_2;
    s32 var_r1;
    s32 var_r4;
    u32 temp_r0_2;
    u32 var_r4_2;
    void *temp_r0;
    s32 *temp_r2;
    Unk_DllPCMenu_this_00001980 *temp_r2_2;
    {
        u8 *var_r0_3;
        u8 *var_r6;
        temp_r0 = self->m_18;
        var_r6 = arg2;
        var_r4 = arg3;
        if (temp_r0 != 0) {
            M2C_FIELD(M2C_FIELD(temp_r0, u8 **, 0), s32 (**)(void *), 4)(temp_r0);
            self->m_18 = 0;
        }
        temp_r0_2 = self->m_1C;
        if (temp_r0_2 != 0) {
            sub_DllPCMenu_000002A8(temp_r0_2);
            _ZdlPv();
            self->m_1C = 0;
        }
        temp_r2 = (s32 *)((u8 *)(&data_DllPCMenu_00003000) + 0xA0);
        const s32 & key = Step1(self, arg1, var_r0, var_r0_2, var_r4, temp_r2);
        if (var_r4 != 0) {
            var_r1 = 0;
            for (;;) {
                temp_r2_2 = ((Unk_DllPCMenu_this_00001980 *) &M2C_FIELD(self, u8 *, (var_r1 * 8)));
                var_r4 -= 1;
                M2C_FIELD(temp_r2_2, s32 *, 0x24) = (s32) M2C_FIELD(var_r6, s32 *, 0);
                temp_ip = *var_r0_2;
                var_r0_2 = (s32 *)((u8 *)(var_r0_2) + 4);
                var_r1 += 1;
                M2C_FIELD(temp_r2_2, s32 *, 0x20) = temp_ip;
                temp_ip_2 = M2C_FIELD(var_r6, s32 *, 0);
                var_r6 += 4;
                M2C_FIELD(temp_r2_2, s32 *, 0x48) = temp_ip_2;
                if (var_r4 == 0) {
                    break;
                }
            }
        }
        v_70 = self->m_70;
        arg4_in = arg4;
        sub_DllPCMenu_00002778(self, ((s32) self->unk_20), (Unk_main_vtable_005E1930 *) v_70, arg4_in, key);
        var_r4_2 = self->m_70;
        f32 *pos = &self->m_48;
        var_r0_3 = sub_DllPCMenu_000002F8(0x38U, (Unk_main_Heap *) self->m_0);
        if (var_r0_3 != 0) {
            var_r0_3 = (u8 *) sub_DllPCMenu_00000370(var_r0_3, pos, 5, self->m_0, 0, 1);
        }
        self->m_1C = (u32) var_r0_3;
    }
    if ((s32) var_r4_2 >= 5) {
        return;
    }
    for (;;) {
        sub_DllPCMenu_00000378(self->m_1C, (u8) var_r4_2, 0);
        var_r4_2 += 1;
        if (!((s32) var_r4_2 < 5)) {
            return;
        }
    }
}
