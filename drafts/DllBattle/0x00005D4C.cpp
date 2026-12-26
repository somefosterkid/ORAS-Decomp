//@flags: fpreg
//! DllBattle:0x00005D4C sub_DllBattle_00005D4C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_00079A9C(...);
extern "C" int sub_DllBattle_0007A5C4(...);
extern u32 data_00005DF0[];
typedef long long s64;
typedef unsigned long long u64;
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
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
extern s32 data_DllBattle_000DB3B0;
class Unk_Obj5D4C;
typedef void (Unk_Obj5D4C::*Unk_Fn5D4C)();
extern "C" Unk_Fn5D4C data_00005DF0f;
extern "C" undefined4 sub_DllBattle_00005D4C(u8 *param_1)
{
    u8 * param_1_l = param_1;
    u8 *param_1_s = param_1_l;
    uint uVar1;
    int iVar2;
    undefined4 uVar3;
    M2C_FIELD(param_1_s, s8 *, 0xBE) = 0xFF;
    M2C_FIELD(param_1_s, s8 *, 0xBD) = 0;
    M2C_FIELD(param_1_s, u8 *, 0xBF) = 0U;
    M2C_FIELD(param_1_s, s8 *, 0x9D) = 0;
    M2C_FIELD(param_1_s, u8 *, 0x9F) = (u8) (M2C_FIELD(param_1_s, u8 *, 0x9F) & ~4);
    sub_DllBattle_00079A9C(param_1_s,*(undefined1 *)(param_1_s + 0xbc),param_1_s + 0x240,param_1_s + 0x24c);
    *(undefined2 *)(param_1_s + 0x7c) = 0;
    *(undefined1 *)(param_1_s + 0x7e) = 0;
    *(undefined2 *)(param_1_s + 0x80) = 0;
    *(undefined1 *)(param_1_s + 0x82) = 0;
    *(undefined2 *)(param_1_s + 0x84) = 0;
    *(undefined1 *)(param_1_s + 0x86) = 0;
    *(undefined2 *)(param_1_s + 0x88) = 0;
    *(undefined1 *)(param_1_s + 0x8a) = 0;
    *(undefined2 *)(param_1_s + 0x8c) = 0;
    uVar1 = 0;
    *(undefined1 *)(param_1_s + 0x8e) = 0;
    do {
        iVar2 = uVar1 * 4;
        uVar1 = uVar1 + 1;
        *(undefined4 *)(param_1_s + iVar2 + 0xf4) = 0;
    } while ((u32)((s32)uVar1) < (u32)((s32)10));
    *(undefined4 *)(param_1_s + 0x98) = 0;
    {
        undefined1 *at_17 = (undefined1 *)(param_1_s + 0x9c);
        *at_17 = 0;
    }
    uVar1 = 0;
    *(byte *)(param_1_s + 0x9f) = *(byte *)(param_1_s + 0x9f) & ~0x40;
    while (uVar1 < *(byte *)(param_1_s + 0xbc)) {
        uint n = *(byte *)(param_1_s + 0x90);
        uint idx = uVar1 & 0xff;
        u8 *base = *(u8 **)(param_1_s + 8);
        u8 *rec = base + n * 0x1c;
        rec += 4;
        if (idx < rec[0x18]) {
            uVar3 = ((undefined4 *)rec)[idx];
        } else {
            uVar3 = 0;
        }
        iVar2 = sub_DllBattle_0007A5C4(param_1_s, uVar3, 0);
        if (iVar2 == 0) {
            { char *at_18 = (char *)(param_1_s + 0xbf); *at_18 = (char)uVar1; }
            break;
        }
        uVar1 = uVar1 + 1;
    }
    *reinterpret_cast<Unk_Fn5D4C *>(param_1_s + 0x1ec) = data_00005DF0f;
    *reinterpret_cast<u32 *>(param_1_s + 0x1f4) = 0;
    return 0;
}
