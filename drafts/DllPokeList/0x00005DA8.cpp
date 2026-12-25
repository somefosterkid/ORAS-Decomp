//! DllPokeList:0x00005DA8 sub_DllPokeList_00005DA8
#include "types.h"
#include "DllPokeList/Unk_DllPokeListVtable_00012A58.h"
#include "DllPokeList/Unk_DllPokeList_Rodata12000.h"
#include "DllPokeList/Unk_PokeList5DA8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_000001A4(...);
extern "C" undefined4 sub_DllPokeList_000001C4(...);
extern "C" int sub_DllPokeList_00000264(int, int, int);
extern "C" int sub_DllPokeList_00000284(int, int);
extern "C" undefined4 sub_DllPokeList_0000028C(s32);
extern "C" int sub_DllPokeList_000002A4(int, int, int);
extern "C" int sub_DllPokeList_000002BC(...);
extern "C" int sub_DllPokeList_000002E4(u8 *);
extern "C" int sub_DllPokeList_000002EC(s32);
extern "C" int sub_DllPokeList_00000414(void *, int);
extern "C" void *sub_DllPokeList_00009A60(int ps, int page);
extern "C" int sub_DllPokeList_00000454(int, int, int);
extern "C" int sub_DllPokeList_00009070(...);
extern "C" undefined4 sub_DllPokeList_0000056C(...);
extern "C" int sub_DllPokeList_00000574(int, int, int, int, s32, s32);
extern "C" int sub_DllPokeList_00006B70(...);
extern "C" int sub_DllPokeList_00006F90(u8 *, int, int);
extern "C" void sub_DllPokeList_0000709C(u8 *);
extern "C" int sub_DllPokeList_00007250(u8 *);
extern "C" void sub_DllPokeList_00007364(u8 *);
extern "C" void sub_DllPokeList_00007A34(u8 *, int);
extern "C" undefined4 sub_DllPokeList_00007D08(int, int, int);
extern "C" undefined4 sub_DllPokeList_00007D48(int, int);
extern "C" void sub_DllPokeList_00008C88(...);
extern "C" undefined4 sub_DllPokeList_00009A10(int, int);
extern int data_000061C0;
extern int data_000061C4;
extern int data_000061C8;
extern undefined4 data_000061CC;
extern int data_000061D0;
extern u32 * data_000061D4;
extern u32 * data_000061D8;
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
extern "C" s32 sub_DllPokeList_0000041C(void *p);
extern "C" s32 sub_DllPokeList_000004B4(...);
extern "C" s32 sub_DllPokeList_00008A40(u8 *);
extern const Unk_DllPokeListVtable_00012A58_Step data_DllPokeList_00011268;
extern const Unk_DllPokeListVtable_00012A58_Step data_DllPokeList_000112E8;
static __forceinline void Step1(Unk_DllPokeListVtable_00012A58 *param_1, s32 count) {
    {
        count = 0;
        Unk_DllPokeListVtable_00012A58_Step step = data_DllPokeList_000112E8;
        sub_DllPokeList_00008A40(((u8 *)param_1));
        param_1->m_38 = step;
        param_1->m_40 = count;
    }
}
static __forceinline void Step2(Unk_DllPokeListVtable_00012A58 *param_1, s32 count) {
    undefined4 uVar4;
    undefined4 uVar5;
    int iVar6;
    iVar6 = *(int *)(*(int *)(((u8 *)param_1) + 0x24) + 0x3c);
    uVar4 = sub_DllPokeList_000001A4(iVar6 + 0xc,0);
    uVar5 = sub_DllPokeList_000001C4(iVar6 + 0xc);
    iVar6 = sub_DllPokeList_00000454(uVar5,uVar4,1);
    if (iVar6 != 0) {
        sub_DllPokeList_00009070(((u8 *)param_1));
        sub_DllPokeList_0000709C(((u8 *)param_1));
        Unk_DllPokeListVtable_00012A58 * param_1_in = param_1;
        iVar6 = sub_DllPokeList_00006F90(((u8 *)param_1_in),1,0);
        *(int *)(((u8 *)param_1) + 0x48) = iVar6;
        if (iVar6 == 0) {
            sub_DllPokeList_00007A34(((u8 *)param_1),0);
            {
                count = 0;
                Unk_DllPokeListVtable_00012A58_Step step = data_DllPokeList_00011268;
                sub_DllPokeList_00008A40(((u8 *)param_1));
                param_1->m_38 = step;
                param_1->m_40 = count;
            }
        } else {
            Step1(param_1, count);
        }
    }
}
extern "C" undefined4 sub_DllPokeList_00005DA8(Unk_DllPokeListVtable_00012A58 *param_1) {
    Unk_PokeList5DA8 *param_1_t = (Unk_PokeList5DA8 *)param_1;
    byte bVar1;
    undefined4 uVar2;
    uint uVar3;
    undefined4 uVar4;
    undefined4 uVar5;
    int iVar6;
    undefined4 uStack_3c;
    undefined4 uStack_40_s;
    s32 afret0;
    int k0;
    unsigned int k1;
    s32 afret1;
    s32 count;
    undefined4 uStack_40[8];
    iVar6 = (*(int *)&param_1->m_40);
    switch (iVar6) {
    case 0:
        {
            const Unk_DllPokeList_ListParam &p = data_DllPokeList_00012000.m_330;
            Unk_DllPokeListVtable_00012A58 * param_1_in_2 = param_1;
            sub_DllPokeList_00008C88(((u8 *)param_1_in_2),&p);
            uVar5 = *(undefined4 *)(((u8 *)param_1_in_2) + 0x1c);
            uVar4 = sub_DllPokeList_00007D48(uVar5,1);
            afret0 = sub_DllPokeList_00007D08(uVar5,0,uVar4);
            uVar4 = sub_DllPokeList_0000028C(afret0);
            iVar6 = *(int *)(*(int *)(((u8 *)param_1_in_2) + 0x24) + 0x3c);
            uVar5 = sub_DllPokeList_000001C4(iVar6 + 0xc);
            uVar2 = sub_DllPokeList_000001A4(iVar6 + 0xc,0);
            uVar2 = sub_DllPokeList_0000056C(uVar2,0x142);
            uStack_40[0] = 0;
            uStack_3c = 0;
            sub_DllPokeList_00000574(*(undefined4 *)(iVar6 + 0xe0),0,uVar4,uVar2,0,0);
            uVar4 = sub_DllPokeList_000001A4(iVar6 + 0xc, 0);
            sub_DllPokeList_000002A4(uVar5,uVar4,1);
            uStack_40[0] = 1;
            sub_DllPokeList_000002BC(uVar5,uVar4,0,1,1);
            {
                k0 = 0;
                k1 = 0xffffffff;
                sub_DllPokeList_000004B4(0x60009,k0,k1, 0);
            }
            *(undefined1 *)(iVar6 + 0xd4) = 1;
            param_1_t->m_32 = 1;
            param_1_t->m_40++;
            break;
        }
    case 1:
        {
            afret1 = sub_DllPokeList_000002E4(((u8 *)param_1));
            iVar6 = sub_DllPokeList_000002EC(afret1);
            if (iVar6 == 0) {
                iVar6 = *(int *)(*(int *)(((u8 *)param_1) + 0x24) + 0x3c);
                uVar4 = sub_DllPokeList_000001A4(iVar6 + 0xc,0);
                uVar5 = sub_DllPokeList_000001C4(iVar6 + 0xc);
                int r_ = sub_DllPokeList_000002A4(uVar5,uVar4,0);
                uStack_40_s = 1;
                sub_DllPokeList_000002BC(r_, uVar4, 1, 1, 1);
                *(undefined1 *)(iVar6 + 0xd4) = 0;
                *(undefined1 *)(((u8 *)param_1) + 0x32) = 0;
            }
            uVar4 = 0x6000A;
            if (!(!(*(char *)(((u8 *)param_1) + 0x32) == '\0'))) {
                bVar1 = *(byte *)(*(int *)(((u8 *)param_1) + 0x1c) + 0x40);
                undefined4 uVar4_in = uVar4;
                if ((bVar1 != 9) && (bVar1 <= 5)) {
                    iVar6 = sub_DllPokeList_0000041C(sub_DllPokeList_00009A60(*(int *)(((u8 *)param_1) + 0x1c), bVar1));
                    s32 teq;
                    if ((teq = (iVar6) ^ 1, teq != 0)) {
                        iVar6 = *(int *)(((u8 *)param_1) + 0x1c);
                        uVar3 = (uint)*(byte *)(iVar6 + 0x40);
                        if (8 <= uVar3) {
                            sub_DllPokeList_00000264(0, 0, 0);
                            uVar3 = 0;
                        }
                        uVar5 = sub_DllPokeList_00009A10(iVar6,*(undefined1 *)(uVar3 + iVar6 + 0x43));
                        iVar6 = sub_DllPokeList_00000284(uVar5,2);
                        s32 ret;
                        if (iVar6 == 0) {
                            {
                                k0 = 0;
                                k1 = 0xffffffff;
                                sub_DllPokeList_000004B4(uVar4_in,k0,k1, 0);
                            }
                            (*(int *)&param_1->m_40) = (*(int *)&param_1->m_40) + 1;
                            ret = 0;
                        } else {
                            const s32 &k = -1;
                            sub_DllPokeList_000004B4(0x6000C, 0, k, 0);
                            {
                                count = 0;
                                Unk_DllPokeListVtable_00012A58_Step step = data_DllPokeList_00011268;
                                sub_DllPokeList_00008A40(((u8 *)param_1));
                                param_1->m_38 = step;
                                param_1->m_40 = count;
                            }
                            ret = 0;
                        }
                        return ret;
                    }
                }
                const s32 &k_2 = 0;
                sub_DllPokeList_000004B4(uVar4_in, k_2, 0xffffffff, 0);
                {
                    Unk_DllPokeListVtable_00012A58_Step step = data_DllPokeList_00011268;
                    sub_DllPokeList_00008A40(((u8 *)param_1));
                    count = 0;
                    param_1->m_38 = step;
                    param_1->m_40 = count;
                }
            } else {
                iVar6 = sub_DllPokeList_00006B70(*(undefined4 *)(*(int *)(((u8 *)param_1) + 0x24) + 0x3c));
                *(char *)(*(int *)(((u8 *)param_1) + 0x1c) + 0x40) = (char)iVar6;
                if (iVar6 != 9) {
                    sub_DllPokeList_00000414(param_1->m_c,iVar6);
                }
            }
            return 0;
        }
    case 2:
        {
            Unk_DllPokeList_ListParam p = data_DllPokeList_00012000.m_350;
            sub_DllPokeList_00008C88(((u8 *)param_1),&p);
            sub_DllPokeList_00007364(((u8 *)param_1));
            (*(int *)&param_1->m_40) = (*(int *)&param_1->m_40) + 1;
            return 0;
            return 0;
        }
    default:
        {
            if (iVar6 != 3) {
                sub_DllPokeList_00000264(0, 0, 0);
                return 1;
            }
            iVar6 = sub_DllPokeList_00007250(((u8 *)param_1));
            if (iVar6 != 0) {
                Step2(param_1, count);
            }
            return 0;
            return 0;
        }
    }
    return 0;
}

