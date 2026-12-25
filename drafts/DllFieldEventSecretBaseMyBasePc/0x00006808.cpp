//! DllFieldEventSecretBaseMyBasePc:0x00006808 sub_DllFieldEventSecretBaseMyBasePc_00006808
#include "types.h"
#include "Vec3.h"
// stigen: written from the game's construction sites, tools/g6/stigen.py

#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_Sti_00009B70.h"
#include "DllFieldEventSecretBaseMyBasePc/Unk_DllFieldEventSecretBaseMyBasePc_StiBss_00000000.h"
extern Unk_DllFieldEventSecretBaseMyBasePc_Sti_00009B70 data_DllFieldEventSecretBaseMyBasePc_00009B70;
extern Unk_DllFieldEventSecretBaseMyBasePc_StiBss_00000000 data_DllFieldEventSecretBaseMyBasePc_00000000;

#include "DllTradelist/Unk_DllTradelist_StiBss_00000000.h"
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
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
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#define M2C_MEMCPY_ALIGNED memcpy
#define M2C_MEMCPY_UNALIGNED memcpy
#define M2C_STRUCT_COPY memcpy
#define M2C_LOAD_SR() (0)
#define M2C_LOAD_GBR() (0)
#define M2C_LOAD_VBR() (0)
#define M2C_STORE_SR(a)
#define M2C_STORE_GBR(a)
#define M2C_STORE_VBR(a)
#define M2C_CMP_STR(a, b) (0)
#define M2C_TAS_B(a) (0)
extern s32 data_DllFieldEventSecretBaseMyBasePc_00000010;
extern s32 data_DllFieldEventSecretBaseMyBasePc_0000001C;
extern s32 data_DllFieldEventSecretBaseMyBasePc_00000028;
//! DllFieldEventSecretBaseMyBasePc:0x00006808 sub_DllFieldEventSecretBaseMyBasePc_00006808
extern "C" void sub_DllFieldEventSecretBaseMyBasePc_00006808(void)
{
    data_DllFieldEventSecretBaseMyBasePc_00000000.unk_0 = 0.7f;
    data_DllFieldEventSecretBaseMyBasePc_00000000.unk_4 = 0.7f;
    data_DllFieldEventSecretBaseMyBasePc_00000000.unk_8 = 1.0f;
    data_DllFieldEventSecretBaseMyBasePc_00000000.unk_C = 1.0f;
    data_DllFieldEventSecretBaseMyBasePc_00009B70.unk_0.Set(0.0f, 0.0f, 0.0f);
    data_DllFieldEventSecretBaseMyBasePc_00009B70.unk_C = 1.0f;
    data_DllFieldEventSecretBaseMyBasePc_00009B70.unk_10 = 1.0f;
    data_DllFieldEventSecretBaseMyBasePc_00009B70.unk_14.Set(0.0f, 0.0f, 0.0f);
    M2C_FIELD(&data_DllFieldEventSecretBaseMyBasePc_00000010, Vec3 *, 0).Set(0.0f, 10.0f, 0.0f);
    M2C_FIELD(&data_DllFieldEventSecretBaseMyBasePc_0000001C, Vec3 *, 0).Set(0.0f, 0.0f, 0.0f);
    Vec3 *v = (Vec3 *)&data_DllFieldEventSecretBaseMyBasePc_00000028; v->y = -110.0f; v->x = -40.0f; v->z = -90.0f;}
