//@flags: fpreg
//! DllSangoZukan:0x000293AC sub_DllSangoZukan_000293AC
#include "types.h"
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

// Camera set-up record built on the stack (0x84 bytes); its constructor is inlined.
struct SangoCam {
    s8 m_flag;
    Vec3Init m_04;
    Vec3Init m_10;
    Vec3Init m_1C;
    f32 m_28;
    Vec3Init m_2C;
    f32 m_38;
    s8 m_3C;
    Vec3Init m_40;
    f32 m_4C;
    Vec3 m_50;
    s8 m_5C;
    s32 m_60;
    s32 m_64;
    s32 m_68;
    s32 m_6C;
    s32 m_70;
    s32 m_74;
    Vec3 m_78;

    SangoCam()
        : m_flag(1),
          m_04(0.0f, 0.0f, 100.0f),
          m_10(0.0f, 0.0f, 0.0f),
          m_1C(0.0f, 1.0f, 0.0f),
          m_28(0.0f),
          m_2C(0.0f, 0.0f, 0.0f),
          m_38(0.0f),
          m_3C(0),
          m_40(0.6597344f, 1.6666666f, 240.0f),
          m_4C(0.0f) {
        m_50.x = 0.0f;
        m_50.y = 1.0f;
        m_50.z = 10000.0f;
        m_5C = 0;
        m_60 = 0;
        m_64 = 0;
        m_68 = 0;
        m_6C = 0;
        m_70 = 0;
        m_74 = 0;
    }
};

struct SangoRec16 {
    s8 m_00;
    s8 m_01;
    s32 m_04;
    s32 m_08;
    s32 m_0C;
};

extern "C" u8 **sub_DllSangoZukan_00000210(u32 size, void* heap);
extern "C" u8 **sub_DllSangoZukan_00000778(u8 **);
extern "C" s32 sub_DllSangoZukan_00000780(s32, f32);
extern "C" s32 sub_DllSangoZukan_00000788(u8 **, u8 **, int);
extern "C" s32 sub_DllSangoZukan_00000F20(SangoRec16 *, int);
extern "C" u8 **sub_DllSangoZukan_00000F28(u8 **);
extern "C" u8 **sub_DllSangoZukan_00000F30(void);
extern "C" s32 sub_DllSangoZukan_00000F38(u8 **, u8 **);
extern "C" s32 sub_DllSangoZukan_00000F40(u8 **, u8 **, int);
extern "C" s32 sub_DllSangoZukan_00000F48(u8 **, int, int);
extern "C" s32 sub_DllSangoZukan_00000F50(u8 **, u8 **, int);
extern "C" s32 sub_DllSangoZukan_00000F58(u8 **, int, u8 **);
extern "C" s32 sub_DllSangoZukan_00000F60(u8 **, int);













extern s32 data_005A570C;

extern "C" void sub_DllSangoZukan_000293AC(u8 *arg0) {
    SangoCam rec;
    Vec3 va;
    Vec3 vb;
    s32 sp9C;
    SangoRec16 rec2;
    u8 **temp_r0_6;
    u8 **temp_r0_7;
    u8 **var_r0;
    u8 **var_r0_2;
    u8 **var_r0_3;
    u8 **var_r5;
    u8 *sub = arg0 + 4;
    void *heap = M2C_FIELD(sub, void **, 0);
    s32 temp_r6 = M2C_FIELD(sub, s32 *, 0xC);

    temp_r0_6 = sub_DllSangoZukan_00000210(0xB0, heap);
    if (temp_r0_6 == 0) {
        var_r5 = 0;
    } else {
        var_r5 = sub_DllSangoZukan_00000778(temp_r0_6);
    }
    M2C_FIELD(M2C_FIELD(var_r5, u8 **, 0), s32 (**)(u8 **, s32, SangoCam *, s32, f32, f32), 0x5C)(var_r5, temp_r6, &rec, data_005A570C, 50.0f, 0.25f);
    sub_DllSangoZukan_00000780(M2C_FIELD(var_r5, s32 *, 0xA0), 10.0f);
    va.x = 0.0f;
    vb.x = 0.0f;
    va.y = 148.0f;
    va.z = 890.0f;
    vb.y = 148.0f;
    vb.z = 0.0f;
    var_r0 = M2C_FIELD(var_r5, u8 ***, 0x94);
    if (var_r0 == 0) {
        var_r0 = var_r5;
    }
    M2C_FIELD(*var_r0, s32 (**)(u8 **, Vec3 *, Vec3 *), 0x3C)(var_r0, &va, &vb);
    M2C_FIELD(arg0, u8 ***, 0x3C) = var_r5;
    M2C_FIELD(arg0, u8 ***, 0x40) = var_r5;
    rec2.m_00 = 0;
    rec2.m_01 = 0;
    rec2.m_04 = 0;
    rec2.m_08 = 0;
    rec2.m_0C = 0;
    sub_DllSangoZukan_00000F20(&rec2, 1);
    var_r0_2 = sub_DllSangoZukan_00000210(0x94, M2C_FIELD(arg0, void **, 4));
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllSangoZukan_00000F28(var_r0_2);
    }
    M2C_FIELD(arg0, u8 ***, 0x48) = var_r0_2;
    M2C_FIELD(*var_r0_2, s32 (**)(u8 **, s32, SangoRec16 *), 0x30)(var_r0_2, M2C_FIELD(arg0, s32 *, 0x10), &rec2);
    sp9C = 0;
    var_r0_3 = sub_DllSangoZukan_00000210(8, M2C_FIELD(arg0, void **, 4));
    if (var_r0_3 != 0) {
        var_r0_3 = sub_DllSangoZukan_00000F30();
    }
    M2C_FIELD(arg0, u8 ***, 0x4C) = var_r0_3;
    M2C_FIELD(*var_r0_3, s32 (**)(u8 **, s32, s32 *), 8)(var_r0_3, M2C_FIELD(arg0, s32 *, 0x10), &sp9C);
    sub_DllSangoZukan_00000F38(M2C_FIELD(arg0, u8 ***, 0x4C), M2C_FIELD(arg0, u8 ***, 0x48));
    sub_DllSangoZukan_00000788(M2C_FIELD(arg0, u8 ***, 0x38), M2C_FIELD(arg0, u8 ***, 0x40), 0);
    sub_DllSangoZukan_00000F40(M2C_FIELD(arg0, u8 ***, 0x38), M2C_FIELD(arg0, u8 ***, 0x40), 2);
    sub_DllSangoZukan_00000F48(M2C_FIELD(arg0, u8 ***, 0x38), 2, 1);
    sub_DllSangoZukan_00000F48(M2C_FIELD(arg0, u8 ***, 0x38), 2, 0);
    sub_DllSangoZukan_00000F48(M2C_FIELD(arg0, u8 ***, 0x38), 2, 2);
    sub_DllSangoZukan_00000F48(M2C_FIELD(arg0, u8 ***, 0x38), 2, 3);
    sub_DllSangoZukan_00000F48(M2C_FIELD(arg0, u8 ***, 0x38), 2, 4);
    sub_DllSangoZukan_00000F48(M2C_FIELD(arg0, u8 ***, 0x38), 2, 5);
    sub_DllSangoZukan_00000F50(M2C_FIELD(arg0, u8 ***, 0x38), M2C_FIELD(arg0, u8 ***, 0x48), 0);
    sub_DllSangoZukan_00000F58(M2C_FIELD(arg0, u8 ***, 0x38), 0, M2C_FIELD(arg0, u8 ***, 0x4C));
    sub_DllSangoZukan_00000F60(M2C_FIELD(arg0, u8 ***, 0x38), 0xF1);
    temp_r0_7 = M2C_FIELD(arg0, u8 ***, 0x38);
    M2C_FIELD(*temp_r0_7, s32 (**)(u8 **), 8)(temp_r0_7);
    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (M2C_FIELD(arg0, s32 *, 0x74) + 1);
}
