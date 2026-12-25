//! DllPhotoSaverSecretBase:0x00001548 sub_DllPhotoSaverSecretBase_00001548
#include "types.h"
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
#define MULT_HI(a, b) (0)
#define MULTU_HI(a, b) (0)
#define DMULT_HI(a, b) (0)
#define DMULTU_HI(a, b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x, shift) (0)
#define ARM_RRX(x, carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)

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


extern "C" s32 sub_DllPhotoSaverSecretBase_00000180(int, s32);
extern "C" u8 *sub_DllPhotoSaverSecretBase_00000188(s32, u8 *, int, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000190(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000218(u8 *);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000378(u8 *);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000380(s32, s32);
extern "C" s32 sub_DllPhotoSaverSecretBase_00000388(...);
extern "C" s32 sub_DllPhotoSaverSecretBase_00001160(s32, s32, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_000018BC(u8 *, u8 *, int);
extern "C" s32 sub_DllPhotoSaverSecretBase_00001EE0(s32, u8 *, int);










extern s32 data_DllPhotoSaverSecretBase_000030CC;
extern s32 data_DllPhotoSaverSecretBase_00003320;
extern s32 data_DllPhotoSaverSecretBase_00003394;
extern s32 data_DllPhotoSaverSecretBase_0000342C;
extern s32 data_DllPhotoSaverSecretBase_000034A0;

//! DllPhotoSaverSecretBase:0x00001548 sub_DllPhotoSaverSecretBase_00001548
extern s32 data_DllPhotoSaverSecretBase_000031B0;
extern s32 data_DllPhotoSaverSecretBase_0000342C;
extern "C" void sub_DllPhotoSaverSecretBase_00001548(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r7;
    s32 temp_r8;
    s32 var_r4;
    u8 *temp_r0_2;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *var_r4_2;
    temp_r0 = sub_DllPhotoSaverSecretBase_00000180(0x80, M2C_FIELD(arg0, s32 *, 0x2C));
    if (temp_r0 != 0) {
        temp_r6 = arg0 + 0x28;
        temp_r7 = M2C_FIELD(arg0, s32 *, 0x64);
        temp_r8 = M2C_FIELD(arg0, s32 *, 0x24);
        temp_r0_2 = sub_DllPhotoSaverSecretBase_00000188(temp_r0, temp_r6, 0, 0);
        M2C_FIELD(temp_r0_2, u8 **, 0x74) = temp_r6;
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllPhotoSaverSecretBase_00003394;
        u8* a_5 = temp_r6;
        M2C_FIELD(temp_r0_2, s32 **, 0) = &data_DllPhotoSaverSecretBase_00003394;
        sub_DllPhotoSaverSecretBase_00000190(temp_r0_2, temp_r6, 0);
        s32* p_data_DllPhotoSaverSecretBase_000034A094 = &data_DllPhotoSaverSecretBase_000034A0;
        M2C_FIELD(temp_r0_2, s32 **, 0) = &(*p_data_DllPhotoSaverSecretBase_000034A094);
        temp_r0_3 = sub_DllPhotoSaverSecretBase_00000378(temp_r0_2 + 0x78);
        var_r4 = temp_r0_3 - 0x78;
        s32 temp_r0_3_t87 = temp_r0_3;
        sub_DllPhotoSaverSecretBase_00000380(temp_r7, temp_r0_3_t87);
        sub_DllPhotoSaverSecretBase_00001EE0(var_r4, temp_r6, 0);
        sub_DllPhotoSaverSecretBase_00001160(var_r4, temp_r8, 0xA);
    } else {
        var_r4 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x58) = var_r4;
    temp_r0_4 = sub_DllPhotoSaverSecretBase_00000180(0x90, M2C_FIELD(arg0, s32 *, 0x2C));
    if (temp_r0_4 == 0) {
        var_r4_2 = 0;
    } else {
        temp_r6_2 = arg0 + 0x28;
        u8 *temp_r7_2 = arg0 + 0x20;
        var_r4_2 = sub_DllPhotoSaverSecretBase_00000188(temp_r0_4, temp_r6_2, 0, 0);
        u8 *vt0 = (u8 *)&data_DllPhotoSaverSecretBase_00003320;
        M2C_FIELD(var_r4_2, u8 **, 0) = vt0;
        u8 * var_r4_2_in = var_r4_2;
        M2C_FIELD(var_r4_2_in, s8 *, 0x7C) = 0;
        M2C_FIELD(var_r4_2_in, s32 *, 0x80) = 0;
        M2C_FIELD(var_r4_2_in, u8 **, 0x74) = vt0 + 0x5C;
        M2C_FIELD(var_r4_2_in, s32 *, 0x84) = 0;
        M2C_FIELD(var_r4_2_in, s8 *, 0x88) = 1;
        M2C_FIELD(var_r4_2_in, s8 *, 0x89) = 0;
        M2C_FIELD(var_r4_2_in, u8 **, 0x78) = temp_r6_2;
        M2C_FIELD(var_r4_2_in, u8 **, 0x8C) = temp_r7_2;
        sub_DllPhotoSaverSecretBase_00000190(var_r4_2_in, temp_r6_2, 0);
        u8 *vt = (u8 *)&data_DllPhotoSaverSecretBase_0000342C;
        M2C_FIELD(var_r4_2_in, u8 **, 0x74) = vt + 0x5C;
        M2C_FIELD(var_r4_2_in, u8 **, 0) = vt;
        sub_DllPhotoSaverSecretBase_000018BC(var_r4_2_in, temp_r6_2, 0);
        sub_DllPhotoSaverSecretBase_00000388(sub_DllPhotoSaverSecretBase_00000218(var_r4_2_in), 0, &data_DllPhotoSaverSecretBase_000030CC, 4);
    }
    M2C_FIELD(arg0, u8 **, 0x5C) = var_r4_2;
}
