//@flags: fpreg
//! DllSkyTrip:0x0000992C sub_DllSkyTrip_0000992C
class Unk_main_vtable_005DECDC;
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;
#include "DllSkyTrip/Unk_DllSkyTrip_vtable_0000DFA0.h"
#include "Unk_main_vtable_005DF560.h"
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


#include "Vec3.h"
extern "C" u8 *sub_DllSkyTrip_00000190(u32 size, void* heap);
extern "C" u8 *sub_DllSkyTrip_00000260(void);
extern "C" s32 sub_DllSkyTrip_000003B8(...);
extern "C" s32 sub_DllSkyTrip_00000438(void* a, u32 b, u32 c, u32 d);
extern "C" u32 sub_DllSkyTrip_00000598(...);
extern "C" Unk_main_vtable_005DECDC *sub_DllSkyTrip_000005A0();
extern "C" s32 sub_DllSkyTrip_000005A8(...);
extern "C" Unk_DllSkyTrip_vtable_0000DFA0_Poly *sub_DllSkyTrip_000005B0(...);
extern "C" s32 sub_DllSkyTrip_000005B8(...);
extern "C" s32 sub_DllSkyTrip_000005C0(...);
extern "C" u32 sub_DllSkyTrip_000005C8(...);
extern "C" u8 *sub_DllSkyTrip_000005D0(...);
extern "C" s32 sub_DllSkyTrip_000005D8(...);
extern "C" u8 *sub_DllSkyTrip_000005E0(...);
extern "C" s32 sub_DllSkyTrip_000005E8(u8 *, int);
extern "C" s32 sub_DllSkyTrip_000005F0(...);
extern "C" s32 sub_DllSkyTrip_000005F8(...);
extern "C" s32 sub_DllSkyTrip_00000600(...);
extern "C" s32 sub_DllSkyTrip_00000608(...);
extern "C" s32 sub_DllSkyTrip_00000610(...);
extern "C" s32 sub_DllSkyTrip_00000618(...);
extern "C" s32 sub_DllSkyTrip_00000620(...);
extern "C" s32 sub_DllSkyTrip_00006218(Unk_DllSkyTrip_vtable_0000DFA0 *self, Unk_main_vtable_005DF560 *);
extern "C" s32 sub_DllSkyTrip_000062A4(Unk_DllSkyTrip_vtable_0000DFA0 *self);




















extern s32 data_DllSkyTrip_0000D010;
extern s32 data_DllSkyTrip_0000D018;
extern s32 data_DllSkyTrip_0000DB4C;
extern s32 data_DllSkyTrip_0000DB60;

static __forceinline u8 * Step1(Unk_DllSkyTrip_vtable_0000DFA0 *self, s32 *sp34) {
    u8 *var_r0_2;
    sp34[0] = 0x400;
    sp34[8] = 0x400;
    M2C_FIELD(sp34, s8 *, 0x38) = 1;
    var_r0_2 = sub_DllSkyTrip_00000190(0x6CU, self->m_bc);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSkyTrip_000005D0(var_r0_2, self->m_c4, self->m_c8, &sp34[0]);
    }
    return var_r0_2;
}
static __forceinline u8 * Step2(Unk_DllSkyTrip_vtable_0000DFA0 *self, s32 *sp34, s32 temp_r0_2) {
    u8 *var_r0_2;
    u8 *obj;
    sp34[9] = 0x100;
    sp34[10] = 0x100;
    sp34[11] = 0x80;
    sp34[7] = 0x40;
    sp34[12] = 0x100;
    sp34[13] = 0x100;
    var_r0_2 = Step1(self, sp34);
    self->m_d0 = var_r0_2;
    sub_DllSkyTrip_000062A4(self);
    obj = sub_DllSkyTrip_00000190(0xCU, self->m_bc);
    if (obj != 0) {
        temp_r0_2 = sub_DllSkyTrip_000005D8(self->m_13c, 0);
        obj = sub_DllSkyTrip_000005E0(obj, self->m_bc, self->m_c0, self->m_148, self->m_144, self->m_14c, temp_r0_2, 1, 0, 0xA0, -0xA, 0, 0, 0);
    }
    return obj;
}
extern "C" void sub_DllSkyTrip_0000992C(Unk_DllSkyTrip_vtable_0000DFA0 *self) {
    s32 sp34[15];
    Vec3 sp28;
    Unk_DllSkyTrip_vtable_0000DFA0_Poly *var_r0;
    s32 temp_r0_2;
    Unk_main_vtable_005DECDC *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *var_r0_2;
    u8 *obj;
    self->m_140 = (Unk_SkyTripBuildSrc *) (sub_DllSkyTrip_00000260());
    temp_r0 = sub_DllSkyTrip_000005A0();
    self->m_144 = temp_r0;
    sub_DllSkyTrip_000005A8(temp_r0, self->m_c8);
    self->m_148 = sub_DllSkyTrip_00000598(self->m_140);
    var_r0 = (Unk_DllSkyTrip_vtable_0000DFA0_Poly *)(sub_DllSkyTrip_00000190(0x40U, self->m_bc));
    if (var_r0 != 0) {
        var_r0 = sub_DllSkyTrip_000005B0(var_r0, self->m_cc);
    }
    self->m_13c = var_r0;
    sub_DllSkyTrip_000005B8(var_r0, self->m_cc, 0x80, 0x14);
    sub_DllSkyTrip_000005C0(self->m_13c, self->m_cc, 0, 0, 0);
    {
        Unk_DllSkyTrip_vtable_0000DFA0 * self_in = self;
        self_in->m_14c = sub_DllSkyTrip_000005C8(self_in->m_13c);
    }
    sp34[3] = 0x100;
    sp34[4] = 0x40;
    sp34[2] = 0x100;
    sp34[1] = 8;
    sp34[5] = 0x40;
    Unk_DllSkyTrip_vtable_0000DFA0 * arg2_0 = self;
    sp34[6] = 0x40;
    obj = Step2(arg2_0, sp34, temp_r0_2);
    self->m_b8 = obj;
    u8 * arg1_0 = obj;
    sub_DllSkyTrip_000005E8(arg1_0, 0);
    sub_DllSkyTrip_000005F0(self->m_13c, &data_DllSkyTrip_0000DB4C, 1, 2, self->m_cc, 1, 0x10000);
    sub_DllSkyTrip_000005F8(self->m_13c, &data_DllSkyTrip_0000DB60, 0, 2, 1, 0);
    sub_DllSkyTrip_000003B8(self->m_13c, 0, 1);
    sub_DllSkyTrip_000003B8(self->m_13c, 1, 0);
    self->m_174 = -1U;
    self->m_170 = 0;
    self->m_180 = -1U;
    sub_DllSkyTrip_00000600(&sp28, self->m_13c, 0, 0xD);
    self->m_18c = M2C_FIELD(&sp28, u32 *, 0x0);
    sub_DllSkyTrip_00000600(&sp28, self->m_13c, 0, 0xB);
    self->m_190 = M2C_FIELD(&sp28, u32 *, 0x0);
    sub_DllSkyTrip_00000608(self->m_13c, self->m_148, 0, &data_DllSkyTrip_0000D010, self->m_cc, 0);
    sub_DllSkyTrip_00000610(self->m_13c, self->m_144, 0, 0, &data_DllSkyTrip_0000D018, (u32) self->m_cc, 0);
    sub_DllSkyTrip_00000618(self->m_13c, 0x2F, 1, self->m_cc, 8);
    sub_DllSkyTrip_00006218(self, (Unk_main_vtable_005DF560 *)-1);
    sub_DllSkyTrip_00000620(self->m_13c, 0, 0x15, 0xA);
    sub_DllSkyTrip_00000438(self->m_13c, 0U, 9U, 0U);
    temp_r0_3 = sub_DllSkyTrip_00000190(0x24U, self->m_bc);
    if (temp_r0_3 != 0) {
        M2C_FIELD(temp_r0_3, s8 *, 0x1C) = 0;
    }
    self->m_15c = temp_r0_3;
    temp_r0_4 = sub_DllSkyTrip_00000190(4U, self->m_bc);
    if (temp_r0_4 != 0) {
        M2C_FIELD(temp_r0_4, Unk_DllSkyTrip_vtable_0000DFA0 **, 0) = self;
    }
    self->m_194 = temp_r0_4;
}
