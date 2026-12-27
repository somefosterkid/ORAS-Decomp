//! DllField:0x000C8D70 sub_DllField_000C8D70
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000310(int, int, int);
extern "C" int sub_DllField_00000328(...);
extern "C" undefined4 sub_DllField_000004A8(...);
extern "C" undefined4 sub_DllField_00000B20(int, int);
extern "C" int sub_DllField_00001028(int, int, int, undefined4);
extern "C" int sub_DllField_00003C00(int);
extern "C" undefined4 sub_DllField_00003C08(int);
extern "C" int sub_DllField_00003C18(...);
extern "C" int sub_DllField_00003C20(int, s32);
extern "C" int sub_DllField_00003C60(int);
extern "C" int sub_DllField_000056C0(int);
extern "C" int sub_DllField_000056D8(int, int, int);
extern "C" undefined4 sub_DllField_000056E8(int, int);
extern "C" int sub_DllField_000056F0(int, int);
extern "C" int sub_DllField_000056F8(int, int);
extern "C" int sub_DllField_00005700(int);
extern "C" void sub_DllField_0006DB98(u8 *, int, int);
extern "C" undefined4 sub_DllField_0006E170(u8 *, int, int, int, int, int);
extern "C" void sub_DllField_0006E4DC(u8 *, int, int);
extern "C" void sub_DllField_00071C38(u8 *, int, int, int, int);
extern "C" void sub_DllField_00073D84(u8*, int, u8 *, int, int);
extern u8 data_000FA088[];
extern int data_000C8FEC;
extern u8 data_DllField_000FA088[];
//! DllField:0x000C8D70 sub_DllField_000C8D70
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
extern "C" s32 sub_DllField_00001AA0(...);
extern "C" s32 sub_DllField_00003FA0(...);
extern "C" s32 sub_DllField_00074FC8(...);
extern "C" s32 sub_DllField_00088CCC(...);
extern "C" s32 sub_DllField_00088CF8(...);
extern "C" u8 *sub_DllField_0008AED4(...);
extern "C" s32 sub_DllField_00090648(...);
extern "C" undefined4 sub_DllField_000C8D70(u8 *param_1)
{
    u8 *uVar1;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    s32 var_r0_2;
    iVar2 = *(int *)(param_1 + 300);
    switch (iVar2) {
    default:
        {
            return 5;
        }
    case 1:
        {
            iVar2 = 2;
            goto LAB_000c8ebc;
        }
    case 0:
        {
            sub_DllField_0006E4DC(param_1,0x11,1);
            if (*(int *)(param_1 + 0x128) != 5) {
                uVar5 = 10;
            } else {
                uVar5 = 9;
            }
            undefined4 r_ = sub_DllField_000056E8(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0x144));
            uVar3 = r_;
            uVar1 = data_000FA088;
            sub_DllField_00001028(*(undefined4 *)(param_1 + 0xd0), 0, *(undefined4 *)(param_1 + 0x14c), r_);
            uVar4 = sub_DllField_00003C08(*(undefined4 *)(param_1 + 0x14c));
            sub_DllField_000056D8(*(undefined4 *)(param_1 + 0xd0),1,uVar4);
            sub_DllField_000056D8(*(undefined4 *)(param_1 + 0xd0),2,uVar3);
            u8* a_75 = param_1;
            sub_DllField_00073D84(a_75,1,uVar1,uVar5,0x100);
        }
        break;
    case 2:
        {
            uVar5 = sub_DllField_000004A8(*(undefined4 *)(*(int *)(param_1 + 8) + 0x14));
            uVar5 = sub_DllField_00000B20(uVar5,0);
            iVar2 = sub_DllField_00000310(uVar5,0x20,0);
            if (iVar2 == 0) {
                iVar2 = *(int *)(param_1 + 0x138);
            } else {
                sub_DllField_00000328(&data_000C8FEC,0,0xffffffff, 0);
                var_r0_2 = 0x1E;
                *(undefined4 *)(param_1 + 0x138) = 0x1e;
            }
            switch (iVar2) {
            case 0x1d:
                {
                    iVar2 = sub_DllField_000056E8 (*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0x144));
                    sub_DllField_00071C38(param_1,0,0x10,1,iVar2 + 1);
                    sub_DllField_000056F0(*(undefined4 *)(param_1 + 0x14c),iVar2);
                    undefined4 v_14C = *(undefined4 *)(param_1 + 0x14c);
                    sub_DllField_00003C18 (v_14C, *(ushort *)(data_DllField_000FA088 + iVar2 * 0xc + 8) & 0xff);
                    iVar2 = sub_DllField_00003C00(*(undefined4 *)(param_1 + 0x14c));
                    if (iVar2 == 4) {
                        sub_DllField_00003C20(*(undefined4 *)(param_1 + 0x14c), 0);
                        sub_DllField_00003C60(*(undefined4 *)(param_1 + 0xec));
                        sub_DllField_000056F8(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0x144));
                    } else {
                        sub_DllField_00003C60(*(undefined4 *)(param_1 + 0xec));
                        sub_DllField_000056F8(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0x144));
                    }
                    if ((*(char *)(param_1 + 0x27c) != '\0') && (iVar2 = sub_DllField_000056C0(*(undefined4 *)(param_1 + 0xec)), iVar2 == 3)) {
                        sub_DllField_00005700(*(undefined4 *)(param_1 + 0xec));
                    }
                }
                break;
            case 0x1e:
                {
                }
                break;
            default:
                {
                    return 5;
                }
            }
        }
        break;
    case 3:
        {
            *(s64 *)((u8 *)(param_1) + 0x128) = 0;
            sub_DllField_0006DB98(param_1,0,0xffffffff);
            if ((*(char *)(param_1 + 0x27c) != '\0') && (iVar2 = sub_DllField_000056C0(*(undefined4 *)(param_1 + 0xec)), iVar2 == 4)) {
                return 5;
            } else {
                sub_DllField_0006E4DC(param_1,0,1);
                uVar5 = sub_DllField_0006E170(param_1,1,0xffffffff,0xffffffff,0xffffffff,1);
                return uVar5;
            }
        }
    }
    iVar2 = *(int *)(param_1 + 300) + 1;
LAB_000c8ebc:
    ;
    *(int *)(param_1 + 300) = iVar2;
    return 5;
}

