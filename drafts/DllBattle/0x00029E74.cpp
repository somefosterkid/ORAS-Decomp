//@flags: fpreg
//! DllBattle:0x00029E74 sub_DllBattle_00029E74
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


extern "C" u8 **sub_DllBattle_000001E8(u32 size, void* heap);
extern "C" void *sub_DllBattle_000003E8(void *dst, const void *src, u32 size);
extern "C" s32 sub_DllBattle_000004E0(void* set, u32 id);
extern "C" s32 sub_DllBattle_00000890(s32, int);
extern "C" u8 **sub_DllBattle_00000948(u8 **, s32, s32, int, void *, int);
extern "C" s32 sub_DllBattle_00000950(u8 **, u8, int);
extern "C" u8 **sub_DllBattle_00000958(void *, void *, s32, s32);
extern "C" s32 sub_DllBattle_00029BC8(u8 *);
extern "C" s32 sub_DllBattle_000643A4(u8 *, int, s32);
extern "C" void sub_DllBattle_00064990(u8 *dst, u8 **a, BtlPlaceArg *arg, u8 **b, u32 c);










extern s32 data_DllBattle_000E0BA4;
extern "C" const BtlPlaceArg data_DllBattle_000E3338;
extern "C" const BtlPlaceArg data_DllBattle_000E337C;

extern "C" void sub_DllBattle_00029E74(u8 *arg0) {
    void *temp_r5;
    void *temp_r7;
    u8 **temp_r0_2;
    u8 **temp_r0_3;
    u8 **temp_r0_5;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r5;
    s32 *temp_r0;
    s32 kind = M2C_FIELD(*M2C_FIELD(arg0, u8 ***, 4), s32 (**)(...), 0x168)(M2C_FIELD(arg0, u8 ***, 4));
    if (kind != 5) {
        BtlPlaceArg arg;
        BtlPlaceResult8 result;
        result = *(const BtlPlaceResult8 *)((const u8 *)&data_DllBattle_000E0BA4 + 0x13C);
        sub_DllBattle_000003E8(&arg, &data_DllBattle_000E3338, sizeof(arg));
        u8 * c18_0 = M2C_FIELD(arg0, u8 **, 8);
        u8 **key = M2C_FIELD(c18_0, u8 ***, 0xC);
        arg.place.pos.Set(0.0f, 0.0f, 0.0f);
        arg.place.scaleX = 1.0f;
        arg.place.scaleY = 1.0f;
        arg.place.rot.Set(0.0f, 0.0f, 0.0f);
        arg.result = &result;
        sub_DllBattle_00064990(arg0 + 0x18, key, &arg, M2C_FIELD(arg0, u8 ***, 4), 1);
        sub_DllBattle_00000890(M2C_FIELD(arg0, s32 *, 0x20), 0x40);
        {
            u8 ** c26_0 = M2C_FIELD(arg0, u8 ***, 4);
            temp_r5 = M2C_FIELD(c26_0, void **, 0x1C);
        }
        var_r0 = sub_DllBattle_000001E8(0xF0, temp_r5);
        if (var_r0 != 0) {
            s32 arg2_b = M2C_FIELD(arg0, s32 *, 0x4);
            {
                u8 ** c30_0 = M2C_FIELD(arg0, u8 ***, 4);
                var_r0 = sub_DllBattle_00000948(var_r0, M2C_FIELD(c30_0, s32 *, 0x2B8), arg2_b, 2, temp_r5, 0);
            }
        }
        M2C_FIELD(arg0, u8 ***, 0x10) = var_r0;
        M2C_FIELD(*var_r0, s32 (**)(u8 **, s32), 8)(var_r0, 0x208);
        temp_r0_2 = M2C_FIELD(arg0, u8 ***, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r0_2, u8 **, 0), s32 (**)(u8 **, s32), 8)(temp_r0_2, 0x206);
        sub_DllBattle_00000950(M2C_FIELD(arg0, u8 ***, 0x10), M2C_FIELD(arg0, u8 *, 0xD8), 0);
        {
            u8 ** c37_0 = M2C_FIELD(arg0, u8 ***, 0x10);
            M2C_FIELD(c37_0, u8 **, 0xE4) = ((u8 *) (arg0 + 0xC));
        }
        sub_DllBattle_000004E0(M2C_FIELD(arg0, void **, 0x20), 0);
        sub_DllBattle_000004E0(M2C_FIELD(arg0, void **, 0x20), 1);
        sub_DllBattle_000643A4(arg0, 0, 0);
        s8 const &c2 = 0;
        M2C_FIELD(arg0, s8 *, 0xCA) = c2;
        sub_DllBattle_00029BC8(arg0);
    } else {
        BtlPlaceArg arg;
        BtlPlaceResult8 result;
        result = *(const BtlPlaceResult8 *)((const u8 *)&data_DllBattle_000E0BA4 + 0x144);
        sub_DllBattle_000003E8(&arg, &data_DllBattle_000E337C, sizeof(arg));
        {
            u8 ** c49_0 = M2C_FIELD(arg0, u8 ***, 4);
            temp_r7 = M2C_FIELD(c49_0, void **, 0x1C);
        }
        temp_r0_3 = sub_DllBattle_000001E8(0x78, temp_r7);
        if (temp_r0_3 == 0) {
            var_r5 = 0;
        } else {
            var_r5 = sub_DllBattle_00000958(temp_r0_3, temp_r7, 0xFA, 1);
        }
        arg.place.pos.Set(0.0f, 0.0f, 0.0f);
        arg.place.scaleX = 1.0f;
        arg.place.scaleY = 1.0f;
        arg.place.rot.Set(0.0f, 0.0f, 0.0f);
        arg.result = &result;
        sub_DllBattle_00064990(arg0 + 0x18, var_r5, &arg, M2C_FIELD(arg0, u8 ***, 4), 1);
        sub_DllBattle_00000890(M2C_FIELD(arg0, s32 *, 0x20), 0x40);
        var_r0_2 = sub_DllBattle_000001E8(0xF0, temp_r7);
        if (var_r0_2 != 0) {
            u8 ** c65_0 = M2C_FIELD(arg0, u8 ***, 4);
            void * temp_r7_in = temp_r7;
            var_r0_2 = sub_DllBattle_00000948(var_r0_2, M2C_FIELD(c65_0, s32 *, 0x2B8), M2C_FIELD(arg0, s32 *, 0x20), 2, temp_r7_in, 0);
        }
        M2C_FIELD(arg0, u8 ***, 0x10) = var_r0_2;
        M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32), 8)(var_r0_2, 0x1B7);
        temp_r0_5 = M2C_FIELD(arg0, u8 ***, 0x10);
        M2C_FIELD(M2C_FIELD(temp_r0_5, u8 **, 0), s32 (**)(u8 **, s32), 8)(temp_r0_5, 0x1B5);
        sub_DllBattle_00000950(M2C_FIELD(arg0, u8 ***, 0x10), M2C_FIELD(arg0, u8 *, 0xD8), 0);
        {
            u8 ** c74_0 = M2C_FIELD(arg0, u8 ***, 0x10);
            M2C_FIELD(c74_0, u8 **, 0xE4) = ((u8 *) (arg0 + 0xC));
        }
        sub_DllBattle_000004E0(M2C_FIELD(arg0, void **, 0x20), 0);
        sub_DllBattle_000004E0(M2C_FIELD(arg0, void **, 0x20), 1);
        sub_DllBattle_000643A4(arg0, 0, 0);
        s8 const &c5 = 0;
        M2C_FIELD(arg0, s8 *, 0xCA) = c5;
        sub_DllBattle_00029BC8(arg0);
        if (var_r5 != 0) {
            M2C_FIELD(*var_r5, s32 (**)(u8 **), 4)(var_r5);
        }
    }
}
