//@flags: fpreg
//! DllUSSecretBase:0x00008D40 sub_DllUSSecretBase_00008D40
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012344.h"
#include "Unk_Rec10_DllUSSecretBase_00000188.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSSecretBase_00000188(...);
extern "C" void sub_DllUSSecretBase_000001B0(u32 a, u32 b, u32 c);
extern "C" int sub_DllUSSecretBase_00000440(...);
extern "C" int sub_DllUSSecretBase_00000448(...);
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
extern u8 data_DllUSSecretBase_0001100E[8];

static inline u8 GetKind(Unk_DllUSSecretBase_vtable_00012344 *p)
{
  if (p->m_18 < 8) {
    return data_DllUSSecretBase_0001100E[p->m_18];
  }
  sub_DllUSSecretBase_000001B0(0, 0, 0);
  return 1;
}

//! DllUSSecretBase:0x00008D40 sub_DllUSSecretBase_00008D40
extern "C" void sub_DllUSSecretBase_00008D40(Unk_DllUSSecretBase_vtable_00012344 *param_1)
{
    int iVar3;
    u8 cVar1;
    float fVar7;
    
    float fVar5;
    float fVar10;
    float fVar4;
    float fVar8;
    float fVar9;
    int iVar6;
    Unk_Rec10_DllUSSecretBase_00000188 rec_18;
    switch (GetKind(param_1)) {
    case 0:
    case 2:
    case 3:
        if (sub_DllUSSecretBase_00000440(param_1->m_4) == 0) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            return;
        }
        break;
    case 4:
    case 5:
    case 6:
    case 7:
        if (sub_DllUSSecretBase_00000448(param_1->m_4) == 0) {
            sub_DllUSSecretBase_000001B0(0, 0, 0);
            return;
        }
        break;
    case 1:
        break;
    default:
        sub_DllUSSecretBase_000001B0(0, 0, 0);
        return;
    }
    sub_DllUSSecretBase_00000188(((u16) (param_1->m_4)), rec_18.m_0);
    float h2 = (float)(u32)((uint)param_1->m_34);
    u16 h9 = rec_18.m_0[0];
    fVar10 = (float)(u32)((uint)h9);
    f32 h5 = 0.5f;
    u16 h7 = param_1->m_36;
    u16* p_83 = &rec_18.m_8;
    uint h0 = (uint)(*p_83);
    fVar4 = (float)(u32)((uint)h7);
    fVar5 = h2;
    fVar7 = (float)(u32)(h0);
    f32 sum_x = fVar4 + fVar7 * h5;
    f32 h3 = 0.5f;
    f32 sum_y = fVar5 + fVar10 * h3;
    if (!(param_1->m_18 < 8)) {
        sub_DllUSSecretBase_000001B0(0, (s8)0, 0);
    } else {
        f32 h10 = fVar4 + fVar7 * h3;
        if ((cVar1 = data_DllUSSecretBase_0001100E[param_1->m_18]) == 2 || cVar1 == 3) {
            fVar8 = (float)(u32)((uint)(*p_83));
            int h4 = (int)((fVar5 + fVar10 * h3) - fVar8 * h3);
            iVar6 = h4;
            fVar9 = (float)(u32)((uint)rec_18.m_0[0]);
            iVar3 = (int)((h10) - fVar9 * h3);
            if (!(0 <= iVar6 && 0 <= iVar3)) {
                sub_DllUSSecretBase_000001B0(0, 0, 0);
                return;
            }
            ushort h8 = (ushort)iVar6;
            param_1->m_3a = h8;
            param_1->m_3c = (ushort)(s32)iVar3;
            param_1->m_3e = rec_18.m_8;
            param_1->m_40 = rec_18.m_0[0];
            return;
        }
    }
    param_1->m_3a = param_1->m_34;
    param_1->m_3c = param_1->m_36;
    param_1->m_3e = rec_18.m_0[0];
    param_1->m_40 = rec_18.m_8;
    return;
    sub_DllUSSecretBase_000001B0(0, 0, 0);
    return;
}
