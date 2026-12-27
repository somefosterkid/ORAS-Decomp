//! DllBattle:0x0006B618 sub_DllBattle_0006B618
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllBattle_000003A8(u32 a, u32 b, u16 c);

// slot table: current index, 16-bit ids, 32-bit values, one state byte per slot
struct BattleSlotTable {
  u32 m_start;
  u16 m_id[0x60];
  u32 m_value[0x60];
  u8  m_pad[0x300];
  u8  m_state[0x60];
};
extern BattleSlotTable data_0006B6F8;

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

// find the slot holding id, scanning from the current start index; -1 (after a call) if absent
#include "DllBattle/Unk_DllBattle_Unit517D0.h"
static inline s32 FindSlot(Unk_DllBattle_KeyTable *tbl, uint id)
{
    uint i = tbl->m_start;
    for (;;) {
        if (!(i < 0x60)) {
            break;
        }
        uint cur = tbl->m_keys[i];
        if (cur == 0) {
            break;
        }
        if (cur == id) {
            return (s32)i;
        }
        i = i + 1;
    }
    sub_DllBattle_000003A8(0, 0, 0);
    return -1;
}

extern "C" undefined4 sub_DllBattle_0006B618(uint param_1,uint param_2)
{
  uint param_2_l = param_2;
    if (param_1 == 0 || param_1 == 1) {
        u8 h4 = 0;
        bool h5 = (u16)h4;
        sub_DllBattle_000003A8(h5, h4, h4);
    }
    Unk_DllBattle_KeyTable *tbl = &data_DllBattle_000073D4;
    s32 idx = FindSlot(tbl, param_1);
    uint h1 = param_2_l;
    if (idx >= 0) {
        byte bVar1 = tbl->m_state[idx];
        Unk_DllBattle_KeyTable * h3 = tbl;
        if (bVar1 == 0 || bVar1 == 1) {
            u16 h0 = (u16)param_1;
            h3->m_keys[idx] = h0;
            tbl->m_values[idx] = h1;
            if (tbl->m_state[idx] == 1) {
                tbl->m_state[idx] = 2;
            }
            return 1;
        }
        if (bVar1 == 4 || bVar1 == 3) {
            s32 h2 = 0;
            sub_DllBattle_000003A8((s8)h2, (u16)h2, h2);
        }
    }
    return 0;
}
