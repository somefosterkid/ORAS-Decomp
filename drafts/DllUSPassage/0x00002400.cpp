//@flags: fpregO2
//! DllUSPassage:0x00002400 sub_DllUSPassage_00002400
#include "types.h"
#include "Unk_Rec12_DllUSPassage_0000031C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSPassage_00000194(int, int, int, s32);
extern "C" int sub_DllUSPassage_000001D4(int);
extern "C" int sub_DllUSPassage_0000031C(int, undefined4 *);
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
extern "C" u32 sub_DllField_00001BE8(...);
extern "C" s32 sub_DllField_00001BF0(...);
extern "C" s32 sub_DllField_000300E4(...);
extern s32 data_DllField_000A0148;
extern int data_00002540;
extern int data_00002544;
typedef void (*UsPassageSetFn)(int *, s32, f32);
typedef f32 (*UsPassageUpdateFn)(int *, s32);
extern "C" undefined4 sub_DllUSPassage_00002400(u8 *param_1)
{
    u8 *param_1_c = param_1;
    Unk_Rec12_DllUSPassage_0000031C rec_28;
    s32 iVar2 = sub_DllUSPassage_000001D4(*(undefined4 *)(param_1_c + 8));
    sub_DllUSPassage_0000031C(*(undefined4 *)(iVar2 + 0xc),&rec_28.m_0);
    f32 step = *(f32 *)(param_1_c + 0x40);
    u32 row = (int)rec_28.m_8 / 0x12;
    s32 rows = (s32)*(f32 *)(param_1_c + 0x2c) / 0x12;
    if ((s32)row < rows && row < *(u32 *)(param_1_c + 0x3c) && *(u32 *)(param_1_c + 0x34) < *(u32 *)(param_1_c + 0x30)) {
        if (*(u32 *)(param_1_c + 0x34) == 0) {
            sub_DllUSPassage_00000194(0xA010A, 0, -1, 0);
        }
        f32 cur = (f32)*(u32 *)(param_1_c + 0x34);
        f32 limit = (f32)*(u32 *)(param_1_c + 0x30);
        *(u32 *)(param_1_c + 0x34) = (u32)(cur + step < limit ? (f32)*(u32 *)(param_1_c + 0x34) + step : (f32)*(u32 *)(param_1_c + 0x30));
        for (s32 i = 0; i < 3; i++) {
            int *obj = *(int **)(param_1_c + 0xc);
            (*(UsPassageSetFn *)(*obj + 0xe4))(obj, i, (f32)*(u32 *)(param_1_c + 0x34));
        }
        *(u32 *)(param_1_c + 0x3c) = row;
        int *obj = *(int **)(param_1_c + 0xc);
        u32 r = (u32)(*(UsPassageUpdateFn *)(*obj + 0xd0))(obj, 0);
        u32 *out = *(u32 **)(param_1_c + 0x20);
        out[0] = *(u32 *)(param_1_c + 0x34);
        out[1] = r;
    }
    M2C_FIELD(param_1_c, Unk_Rec12_DllUSPassage_0000031C *, 0x24) = rec_28;
    return 0;
}
