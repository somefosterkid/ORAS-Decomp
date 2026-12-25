//! DllKawaigari:0x00041A18 sub_DllKawaigari_00041A18
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_this_0001D7C8.h"
#include "Vec3.h"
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


extern "C" s32 sub_DllKawaigari_00000458(...);
extern "C" s32 sub_DllKawaigari_00000460(...);
extern "C" s32 sub_DllKawaigari_00000CA8(...);
extern "C" s32 sub_DllKawaigari_00000CB0(s32, s32, s32);
extern "C" s32 sub_DllKawaigari_00000CB8(...);
extern "C" s32 sub_DllKawaigari_00000CC0(...);






extern s32 data_DllKawaigari_000E0C70;
extern s32 data_DllKawaigari_000E10B0;
extern s32 data_DllKawaigari_000E1100;
extern s32 data_DllKawaigari_0010CDB0;

extern "C" void sub_DllKawaigari_00041A18(Unk_DllKawaigari_this_0001D7C8 *arg0) {
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r6;
    s32 *temp_r5;
    if (!(M2C_FIELD(((s32 *)((u8 *)(&data_DllKawaigari_0010CDB0) - 0x4C)), s32 *, 0x18) & 1) && (sub_DllKawaigari_00000458((s32 *)((u8 *)(&data_DllKawaigari_0010CDB0) - 0x34)) != 0)) {
        M2C_FIELD(&data_DllKawaigari_0010CDB0, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
        { f32 *at_0 = &M2C_FIELD(&data_DllKawaigari_0010CDB0, f32 *, 0xC); *at_0 = 1.0f; }
        M2C_FIELD(&data_DllKawaigari_0010CDB0, f32 *, 0x10) = 1.0f;
        M2C_FIELD(&data_DllKawaigari_0010CDB0, Vec3 *, 0x14).Set(0.0f, 0.0f, 0.0f);
        {
            float k0 = 0.0f;
            float k1 = -290.0f;
            float k2 = 0.0f;
            M2C_FIELD(&data_DllKawaigari_0010CDB0, Vec3 *, 0x24).Set(k0, k1, k2);
        }
        M2C_FIELD(&data_DllKawaigari_0010CDB0, f32 *, 0x30) = 1.0f;
        M2C_FIELD(&data_DllKawaigari_0010CDB0, f32 *, 0x34) = 1.0f;
        {
            float k3 = 0.0f;
            M2C_FIELD(&data_DllKawaigari_0010CDB0, Vec3 *, 0x38).Set(k3, 0.0f, 0.0f);
        }
        sub_DllKawaigari_00000460((s32 *)((u8 *)(&data_DllKawaigari_0010CDB0) - 0x34));
    }
    var_r6 = 0;
    do {
        temp_r5 = (s32 *)((u8 *)(&data_DllKawaigari_000E0C70) + (var_r6 * 0x18));
        s32 * temp_r5_in = temp_r5;
        temp_r0_4 = sub_DllKawaigari_00000CA8((*(s32 *)&arg0->m_24), M2C_FIELD((((u8 *)arg0) + (var_r6 * 4)), s32 *, 0x28), M2C_FIELD(temp_r5_in, s32 *, 0), M2C_FIELD(temp_r5_in, s32 *, 4), M2C_FIELD(temp_r5_in, s32 *, 8), M2C_FIELD(temp_r5_in, s32 *, 0xC), (u8 *) ((s32 *)((u8 *)(&data_DllKawaigari_0010CDB0) + (M2C_FIELD(temp_r5_in, s32 *, 0x10) * 0x24))), 0, 1, 0);
        s32 *slot0 = (s32 *)(M2C_FIELD(((u8 *)arg0), u8 **, 0x38) + (var_r6 * 0xC));
        *slot0 = temp_r0_4;
        sub_DllKawaigari_00000CB0(temp_r0_4, (*(s32 *)&arg0->m_30), M2C_FIELD((((u8 *)arg0) + 0x30), s32 *, 4));
        sub_DllKawaigari_00000CB8(*(s32 *)(M2C_FIELD(((u8 *)arg0), u8 **, 0x38) + (var_r6 * 0xC)), 0);
        u8 * ahead = M2C_FIELD(((u8 *)arg0), u8 **, 0x38);
        *(s32 *)(M2C_FIELD(((u8 *)arg0), u8 **, 0x38) + ((var_r6 * 0xC) + 4)) = M2C_FIELD(temp_r5, s32 *, 0x10);
        temp_r0_5 = (var_r6 * 0xC) + 8;
        var_r6 += 1;
        u8 * val = (M2C_FIELD(((u8 *)arg0), u8 **, 0x38));
        *(val + temp_r0_5) = M2C_FIELD(temp_r5, u8 *, 0x14);
    } while (var_r6 < 2);
    u8 *ptr1 = M2C_FIELD(((u8 *)arg0), u8 **, 0x38);
    sub_DllKawaigari_00000CC0((*(s32 *)&arg0->m_20), M2C_FIELD(ptr1, s32 *, 0), 4, &data_DllKawaigari_000E10B0);
    u8 *ptr0 = M2C_FIELD(((u8 *)arg0), u8 **, 0x38);
    sub_DllKawaigari_00000CC0((*(s32 *)&arg0->m_20), M2C_FIELD(ptr0, s32 *, 0xC), 0xC, &data_DllKawaigari_000E1100);
}
