//! DllBattle:0x0007DFEC sub_DllBattle_0007DFEC
#include "types.h"
#include "Vec3.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllBattle/Unk_DllBattle_flow_0007D5AC_A0.h"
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
#define M2C_BITWISE(type, expr) ((type)(expr))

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


extern "C" u8 *sub_DllBattle_00000190(void);
extern "C" void* sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" s32 sub_DllBattle_000002B8(...);
extern "C" s32 sub_DllBattle_00000320(...);
extern "C" s32 sub_DllBattle_00000328(...);
extern "C" s32 sub_DllBattle_00000330(...);
extern "C" s32 sub_DllBattle_00000338(...);
extern "C" s32 sub_DllBattle_00000340(...);
extern "C" void sub_DllBattle_00000348(void* a, void* b, u32 c, u32 d);
extern "C" s32 sub_DllBattle_00000658(...);
extern "C" u8 **sub_DllBattle_00000948(...);
extern "C" s32 sub_DllBattle_00000950(...);
extern "C" s32 sub_DllBattle_00000B60(...);
extern "C" s32 sub_DllBattle_00000B68(...);
extern "C" s32 sub_DllBattle_00001A98(...);
extern "C" s32 sub_DllBattle_00001B38(...);
extern "C" s32 sub_DllBattle_00001B48(...);
extern "C" int sub_DllBattle_00001B70(void* p, s32);
extern "C" s32 sub_DllBattle_00001BD8(...);
extern "C" s32 sub_DllBattle_00001BE0(...);
extern "C" s32 sub_DllBattle_00001BE8(...);
extern "C" s32 sub_DllBattle_00001BF0(...);
extern "C" s32 sub_DllBattle_00001BF8(s32, u8 *, s32, int);
extern "C" s32 sub_DllBattle_00001C00(...);
extern "C" s32 sub_DllBattle_00001C08(...);






















extern s32 data_DllBattle_000E3014;
extern s32 data_DllBattle_000E303C;
extern s32 data_DllBattle_00109364;
extern s32 data_DllBattle_00109378;
extern s32 data_DllBattle_0010964C;
extern s32 data_DllBattle_00109A28;

static __forceinline void * Step1(Unk_DllBattle_flow_0007D5AC_A0 *self, void *var_r0_2) {
    if (var_r0_2 != 0) {
        var_r0_2 = (u8 *) sub_DllBattle_00001BF0(var_r0_2, sub_DllBattle_00001B48(self->m_c));
    }
    return var_r0_2;
}
extern "C" void sub_DllBattle_0007DFEC(Unk_DllBattle_flow_0007D5AC_A0 *self, s32 arg1) {
    void *temp_r1;
    u8 **temp_r0_2;
    u8 **var_r0_3;
    void *var_r0;
    void *var_r0_2;
    var_r0 = sub_DllBattle_000001E8(0x40U, M2C_FIELD(self->m_0, u8 **, 4));
    if (var_r0 != 0) {
        var_r0 = (u8 *) sub_DllBattle_00000320(var_r0, self->m_0);
    }
    self->m_c = static_cast<Unk_DllTownmap_Window *>(var_r0);
    sub_DllBattle_00000328((s32) var_r0, self->m_0, 0x80, 0xA);
    sub_DllBattle_00000330(self->m_c, self->m_0, 1, 0, 0);
    sub_DllBattle_00000338(self->m_c, &data_DllBattle_000E3014, 2, 1, self->m_0, 1, 0x10000);
    sub_DllBattle_00001BD8(self->m_c, &data_DllBattle_000E3014, 2);
    sub_DllBattle_00000340(self->m_c, &data_DllBattle_000E303C, 0, 1, 0, 0);
    sub_DllBattle_00001BE0(self->m_c, 0, &data_DllBattle_0010964C, 5);
    sub_DllBattle_00001BE8(self->m_c, 0x9F, 1, self->m_0, 8);
    var_r0_2 = sub_DllBattle_000001E8(0x18U, M2C_FIELD(self->m_0, u8 **, 4));
    var_r0_2 = Step1(self, var_r0_2);
    self->m_10 = (s32) var_r0_2;
    temp_r1 = self->m_0;
    s32 arg2_0 = (s32) var_r0_2;
    sub_DllBattle_00001BF8(arg2_0, M2C_FIELD(temp_r1, u8 **, 4), M2C_FIELD(temp_r1, s32 *, 0x10), 1);
    if (!(M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x14) & 1) && (sub_DllBattle_00000B60(&data_DllBattle_00109378) != 0)) {
        M2C_FIELD(&data_DllBattle_00109A28, Vec3 *, 0).Set(0.0f, -290.0f, 0.0f);
        f32 word0 = (f32) (1.0f);
        f32 word1 = (f32) (1.0f);
        {
            f32 *at = &M2C_FIELD(&data_DllBattle_00109A28, f32 *, 0xC);
            *at = word0;
        }
        M2C_FIELD(&data_DllBattle_00109A28, f32 *, 0x10) = word1;
        M2C_FIELD(&data_DllBattle_00109A28, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        sub_DllBattle_00000B68(&data_DllBattle_00109378);
    }
    sub_DllBattle_00001C00(self->m_10, &data_DllBattle_00109A28, 0);
    sub_DllBattle_00001B70((u8 *) self->m_10, 1);
    sub_DllBattle_00001C08(self->m_10, 1);
    var_r0_3 = (u8 **) (sub_DllBattle_000001E8(0xF0U, M2C_FIELD(self->m_0, u8 **, 4)));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllBattle_00000948(var_r0_3, self->m_4, sub_DllBattle_00001B38(self->m_c, 0), 1, M2C_FIELD(self->m_0, u8 **, 4), 0);
    }
    M2C_FIELD(self, u8 ***, 0x14) = var_r0_3;
    s32 *ptr0 = M2C_FIELD(sub_DllBattle_00000190(), s32 **, 0x1C);
    sub_DllBattle_00000950(M2C_FIELD(self, u8 ***, 0x14), sub_DllBattle_00000658(*ptr0 + 0x14C00 + 0x368), 0);
    temp_r0_2 = M2C_FIELD(self, u8 ***, 0x14);
    M2C_FIELD(*temp_r0_2, s32 (**)(u8 **, s32), 8)(temp_r0_2, 0x1A);
    sub_DllBattle_00000348((u8 *) self->m_c, 0, 0x17U, 0U);
    sub_DllBattle_00000348((u8 *) self->m_c, 0, 0x1AU, 0U);
    sub_DllBattle_00001A98(self->m_c, 0, 5, 1, 1);
    sub_DllBattle_00001B70((u8 *) self->m_10, 0);
    sub_DllBattle_00000348((u8 *) self->m_c, 0, 0x17U, 0U);
    sub_DllBattle_000002B8(self->m_c);
    sub_DllBattle_00000348((u8 *) self->m_c, 0, 0x17U, 0U);
    sub_DllBattle_000002B8(self->m_c);
    sub_DllBattle_00001A98(self->m_c, 0, 7, 1, 1);
}
