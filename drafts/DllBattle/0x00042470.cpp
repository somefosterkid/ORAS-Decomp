//@flags: fpregO2
//! DllBattle:0x00042470 sub_DllBattle_00042470
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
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


extern "C" s32 sub_DllBattle_00000240(int, int, int, int);
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllBattle_000004E0(void* set, u32 id);
extern "C" s32 sub_DllBattle_00000890(s32, int);
extern "C" s32 sub_DllBattle_0002DF14(u8 *, s32, s32);
extern "C" s32 sub_DllBattle_0005CC30(s32);
extern "C" void sub_DllBattle_00064990(u8 *dst, u32 a, BtlPlaceArg *arg, u32 b, u32 c);







extern "C" const BtlPlaceArg data_DllBattle_000E3414;
extern s32 data_DllBattle_00109364;

template <class T_> static __forceinline void g6_se0(T_ p_, int id_, int b_, int c_) {
    if (reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(p_)->vf56() == 0) sub_DllBattle_00000240(id_, 0, b_, c_);
}

extern "C" void sub_DllBattle_00042470(u8 *arg0, s32 arg1, s32 arg2) {
    s32 arg2_c = arg2;
    s32 arg1_c32;
    s32 arg2_l = arg2_c;
    if (M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) != 0x159A) {
        M2C_FIELD(&data_DllBattle_00109364, s32 *, 0x64) = 0x159A;
    }
    sub_DllBattle_0005CC30(M2C_FIELD(arg0, s32 *, 0x190));
    arg1_c32 = arg1;
    {
        u32 result;
        BtlPlaceArg arg;
        u8 *temp_r4;
        {
            temp_r4 = (M2C_FIELD(arg0, u8 * *, 0x190) + 0x400 + 0x184);
        }
        result = 0;
        sub_DllBattle_000003E8(&arg, &data_DllBattle_000E3414, sizeof(arg));
        u32 key = M2C_FIELD(M2C_FIELD(temp_r4, u8 **, 8), u32 *, 0xC);
        {
            arg.place.pos.Set(0.0f, 0.0f, 0.0f);
        }
        arg.place.scaleX = 1.0f;
        arg.place.scaleY = 1.0f;
        {
            arg.place.rot.Set(0.0f, 0.0f, 0.0f);
        }
        arg.result = &result;
        u8 * temp_r4_in = temp_r4;
        sub_DllBattle_00064990(temp_r4_in + 0x10, key, &arg, M2C_FIELD(temp_r4_in, u32 *, 4), 1);
        sub_DllBattle_00000890(M2C_FIELD(temp_r4_in, s32 *, 0x18), 0x40);
        sub_DllBattle_000004E0(M2C_FIELD(temp_r4_in, void **, 0x18), 0);
        sub_DllBattle_0002DF14(temp_r4_in, arg1_c32, arg2_l);
    }
    {
        g6_se0(arg0, 0x60000, -1, 0);
    }
}
