//@flags: fpregO2
//! DllField:0x000A36DC sub_DllField_000A36DC
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "MathTypes.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"
#include "Unk_StructorLayouts.h"
#include "Unk_main_vtable_005E1930.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" extern void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllField_00000B78(Vec3 *out, const Mtx33f *m, const Vec3 *v);
extern "C" u8 data_DllField_00141690;


extern s32 data_DllField_00000000;
extern s32 data_DllField_001416A0;

#include "InlineCopy.h"
extern "C" void sub_DllField_000A36DC(Unk_DllField_vtable_0010A848 *self, Unk_DllField_vtable_00107604 *arg1, Unk_main_vtable_005E1930 *arg2) {
    Unk_DllField_vtable_00107604 *arg1_c = arg1;
    Unk_DllField_vtable_00107604* arg1_c32;
    Unk_DllField_vtable_0010A848 *self_s = self;
    Mtx33f *temp_r1;
    
    
    

    if (!(M2C_FIELD(&data_DllField_00141690, s32 *, 0x10) & 1) && (sub_DllField_000001E0(&data_DllField_001416A0) != 0)) {
        M2C_FIELD(&data_DllField_00000000, Vec3 *, 0).Set(18.0f, 0.0f, 18.0f);
        M2C_FIELD(&data_DllField_00000000, Vec3 *, 0xC).Set(0.0f, 0.0f, 18.0f);
        M2C_FIELD(&data_DllField_00000000, Vec3 *, 0x18).Set(18.0f, 0.0f, 0.0f);
        M2C_FIELD(&data_DllField_00000000, Vec3 *, 0x24).Set(0.0f, 0.0f, 0.0f);
        sub_DllField_000001E8(&data_DllField_001416A0);
    }
    arg1_c32 = arg1_c;
    if ((u32) (((Unk_DllField_vtable_0010A848 *) &M2C_FIELD(self, u8 *, -4))) < 4U) {
          s32 * temp_r2 = &((s32 *)&data_DllField_00000000)[((s32) self_s) * 3 - 12];
        { Mtx33f * rc = M2C_FIELD(temp_r2, Mtx33f **, 4); temp_r1 = rc; }
        Vec3 * temp_r2_2 = M2C_FIELD(temp_r2, Vec3 **, 8);
        M2C_FIELD(arg1_c32, u8 **, 0) = M2C_FIELD(temp_r2, u8 **, 0);
        M2C_FIELD(arg1_c32, Mtx33f **, 4) = temp_r1;
        M2C_FIELD(arg1_c32, Vec3 **, 8) = temp_r2_2;
        u8 * temp_r0_4 = (u8 *) sub_DllField_00000B78((Vec3 *) self_s, temp_r1, temp_r2_2);
        CopyBlockTo<u32, 3>((u32 *) &M2C_FIELD(arg2, s32 *, 0), (const u32 *) &M2C_FIELD(temp_r0_4, s32 *, 0));
        return;
    }
    sub_DllField_00000330(0U, 0U, 0U);
}
