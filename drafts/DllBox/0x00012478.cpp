//! DllBox:0x00012478 sub_DllBox_00012478
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
/* Unknown types */
typedef s32 M2C_UNK;
typedef s8  M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;

/* Unknown field access, like `*(type_ptr) &expr->unk_offset` */
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

/* Bitwise (reinterpret) cast */
template <class T, class U> static inline T M2C_bitcast(U x) { return sizeof(T) == sizeof(U) ? *(T *)&x : (T)x; }
#define M2C_BITWISE(type, expr) (M2C_bitcast<type>(expr))

extern "C" s32 sub_DllBox_000184FC(s32, int, int, int, int);

#include "Unk_main_vtable_005DF560.h"
typedef u8 undefined;
typedef u8 undefined1;
typedef u16 undefined2;
typedef u32 undefined3;
typedef u32 undefined4;
typedef u8 byte;
typedef u16 ushort;
typedef u32 uint;
typedef u32 ulong;
typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong;
typedef long long longlong;
typedef unsigned long long undefined8;

static inline u32 PickBit(const s32 &sel, u32 bits) {
    if (sel == 0) {
        return 0;
    }
    if (sel == 1) {
        return 1;
    }
    return bits & 1;
}

//! DllBox:0x00012478 sub_DllBox_00012478
extern "C" void sub_DllBox_00012478(s32 arg0, u32 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 arg4_c24;
    u32 temp_ip = *arg1;
    u32 temp_r2 = (arg2 == 0) ? 0 : ((arg2 == 1) ? 1 : (temp_ip & 1));
    temp_r2 |= PickBit(arg3, temp_ip >> 1) << 2;
    arg4_c24 = arg4;
    temp_r2 |= PickBit(arg4_c24, temp_ip >> 2) << 4;
    temp_r2 |= PickBit(arg5, temp_ip >> 3) << 6;
    *arg1 = temp_r2;
    sub_DllBox_000184FC(arg0, temp_r2 & 1, (u32) (temp_r2 << 0x1D) >> 0x1F, (u32) (temp_r2 << 0x1B) >> 0x1F, (u32) (temp_r2 << 0x19) >> 0x1F);
}
