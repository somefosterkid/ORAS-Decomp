//! DllUSGymElec:0x0000248C sub_DllUSGymElec_0000248C
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllUSGymElec/Unk_DllUSGymElec_vtable_00005198.h"
#include "Unk_main_vtable_005DDC24.h"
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


extern "C" s32 sub_DllUSGymElec_00000244(...);

extern Unk_main_vtable_005DDC24 data_DllUSGymElec_0000697C;
extern Unk_main_vtable_005DDC24 data_DllUSGymElec_00006988;
extern Unk_main_vtable_005DDC24 data_DllUSGymElec_00006994;
extern Unk_main_vtable_005DDC24 data_DllUSGymElec_000069A0;

static inline void G6H_248C_156(s32& arg1_c79, s32 arg1);
//! DllUSGymElec:0x0000248C sub_DllUSGymElec_0000248C
extern "C" void sub_DllUSGymElec_0000248C(Unk_DllUSGymElec_vtable_00005198 *self, s32 arg1) {
    s32 arg1_c95 = arg1;
    s32 arg1_c79;
    Unk_DllUSGymElec_vtable_00005198 *self_s = self;
    Unk_main_vtable_005DDC24 *var_r6;
    Unk_main_vtable_005DDC24 *var_r8;
    s32 var_r4;
    u8 **temp_r0_2;
    u8 **temp_r0_2_c;
    u8 *temp_r0;
    

    var_r8 = 0;
    G6H_248C_156(arg1_c79, arg1_c95);
    var_r6 = 0;
    arg1_c79 = arg1;
    switch (arg1_c79) {
    default:
        break;
    case 0:
    case 1:
    case 2:
    case 6:
    case 7:
    case 8:
        var_r8 = &data_DllUSGymElec_0000697C;
        var_r6 = self->m_b8;
        break;
    case 3:
    case 4:
    case 5:
    case 9:
    case 10:
    case 11:
        var_r8 = &data_DllUSGymElec_00006988;
        var_r6 = self->m_10c;
        break;
    case 12:
    case 13:
    case 14:
    case 18:
    case 19:
    case 20:
    case 24:
    case 25:
    case 26:
        var_r8 = &data_DllUSGymElec_00006994;
        var_r6 = self->m_160;
        break;
    case 15:
    case 16:
    case 17:
    case 21:
    case 22:
    case 23:
    case 27:
    case 28:
    case 29:
        var_r8 = &data_DllUSGymElec_000069A0;
        var_r6 = self->m_1b4;
        break;
    }
    var_r4 = 0;
    do {
        temp_r0 = (u8 *)(self->m_8);
        
        sub_DllUSGymElec_00000244((self->m_c), M2C_FIELD((temp_r0 + 0x24), s32 *, 8), M2C_FIELD(temp_r0, s32 *, 0x24), M2C_FIELD((((Unk_main_vtable_005DDC24 *) &M2C_FIELD(var_r8, u8 *, (var_r4 * 4)))), s32 *, 0), ((Unk_DllUSGymElec_vtable_00005198 *) &M2C_FIELD(self, u8 *, ((var_r4 + arg1_c79) * 4) + 0x18)), &var_r6[var_r4], 0);
        var_r4 += 1;
    } while (var_r4 < 3);
    var_r4 = 0;
    u8 **temp_r0_3;
    do {
        u8 *obj8 = (u8 *)(self->m_8);
        Unk_DllUSGymElec_vtable_00005198 *temp_r8 = ((Unk_DllUSGymElec_vtable_00005198 *) &M2C_FIELD(self, u8 *, ((var_r4 + arg1_c79) * 4)));
        Unk_DllUSGymElec_vtable_00005198 * temp_r8_t26 = temp_r8;
        temp_r0_2 = M2C_FIELD(temp_r8_t26, u8 ***, 0x18);
        temp_r0_2_c = temp_r0_2;
        M2C_FIELD(*temp_r0_2_c, s32 (**)(u8 **, s32, Unk_main_vtable_005DDC24 *, s32, s32, Unk_main_vtable_005DDC24 *, s32), 0x108)(temp_r0_2_c, M2C_FIELD(obj8, s32 *, 0x2C), &var_r6[var_r4], 0, 0, (Unk_main_vtable_005DDC24 *)-2, 0);
        temp_r0_3 = M2C_FIELD(temp_r8, u8 ***, 0x18);
        M2C_FIELD(*temp_r0_3, s32 (**)(u8 **, s32, f32), 0xD4)(temp_r0_3, 0, 0.0f);
        var_r4 += 1;
    } while (var_r4 < 3);
}
static inline void G6H_248C_156(s32& arg1_c79, s32 arg1) { arg1_c79 = arg1; }

