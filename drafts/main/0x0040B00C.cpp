//@flags: fpreg
//! 0x0040B00C sub_main_0040B00C
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "Unk_main_vtable_005DD974.h"
#include "glob/Unk_data_0062C230.h"
extern "C" Unk_data_0062C230 data_0062C230;
extern int data_0062F84C;

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001F43EC(void);
extern "C" void sub_main_0040B460(Unk_DllField_vtable_00107604 *, int, int);
extern "C" int sub_main_0040B6DC(Unk_DllField_vtable_00107604 *, Unk_main_vtable_005DD974 *);
extern "C" int sub_main_0040BBE4(int, Unk_main_vtable_005DD974 *);
extern "C" int sub_main_0040BC54(Unk_DllField_vtable_00107604 *, Unk_DllField_vtable_00107604 *);
extern "C" void sub_main_004107FC(int, int, int, int, int);
extern int * data_0062F854;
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
extern "C" bool sub_main_0040B00C(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5, char *param_6,char *param_7)
{
    u8 var_r4;
    undefined4 param_2_c = param_2;
    char cVar1;
    int *piVar2;
    int iVar3;
    int xo_r0;
    int iVar4;
    uint uVar5;
    Unk_main_vtable_005DD974 *pUVar6;
    char *pcVar7;
    bool bVar8;
    Unk_DllField_vtable_00107604 *pUVar9;
    char *apcStack_30 [2];
    sub_main_004107FC(param_1,param_2_c,param_3,param_4,param_5);
    int a4 = param_4;
    int param_3_in1 = param_3;
    int a3 = param_3_in1;
    apcStack_30[0] = param_6;
    apcStack_30[1] = param_7;
    *param_7 = '\0';
    *param_6 = '\0';
    if (data_0062C230.unk_0[1] == 0) {
        pUVar9 = (Unk_DllField_vtable_00107604 *)data_0062F84C;
        sub_main_0040B460(pUVar9,a3,a4);
        uVar5 = 0;
        do {
            pcVar7 = apcStack_30[uVar5];
            pUVar6 = (Unk_main_vtable_005DD974 *)(uVar5 & 0xff);
            iVar3 = sub_main_0040B6DC(pUVar9,pUVar6);
            if (iVar3 != 0) {
                if (iVar3 == -1) {
                    if (pUVar6 == (Unk_main_vtable_005DD974 *)0x0) {
                        {
                            int rc = sub_main_0040BC54(pUVar9,(Unk_DllField_vtable_00107604 *)pUVar6);
                            iVar3 = rc;
                        }
                        goto LAB_0040ad40;
                    }
                    if (pUVar6 == (Unk_main_vtable_005DD974 *)0x1) {
                        goto LAB_0040ad34;
                    }
                } else {
                    if (iVar3 != 0xb) {
LAB_0040ad34:
                        iVar3 = sub_main_0040BBE4((int)pUVar9,pUVar6);
LAB_0040ad40:
                        if (iVar3 == 0) {
                            goto LAB_0040adc8;
                        }
                    }
                    if (pUVar6 == (Unk_main_vtable_005DD974 *)0x1 && iVar3 == 5) {
                        piVar2 = data_0062F854;
                        if (sub_main_001F43EC() == 0) {
                            iVar3 = 8;
                        } else {
                            if ((sub_main_001F43EC() != 0) && (iVar4 = (**(code **)( * ( u8 * * ) piVar2 + 0x10))(piVar2), iVar4 == 0)) {
                                iVar3 = 0xe;
                            }
                        }
                    }
                }
                *pcVar7 = (char)iVar3;
            }
LAB_0040adc8:
            uVar5 = uVar5 + 1;
        } while ((int)uVar5 < 2);
        data_0062C230.unk_0[1] = 1;
    }
    cVar1 = *param_6;
    bVar8 = cVar1 == '\0';
    if (bVar8) {
        cVar1 = *param_7;
    }
    return bVar8 && cVar1 == '\0';
}

