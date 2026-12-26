//@flags: fpreg
//! DllField:0x000BB37C sub_DllField_000BB37C
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000520(...);
extern "C" int * sub_DllField_00003C78(...);
extern "C" undefined4 sub_DllField_00003CC8(...);
extern "C" int sub_DllField_00005440(...);
extern "C" int sub_DllField_00005448(...);
extern "C" void sub_DllField_00070CA8(...);
//! DllField:0x000BB37C sub_DllField_000BB37C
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
extern "C" s32 sub_DllField_00000278(int);
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllField/Unk_DllField_vtable_0010AAF0.h"
static __forceinline bool Ask1(int iVar2) {
    if (iVar2 == 0) {
        return true;
    }
    return false;
}

static __forceinline void Piece1(undefined4 *const &param_9, undefined4 *param_4, s32 val1, s32 val1_1) { CopyBlockTo < u32 , 4 > ( ( u32 * ) & param_9 [ 6 ] , ( const u32 * ) & * param_4 ) ; * ( undefined1 * ) ( param_9 + 4 ) = val1 ; param_9 [ 10 ] = val1_1 ; }
static __forceinline void Piece2(undefined4 *param_9, undefined4 param_3_c2) { param_9 [ 2 ] = param_3_c2 ; }
extern "C" int sub_DllField_000BB37C(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5, undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 *param_9)
{
    undefined4 param_5_c27 = param_5;
    undefined4 param_3_c2 = param_3;
    undefined4 uVar1;
    int iVar2;
    int *piVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    undefined4 uVar6;
    sub_DllField_00070CA8(param_1, (s32) param_2, param_3, 0, (s32) param_9);
    uVar1 = *param_4;
    uVar4 = param_4[1];
    *(undefined4 *)(param_1 + 0x48) = param_6;
    *(undefined4 *)(param_1 + 0x48) = param_6;
    CopyBlockTo<u32, 4>((u32 *) &*(undefined4 *)(param_1 + 0x38), (const u32 *) &*param_4);
    iVar2 = sub_DllField_00005440(param_4);
    if (!Ask1(iVar2)) {
        sub_DllField_00000520(param_9,0x58);
        Piece2(param_9, param_3_c2);
        param_9[3] = param_7;
        param_9[4] = param_8;
        uVar1 = param_4[1];
        uVar4 = param_4[2];
        CopyBlockTo<u32, 4>((u32 *) &param_9[6], (const u32 *) &*param_4);
        *(undefined1 *)(param_9 + 0x14) = 0xc;
        param_9[5] = param_5_c27;
        param_9[0x12] = 1;
        uVar1 = sub_DllField_00003CC8(*(undefined4 *)(param_1 + 0x1c),param_9);
        *(undefined4 *)(param_1 + 0x20) = uVar1;
    } else {
        iVar2 = sub_DllField_00005448();
        if (iVar2 != 0) {
            *param_9 = 0;
            param_9[4] = 0;
            param_9[5] = 0;
            param_9[6] = 0;
            param_9[7] = 0;
            param_9[8] = 0;
            param_9[9] = 0;
            param_9[10] = 0;
            param_9[0xb] = 0;
            param_9[0xc] = 0;
            param_9[0xd] = 0;
            param_9[1] = param_3_c2;
            param_9[2] = param_7;
            param_9[3] = param_8;
            uVar1 = param_4[1];
            uVar4 = param_4[2];
            Piece1(param_9, param_4, 3, 0xd6);
            *param_9 = param_5;
            *(undefined1 *)(param_9 + 0xb) = 0;
            *(undefined1 *)((int)param_9 + 0x2d) = 0;
            piVar3 = (int *)sub_DllField_00003C78(*(undefined4 *)(param_1 + 0x1c));
            *(int **)(param_1 + 0x20) = piVar3;
            code * held1 = *(code **)(*piVar3 + 8);
            (*held1)(piVar3,*(undefined4 *)(param_1 + 0x1c));
        } else {
            sub_DllField_00000520(param_9,0x58);
            param_9[2] = param_3_c2;
            param_9[3] = param_7;
            param_9[4] = param_8;
            uVar1 = param_4[1];
            uVar4 = param_4[2];
            CopyBlockTo<u32, 4>((u32 *) &param_9[6], (const u32 *) &*param_4);
            *(undefined1 *)(param_9 + 0x14) = 0xb;
            param_9[5] = param_5_c27;
            param_9[0x12] = 1;
            uVar1 = sub_DllField_00003CC8(*(undefined4 *)(param_1 + 0x1c),param_9);
            *(undefined4 *)(param_1 + 0x20) = uVar1;
        }
    }
    {
        int * c73_0 = *(int **)(param_1 + 0x20);
        (**(code **)(*c73_0 + 8)) (*(int **)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x1c));
    }
    return param_1;
}

