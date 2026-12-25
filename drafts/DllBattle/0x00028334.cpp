//@flags: fpreg
//! DllBattle:0x00028334 sub_DllBattle_00028334
#include "types.h"
#include "Vec3.h"
#include "DllBattle/BtlPlaceArg.h"
#include "DllBattle/StateTrace.h"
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


extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllBattle_00000518(void *, int);
extern "C" s32 sub_DllBattle_00000540(void* set, u32 idx);
extern "C" s32 sub_DllBattle_00000890(s32, int);
extern "C" s32 sub_DllBattle_000282D4(u8 *);
extern "C" s32 sub_DllBattle_00064990(u8 *, s32, BtlPlaceArg *, u8 **, int);






extern "C" const BtlPlaceArg data_DllBattle_000E32F4;

static __forceinline void Step1(u8 *arg0) {
    sub_DllBattle_000282D4(arg0);
    M2C_FIELD(arg0, u64 *, 0x120) = data_DllBattle_00109364.m_80;
    if (M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 4), s32 (**)(...), 0x64)(M2C_FIELD(arg0, u8 ***, 4)) == 4) {
        M2C_FIELD(arg0, u64 *, 0x128) = data_DllBattle_00109364.m_98;
    } else {
        M2C_FIELD(arg0, u64 *, 0x128) = data_DllBattle_00109364.m_90;
    }
}
extern "C" void sub_DllBattle_00028334(u8 *arg0) {
    u8 * arg0_self = arg0;
    BtlPlaceArg arg;
    void *temp_r5;
    s32 temp_r6;
    s32 var_r0;
    s32 var_r1;
    s32 var_r5;
    u32 temp_r0;
    u32 temp_r0_3;
    var_r5 = 0x11;
    temp_r6 = M2C_FIELD(M2C_FIELD(arg0_self, u8 **, 8), s32 *, 0xC);
    temp_r0 = M2C_FIELD(*M2C_FIELD(arg0_self, u8 ***, 4), u32 (**)(...), 0x64)(M2C_FIELD(arg0_self, u8 ***, 4));
    switch (temp_r0) {
        /* switch 1 */
    case 0:
        var_r5 = 0x11;
        break;
    case 1:
        /* switch 1 */
        var_r5 = 0x12;
        break;
    case 2:
        /* switch 1 */
    case 3:
        /* switch 1 */
        var_r5 = 0x13;
        break;
    case 4:
        /* switch 1 */
        var_r5 = 0x14;
        break;
    }
    sub_DllBattle_000003E8(&arg, &data_DllBattle_000E32F4, sizeof(arg));
    arg.m04 = var_r5;
    arg.place.pos.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleX = 1.0f;
    arg.place.scaleY = 1.0f;
    arg.place.rot.Set(0.0f, 0.0f, 0.0f);
    arg.place.scaleY = 1.0f;
    sub_DllBattle_00064990(arg0_self + 0xC, temp_r6, &arg, M2C_FIELD(arg0_self, u8 ***, 4), 1);
    sub_DllBattle_00000890(M2C_FIELD(arg0_self, s32 *, 0x14), 0x40);
    temp_r5 = M2C_FIELD(arg0_self, void **, 0x14);
    temp_r0_3 = M2C_FIELD(*M2C_FIELD(arg0_self, u8 ***, 4), u32 (**)(...), 0x64)(M2C_FIELD(arg0_self, u8 ***, 4));
    switch (temp_r0_3) {
        /* switch 2 */
    default:
        /* switch 2 */
        break;
    case 0:
        /* switch 2 */
        M2C_FIELD(arg0_self, s32 *, 0xBC) = sub_DllBattle_00000540(temp_r5, 0x86);
        M2C_FIELD(arg0_self, s32 *, 0xC0) = sub_DllBattle_00000540(temp_r5, 0x87);
        M2C_FIELD(arg0_self, s32 *, 0xC4) = sub_DllBattle_00000540(temp_r5, 0x72);
        M2C_FIELD(arg0_self, s32 *, 0xC8) = sub_DllBattle_00000540(temp_r5, 0x73);
        M2C_FIELD(arg0_self, s32 *, 0xCC) = sub_DllBattle_00000518(temp_r5, 0x66);
        M2C_FIELD(arg0_self, s32 *, 0xD0) = sub_DllBattle_00000518(temp_r5, 0x68);
        M2C_FIELD(arg0_self, s32 *, 0xD4) = sub_DllBattle_00000518(temp_r5, 0x6A);
        M2C_FIELD(arg0_self, s32 *, 0xD8) = sub_DllBattle_00000518(temp_r5, 0x6C);
        M2C_FIELD(arg0_self, s32 *, 0xDC) = sub_DllBattle_00000518(temp_r5, 0x6E);
        M2C_FIELD(arg0_self, s32 *, 0xE0) = sub_DllBattle_00000518(temp_r5, 0x70);
        M2C_FIELD(arg0_self, s32 *, 0xE4) = sub_DllBattle_00000518(temp_r5, 0x76);
        M2C_FIELD(arg0_self, s32 *, 0xE8) = sub_DllBattle_00000518(temp_r5, 0x78);
        M2C_FIELD(arg0_self, s32 *, 0xEC) = sub_DllBattle_00000518(temp_r5, 0x7A);
        M2C_FIELD(arg0_self, s32 *, 0xF0) = sub_DllBattle_00000518(temp_r5, 0x7C);
        M2C_FIELD(arg0_self, s32 *, 0xF4) = sub_DllBattle_00000518(temp_r5, 0x7E);
        M2C_FIELD(arg0_self, s32 *, 0xF8) = sub_DllBattle_00000518(temp_r5, 0x80);
        break;
    case 1:
        /* switch 2 */
        M2C_FIELD(arg0_self, s32 *, 0xBC) = sub_DllBattle_00000540(temp_r5, 0xE9);
        M2C_FIELD(arg0_self, s32 *, 0xC0) = sub_DllBattle_00000540(temp_r5, 0xEA);
        M2C_FIELD(arg0_self, s32 *, 0xC4) = sub_DllBattle_00000540(temp_r5, 0xB7);
        M2C_FIELD(arg0_self, s32 *, 0xC8) = sub_DllBattle_00000540(temp_r5, 0xB8);
        M2C_FIELD(arg0_self, s32 *, 0xCC) = sub_DllBattle_00000518(temp_r5, 0xAB);
        M2C_FIELD(arg0_self, s32 *, 0xD0) = sub_DllBattle_00000518(temp_r5, 0xAD);
        M2C_FIELD(arg0_self, s32 *, 0xD4) = sub_DllBattle_00000518(temp_r5, 0xAF);
        M2C_FIELD(arg0_self, s32 *, 0xD8) = sub_DllBattle_00000518(temp_r5, 0xB1);
        M2C_FIELD(arg0_self, s32 *, 0xDC) = sub_DllBattle_00000518(temp_r5, 0xB3);
        M2C_FIELD(arg0_self, s32 *, 0xE0) = sub_DllBattle_00000518(temp_r5, 0xB5);
        M2C_FIELD(arg0_self, s32 *, 0xE4) = sub_DllBattle_00000518(temp_r5, 0xBB);
        M2C_FIELD(arg0_self, s32 *, 0xE8) = sub_DllBattle_00000518(temp_r5, 0xBD);
        M2C_FIELD(arg0_self, s32 *, 0xEC) = sub_DllBattle_00000518(temp_r5, 0xBF);
        M2C_FIELD(arg0_self, s32 *, 0xF0) = sub_DllBattle_00000518(temp_r5, 0xC1);
        M2C_FIELD(arg0_self, s32 *, 0xF4) = sub_DllBattle_00000518(temp_r5, 0xC3);
        M2C_FIELD(arg0_self, s32 *, 0xF8) = sub_DllBattle_00000518(temp_r5, 0xC5);
        break;
    case 2:
        /* switch 2 */
    case 3:
        /* switch 2 */
        M2C_FIELD(arg0_self, s32 *, 0xBC) = sub_DllBattle_00000540(temp_r5, 0x168);
        M2C_FIELD(arg0_self, s32 *, 0xC0) = sub_DllBattle_00000540(temp_r5, 0x169);
        M2C_FIELD(arg0_self, s32 *, 0xC4) = sub_DllBattle_00000540(temp_r5, 0x118);
        M2C_FIELD(arg0_self, s32 *, 0xC8) = sub_DllBattle_00000540(temp_r5, 0x119);
        M2C_FIELD(arg0_self, s32 *, 0xCC) = sub_DllBattle_00000518(temp_r5, 0x10C);
        M2C_FIELD(arg0_self, s32 *, 0xD0) = sub_DllBattle_00000518(temp_r5, 0x10E);
        M2C_FIELD(arg0_self, s32 *, 0xD4) = sub_DllBattle_00000518(temp_r5, 0x110);
        M2C_FIELD(arg0_self, s32 *, 0xD8) = sub_DllBattle_00000518(temp_r5, 0x112);
        M2C_FIELD(arg0_self, s32 *, 0xDC) = sub_DllBattle_00000518(temp_r5, 0x114);
        M2C_FIELD(arg0_self, s32 *, 0xE0) = sub_DllBattle_00000518(temp_r5, 0x116);
        M2C_FIELD(arg0_self, s32 *, 0xE4) = sub_DllBattle_00000518(temp_r5, 0x11C);
        M2C_FIELD(arg0_self, s32 *, 0xE8) = sub_DllBattle_00000518(temp_r5, 0x11E);
        M2C_FIELD(arg0_self, s32 *, 0xEC) = sub_DllBattle_00000518(temp_r5, 0x120);
        M2C_FIELD(arg0_self, s32 *, 0xF0) = sub_DllBattle_00000518(temp_r5, 0x122);
        M2C_FIELD(arg0_self, s32 *, 0xF4) = sub_DllBattle_00000518(temp_r5, 0x124);
        M2C_FIELD(arg0_self, s32 *, 0xF8) = sub_DllBattle_00000518(temp_r5, 0x126);
        break;
    case 4:
        /* switch 2 */
        M2C_FIELD(arg0_self, s32 *, 0xBC) = sub_DllBattle_00000540(temp_r5, 0x1DF);
        M2C_FIELD(arg0_self, s32 *, 0xC0) = sub_DllBattle_00000540(temp_r5, 0x1E0);
        M2C_FIELD(arg0_self, s32 *, 0xC4) = sub_DllBattle_00000540(temp_r5, 0x186);
        M2C_FIELD(arg0_self, s32 *, 0xC8) = sub_DllBattle_00000540(temp_r5, 0x187);
        M2C_FIELD(arg0_self, s32 *, 0xCC) = sub_DllBattle_00000518(temp_r5, 0x17A);
        M2C_FIELD(arg0_self, s32 *, 0xD0) = sub_DllBattle_00000518(temp_r5, 0x17C);
        M2C_FIELD(arg0_self, s32 *, 0xD4) = sub_DllBattle_00000518(temp_r5, 0x17E);
        M2C_FIELD(arg0_self, s32 *, 0xD8) = sub_DllBattle_00000518(temp_r5, 0x180);
        M2C_FIELD(arg0_self, s32 *, 0xDC) = sub_DllBattle_00000518(temp_r5, 0x182);
        M2C_FIELD(arg0_self, s32 *, 0xE0) = sub_DllBattle_00000518(temp_r5, 0x184);
        M2C_FIELD(arg0_self, s32 *, 0xE4) = sub_DllBattle_00000518(temp_r5, 0x18A);
        M2C_FIELD(arg0_self, s32 *, 0xE8) = sub_DllBattle_00000518(temp_r5, 0x18C);
        M2C_FIELD(arg0_self, s32 *, 0xEC) = sub_DllBattle_00000518(temp_r5, 0x18E);
        M2C_FIELD(arg0_self, s32 *, 0xF0) = sub_DllBattle_00000518(temp_r5, 0x190);
        M2C_FIELD(arg0_self, s32 *, 0xF4) = sub_DllBattle_00000518(temp_r5, 0x192);
        M2C_FIELD(arg0_self, s32 *, 0xF8) = sub_DllBattle_00000518(temp_r5, 0x194);
        break;
    }
    Step1(arg0);
    M2C_FIELD(arg0_self, u64 *, 0x130) = data_DllBattle_00109364.m_a8;
    M2C_FIELD(arg0_self, u64 *, 0x138) = data_DllBattle_00109364.m_c0;
}
