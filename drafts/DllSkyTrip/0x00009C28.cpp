//! DllSkyTrip:0x00009C28 sub_DllSkyTrip_00009C28
#include "types.h"
#include "Vec3.h"
#include <new>
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "Unk_main_vtable_005E1930.h"
#include "Vec2f.h"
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


extern "C" u8 *sub_DllSkyTrip_00000190(u32 size, void* heap);
extern "C" s32 sub_DllSkyTrip_00000528(u8 **);
extern "C" s32 sub_DllSkyTrip_00000628(u8 **);
extern "C" s32 sub_DllSkyTrip_00000630(u8 **);
extern "C" s32 sub_DllSkyTrip_00000638(s32);
extern "C" s32 sub_DllSkyTrip_00000640(s32);
extern "C" s32 sub_DllSkyTrip_00000648(s32);
extern "C" s32 sub_DllSkyTrip_00000650(u8 **, int);
extern "C" s32 sub_DllSkyTrip_00000658(u8 **);
extern "C" s32 sub_DllSkyTrip_00000660(u8 **, int);
extern "C" s32 sub_DllSkyTrip_00000668(s32);
extern "C" void *sub_DllSkyTrip_00000670(void *self);  // D1 (d0fix)
extern "C" s32 sub_DllSkyTrip_00005F58(u8 *, int);
extern "C" s32 sub_DllSkyTrip_000060B0(Unk_DllSkyTrip_vtable_0000DFA0 *self);
extern "C" s32 sub_DllSkyTrip_000062A4(Unk_DllSkyTrip_vtable_0000DFA0 *self);













extern "C" void sub_DllSkyTrip_00009C28(Unk_DllSkyTrip_vtable_0000DFA0 *self) {
    u8 *self_t = (u8 *)self;
    void *temp_r0_8;
    s8 var_r1;
    void *temp_r5;
    void *temp_r5_2;
    u8 *var_r0;
    u8 var_r0_2;
    u8 **temp_r0_2;
    u8 **temp_r0_2_c;
    u8 **temp_r0_3;
    u8 **temp_r0_4;
    u8 **temp_r0_5;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    f32 first1;
    f32 first2;
    Unk_DllSkyTrip_vtable_0000DFA0 *self_in;
    f32 first3;
    f32 first4;
    f32 first5;
    s32 *at;
    f32 cx;
    f32 cy;
    f32 cz;
    switch (((u8) (self->m_a5))) {
    default:
        return;
    case 0:
        sub_DllSkyTrip_000060B0(self);
        sub_DllSkyTrip_000062A4(self);
        var_r0 = M2C_FIELD(self_t, u8 **, 0x150);
        if (var_r0 == 0) {
            var_r0 = sub_DllSkyTrip_00000190(0x30U, self->m_bc);
            if (var_r0 != 0) {
                first1 = M2C_FIELD(self, f32 *, 0xBC);
                first2 = M2C_FIELD(self, f32 *, 0xD0);
                self_in = self;
                first3 = M2C_FIELD(self_in, f32 *, 0xD4);
                first4 = M2C_FIELD(self_in->m_b4, f32 *, 0x14);
                first5 = M2C_FIELD(self_in, f32 *, 0x144);
                M2C_FIELD(var_r0, s32 *, 0x24) = 0;
                {
                    at = &M2C_FIELD(var_r0, s32 *, 0x28);
                    *at = 0;
                }
                M2C_FIELD(var_r0, s32 *, 0x2C) = 0;
                M2C_FIELD(var_r0, f32 *, 0) = first1;
                M2C_FIELD(var_r0, f32 *, 0x10) = first2;
                M2C_FIELD(var_r0, f32 *, 0x14) = first3;
                M2C_FIELD(var_r0, f32 *, 0x18) = first4;
                M2C_FIELD(var_r0, f32 *, 0x1C) = first5;
                {
                    cx = M2C_FIELD(self_in, f32 *, 0xC0);
                    cy = M2C_FIELD(self_in, f32 *, 0xC4);
                    cz = M2C_FIELD(self_in, f32 *, 0xC8);
                    M2C_FIELD(var_r0, f32 *, 4) = cx;
                    M2C_FIELD(var_r0, f32 *, 8) = cy;
                    M2C_FIELD(var_r0, f32 *, 0xC) = cz;
                }
                if (M2C_FIELD(self_in->m_20, u8 *, 4) == 0) {
                    var_r1 = 1;
                } else {
                    var_r1 = 0;
                }
                M2C_FIELD(var_r0, s8 *, 0x20) = var_r1;
            }
            self->m_150 = var_r0;
        }
        sub_DllSkyTrip_00005F58(var_r0, 0x3B);
        self->m_a5 += 1;
        return;
    case 1:
        temp_r0_2 = M2C_FIELD(self->m_150, u8 ***, 0x24);
        temp_r0_2_c = temp_r0_2;
        if ((temp_r0_2_c != 0) && (sub_DllSkyTrip_00000628(temp_r0_2_c) != 0)) {
            self->m_a8 = 1;
            temp_r0_3 = M2C_FIELD(self->m_150, u8 ***, 0x24);
            if (temp_r0_3 != 0) {
                sub_DllSkyTrip_00000630(temp_r0_3);
            }
            self->m_a5 += 1;
            return;
        }
        break;
    case 2:
        temp_r5 = self->m_150;
        if (M2C_FIELD(temp_r5, u8 ***, 0x24) != 0) {
            sub_DllSkyTrip_00000638(M2C_FIELD(temp_r5, s32 *, 0x2C));
            sub_DllSkyTrip_00000640(M2C_FIELD(temp_r5, s32 *, 0x2C));
            sub_DllSkyTrip_00000648(M2C_FIELD(temp_r5, s32 *, 0x2C));
            sub_DllSkyTrip_00000650(M2C_FIELD(temp_r5, u8 ***, 0x24), 1);
        }
        temp_r0_4 = M2C_FIELD(self->m_150, u8 ***, 0x24);
        if ((temp_r0_4 == 0) || (sub_DllSkyTrip_00000528(temp_r0_4) == 0)) {
            self->m_a8 = 0;
            temp_r0_5 = M2C_FIELD(self->m_150, u8 ***, 0x24);
            if (temp_r0_5 != 0) {
                sub_DllSkyTrip_00000658(temp_r0_5);
            }
            var_r0_2 = self->m_a5 + 1;
            self->m_a5 = var_r0_2;
            return;
        }
        break;
    case 3:
        temp_r5_2 = self->m_150;
        temp_r0_6 = M2C_FIELD(temp_r5_2, u8 ***, 0x24);
        if (temp_r0_6 != 0) {
            sub_DllSkyTrip_00000660(temp_r0_6, 1);
            temp_r0_7 = M2C_FIELD(temp_r5_2, u8 ***, 0x24);
            if (temp_r0_7 != 0) {
                M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 4)(temp_r0_7);
                {
                    u8 ***at_11 = &M2C_FIELD(temp_r5_2, u8 ***, 0x24);
                    *at_11 = 0;
                }
            }
            sub_DllSkyTrip_00000668(M2C_FIELD(temp_r5_2, s32 *, 0x2C));
            if ((temp_r0_8 = M2C_FIELD(temp_r5_2, void **, 0x2C)) != 0) {
                operator delete(sub_DllSkyTrip_00000670(temp_r0_8));
                {
                    s32 *at_12 = &M2C_FIELD(temp_r5_2, s32 *, 0x2C);
                    *at_12 = 0;
                }
            }
        }
        if (self->m_150 != 0) {
            operator delete(self->m_150);
            self->m_150 = 0;
        }
        self->m_168 = 2;
        var_r0_2 = self->m_a5 + 1;
        self->m_a5 = var_r0_2;
        return;
    case 4:
        if (self->m_168 == 5) {
            self->m_a7 = 1;
        }
        return;
    }
}
