//! 0x004D09E8 sub_main_004D09E8
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_main_001532D8(...);
extern "C" Unk_main_vtable_005E1930 * sub_main_00153310(...);
extern "C" void sub_main_00168974(...);
extern "C" undefined8 sub_main_001689D4(...);
extern "C" void sub_main_003B10EC(...);
extern "C" undefined4 sub_main_003B12A0(...);
extern "C" int sub_main_003B13D8(...);
extern "C" int sub_main_004D15FC(...);
extern "C" uint sub_main_004D3094(...);
extern "C" undefined8 sub_main_004D347C(...);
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
extern "C" undefined4 sub_main_004D09E8(undefined4 param_1,Unk_main_vtable_005DE89C *param_2)
{
    Unk_main_vtable_005DE89C *param_2_c2 = param_2;
    Unk_main_vtable_005DE89C *param_2_c = param_2_c2;
    Unk_main_vtable_005DE89C *param_2_c_s = param_2_c;
    undefined4 uVar1;
    int iVar2;
    Unk_main_vtable_005E1930 *pUVar3;
    undefined4 uVar4;
    undefined4 uVar4_c;
    uint uVar5;
    uint uVar6;
    undefined8 uVar7;
    undefined8 uVar8;
    ushort auStack_28 [2];
      undefined1 auStack_24 [4];
    uVar1 = sub_main_001532D8(param_2_c);
    iVar2 = sub_main_004D15FC(param_2_c);
    if (iVar2 == 0) {
        pUVar3 = (Unk_main_vtable_005E1930 *)sub_main_00153310(param_2_c);
        sub_main_00168974();
        uVar7 = sub_main_001689D4();
        uVar5 = (uint)((ulonglong)uVar7 >> 0x20);
        for (uVar6 = 0; uVar6 < (uint)uVar7; uVar6 = uVar6 + 1) {
                { undefined4 rc = sub_main_003B12A0(uVar6 & 0xff,uVar5); uVar4 = rc; }
                iVar2 = sub_main_003B13D8(uVar6 & 0xff);
                uVar4_c = uVar4;
                sub_main_003B10EC(uVar6 & 0xff,auStack_28,auStack_24);
                uVar5 = sub_main_004D3094(param_2_c);
                ushort first = auStack_28[0];
                switch (iVar2) {
                case 1:
                    {
                        if (uVar5 == auStack_28[0]) {
                            return uVar4_c;
                        }
                    }
                    break;
                case 2:
                    {
                        if (param_2_c_s == (Unk_main_vtable_005DE89C *)0x0) {
                            return uVar4_c;
                        }
                        uVar8 = sub_main_004D347C(param_2_c_s,(Unk_main_vtable_005DE89C *)0x26c);
                        uVar5 = (uint)((ulonglong)uVar8 >> 0x20);
                        if ((int)uVar8 != 0) {
                            return uVar4_c;
                        }
                    }
                    break;
                }
        }
    }
    return uVar1;
}

