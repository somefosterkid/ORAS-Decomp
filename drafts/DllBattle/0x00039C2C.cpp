//@flags: fpreg
//! DllBattle:0x00039C2C sub_DllBattle_00039C2C
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BtlPlaceArg.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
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


extern "C" s32 sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllBattle_00000538(u8 *);
extern "C" s32 sub_DllBattle_00000DC8(...);
extern "C" s32 sub_DllBattle_00000FF8(s32, s32 *);
extern "C" s32 sub_DllBattle_00001000(s32, int);
extern "C" s32 sub_DllBattle_00001008(void);
extern "C" s32 sub_DllBattle_00001010(s32);
extern "C" s32 sub_DllBattle_00001018(s32);
extern "C" s32 sub_DllBattle_00001020(s32, int);
extern "C" u8 *sub_DllBattle_00001028(void);
extern "C" s32 sub_DllBattle_00001030(s32);
extern "C" void sub_DllBattle_00064990(u8 *dst, u32 a, BtlPlaceArg *arg, u8 *b, u32 c);













extern s32 data_005A5740;
extern "C" const BtlPlaceArg data_DllBattle_000E32B0;

extern "C" void sub_DllBattle_00039C2C(u8 *arg0) {
    s16 *at_2;
    BtlPlaceArg arg;
    s32 sp48[31];
    s32 var_r0;
    u8 *temp_r5;
    sub_DllBattle_000003E8(&arg, &data_DllBattle_000E32B0, sizeof(arg));
    arg.place.pos.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleX = 1.0f;
    arg.place.scaleY = 1.0f;
    f32 k_3 = 0.0f;
    f32 k_2 = 0.0f;
    f32 k = 0.0f;
    arg.place.rot.Set(k, k_2, k_3);
    u8 *ptr0 = M2C_FIELD(arg0, u8 **, 0x190);
    sub_DllBattle_00064990(arg0 + 0x800 + 0x14C, M2C_FIELD(ptr0, u32 *, 0xC), &arg, arg0, 0);
    sub_DllBattle_000003E8(&sp48[0], &data_005A5740, 0x7C);
    sp48[0] = M2C_FIELD(arg0, s32 *, 0x20);
    sp48[1] = M2C_FIELD(arg0, s32 *, 0x20);
    sp48[28] = 0xD;
    sp48[29] = 0xD;
    sp48[30] = 0xD;
    var_r0 = sub_DllBattle_000001E8(0x34, M2C_FIELD(arg0, void **, 0x1C));
    if (var_r0 != 0) {
        var_r0 = sub_DllBattle_00000FF8(var_r0, &sp48[0]);
    }
    M2C_FIELD(arg0, s32 *, 0x9FC) = var_r0;
    M2C_FIELD(arg0, s32 *, 0xA00) = sub_DllBattle_00001000(var_r0, 0);
    sub_DllBattle_00001008();
    sub_DllBattle_00001010(M2C_FIELD(arg0, s32 *, 0xA00));
    M2C_FIELD(arg0, s32 *, 0xA04) = sub_DllBattle_00000DC8(M2C_FIELD(arg0, s32 *, 0x20), sub_DllBattle_00001018(M2C_FIELD(arg0, s32 *, 0xA00)), 0x40);
    if (sub_DllBattle_00001020(M2C_FIELD(arg0, s32 *, 0x954), 0x210) != 0) {
        temp_r5 = sub_DllBattle_00001028();
        s32 temp_r4 = sub_DllBattle_00001030(M2C_FIELD(arg0, s32 *, 0xA04));
        s16 *part = &M2C_FIELD(temp_r5, s16 *, 0xC);
        part[0] = 0x200;
        part[1] = 0x100;
        sub_DllBattle_00000538(temp_r5);
        u8 * arg1_0 = temp_r5;
        M2C_FIELD(temp_r5, s16 *, 0x8) = 0x190;
        {
            at_2 = &M2C_FIELD(temp_r5, s16 *, 0xA);
            *at_2 = 0xF0;
        }
        sub_DllBattle_00000538(arg1_0);
        u8 * temp_r5_in = temp_r5;
        M2C_FIELD(temp_r5_in, s32 *, 0x10) = (M2C_FIELD(temp_r5_in, s32 *, 0x10) & ~0xF00) | 0x600;
        sub_DllBattle_00000538(temp_r5);
        M2C_FIELD(temp_r5, s32 *, 0x4) = temp_r4;
    }
}
