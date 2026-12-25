//@flags: fpreg
//! DllField:0x000AC470 sub_DllField_000AC470
#include "types.h"
#include "DllField/Unk_Field36.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000418(...);
extern "C" int sub_DllField_00001270(...);
extern "C" int sub_DllField_00001280(...);
extern "C" void sub_DllField_0007412C(Unk_F57Arr98 *, int, int, int);
extern "C" void sub_DllField_00074158(u8 *, int, int, int);
extern "C" void sub_DllField_000741C4(...);
extern "C" Unk_F36Node10 *sub_DllField_00074310(void *, s32, s32);
extern "C" void sub_DllField_000743A0(void *, const s32 *, int);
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
extern s32 data_DllField_000FA8D0[14];
extern s32 data_DllField_000FB6B8[6];
//! DllField:0x000AC470 sub_DllField_000AC470
extern "C" s32 sub_DllField_000742A8(u8 *, int, int, int, int);
static __forceinline void Step1(u8 *param_1, uint uVar3, Unk_F36Node10 *n, const s32 *tbl) {
    do {
        Unk_F57Arr98 *obj = M2C_FIELD(param_1, Unk_F57Arr98 **, 0x10);
        Unk_F57Slot8 *s = obj->m_98;
        n = sub_DllField_00074310(obj, tbl[uVar3 * 3], tbl[uVar3 * 3 + 1]);
        sub_DllField_000741C4(M2C_FIELD(param_1, void **, 0x10), &data_DllField_000FA8D0[uVar3 * 7], s + uVar3 + 1, n, 1);
        s8 nx = uVar3 + 1;
        sub_DllField_00001280(s[nx].m_a, 0);
        uVar3 = uVar3 + 1;
    } while (uVar3 < 2);
}
extern "C" void sub_DllField_000AC470(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4) {
    uint uVar3;
    Unk_F36Node10 *n;
    sub_DllField_000743A0(M2C_FIELD(param_1, void **, 0x10), data_DllField_000FB6B8, 2);
    const s32 *tbl = data_DllField_000FB6B8;
    uVar3 = 0;
    do {
        Unk_F36Owner4 *o = M2C_FIELD(param_1, Unk_F36Owner4 **, 0x10);
        n = sub_DllField_00074310(o, tbl[uVar3 * 3], tbl[uVar3 * 3 + 1]);
        if (n == 0) {
            sub_DllField_00000330(0, 0, 0);
        } else {
            u32*v_p05 = o->m_bufs->m_p0;
            sub_DllField_00001270(v_p05, n->m_obj10, 0x10000);
        }
        uVar3 = uVar3 + 1;
    } while (uVar3 < 2);
    uVar3 = 0;
    sub_DllField_000742A8(M2C_FIELD(param_1, u8 **, 0x10), 0xF5, 0, 0xF7, 0);
    sub_DllField_000742A8(M2C_FIELD(param_1, u8 **, 0x10), 0xF4, 0, 0xF7, 0);
    Step1(param_1, uVar3, n, tbl);
    int iVar1 = sub_DllField_00000418 (**(int **)(*(int *)(*(int *)(param_1 + 0xc) + 0x60) + 0x1c) + 0x129a0);
    if (iVar1 == 0) {
        sub_DllField_0007412C(*(Unk_F57Arr98 **)(param_1 + 0x10),2,0xe,1);
        sub_DllField_0007412C(*(Unk_F57Arr98 **)(param_1 + 0x10),2,0x268,0);
    } else {
        sub_DllField_0007412C(*(Unk_F57Arr98 **)(param_1 + 0x10),2,0xe,0);
        sub_DllField_0007412C(*(Unk_F57Arr98 **)(param_1 + 0x10),2,0x268,1);
    }
    sub_DllField_00074158(M2C_FIELD(param_1, u8 **, 0x10), 1, 0x36, 1);
}
