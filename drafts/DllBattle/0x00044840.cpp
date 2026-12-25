//@flags: fpreg
//! DllBattle:0x00044840 sub_DllBattle_00044840
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_this_0005D63C.h"
#include "DllBattle/Unk_DllBattle_vtable_000E51A0.h"
#include "DllBattle/StateTrace.h"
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


extern "C" s32 sub_DllBattle_00000230(u32);
extern "C" s32 sub_DllBattle_000011C8(int, int);
extern "C" s32 sub_DllBattle_0005CA54(u8 **);
extern "C" s32 sub_DllBattle_0005CB4C(u8 **, f32);
extern "C" s32 sub_DllBattle_0005CC30(Unk_DllBattle_this_0005D63C *self);
extern "C" s32 sub_DllBattle_0005E13C(Unk_DllBattle_vtable_000E57E0 *self, s32);
extern "C" s32 sub_DllBattle_0005E560(Unk_DllBattle_vtable_000E57E0 *self);
extern "C" s32 sub_DllBattle_0005E740(Unk_DllBattle_vtable_000E51A0 *self);
extern "C" s32 sub_DllBattle_00061A18(Unk_DllBattle_vtable_000E57E0 *self, s32, s32);
extern "C" Unk_DllBattle_StateTrace data_DllBattle_00109364;




extern "C" s32 sub_DllBattle_00044840(Unk_DllBattle_vtable_000E57E0 *self) {
    Unk_DllBattle_Obj *temp_r0_4;
    Unk_DllBattle_Obj *temp_r6_2;
    Unk_DllBattle_Sub190 *temp_r0_2;
    Unk_DllBattle_Sub190 *temp_r6_3;
    s32 var_r4_3;
    u32 temp_r0;
    s32 var_r4;
    s32 var_r4_2;
    u8 **temp_r6;
    const int kHeld15FB = 0x15FB;
    if (!(data_DllBattle_00109364.m_step == kHeld15FB)) {
        data_DllBattle_00109364.m_step = kHeld15FB;
    }
    temp_r0 = self->m_6bc;
    switch (temp_r0) {
    case 0:
        if (!(sub_DllBattle_0005E560(self) == 0)) {
            self->m_6bc = 1;
            sub_DllBattle_0005E13C(self, 0);
            var_r4 = 0;
            do {
                temp_r6 = M2C_FIELD((((Unk_DllBattle_vtable_000E57E0 *) &M2C_FIELD(self, u8 *, (((u8) var_r4) * 4)))), u8 ***, 0x154);
                if (!(temp_r6 == 0)) {
                    if (M2C_FIELD(*temp_r6, s32 (**)(u8 **), 0x98)(temp_r6) != 0) {
                        sub_DllBattle_0005CB4C(temp_r6, 1.0f);
                        sub_DllBattle_0005CA54(temp_r6);
                    }
                }
                var_r4 += 1;
            } while ((s32) var_r4 < 6);
            return 0;
        case 1:
            var_r4_2 = 0;
            if (!((s32) self->field_2C8 <= 0)) {
                do {
                    temp_r0_2 = self->m_190;
                    temp_r6_2 = (Unk_DllBattle_Obj *) (temp_r0_2->m_8e4[(u8) var_r4_2]);
                    if (!(temp_r6_2 == 0)) {
                        M2C_FIELD(M2C_FIELD(temp_r6_2, u8 **, 0), s32 (**)(Unk_DllBattle_Obj *, s32), 0xC)(temp_r6_2, M2C_FIELD(M2C_FIELD(((Unk_DllBattle_Obj *) (temp_r0_2->m_0)), u8 **, 0), s32 (**)(Unk_DllBattle_Obj *), 0x40)(((Unk_DllBattle_Obj *) (temp_r0_2->m_0))));
                    }
                    var_r4_2 += 1;
                } while ((s32) self->field_2C8 > (s32) var_r4_2);
            }
            sub_DllBattle_0005E740((Unk_DllBattle_vtable_000E51A0 *) &self->m_190->m_288);
            temp_r6_3 = self->m_190;
            var_r4_3 = 0;
            do {
                temp_r0_4 = (Unk_DllBattle_Obj *) (temp_r6_3->m_8e4[var_r4_3]);
                if (!(temp_r0_4 == 0)) {
                    M2C_FIELD(M2C_FIELD(temp_r0_4, u8 **, 0), s32 (**)(Unk_DllBattle_Obj *), 0x1C)(temp_r0_4);
                }
                var_r4_3 += 1;
            } while (var_r4_3 < 6);
            sub_DllBattle_0005E740((Unk_DllBattle_vtable_000E51A0 *) &temp_r6_3->m_288);
            sub_DllBattle_0005CC30((Unk_DllBattle_this_0005D63C *) self->m_190);
            sub_DllBattle_00061A18(self, 0, 0);
            sub_DllBattle_000011C8(0, 2);
            self->m_6bc = 2;
        default:
        }
        return 0;
    case 2:
        return sub_DllBattle_00000230(temp_r0);
    }
}
