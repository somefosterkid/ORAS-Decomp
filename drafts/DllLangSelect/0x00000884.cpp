//@flags: fpregO2
//! DllLangSelect:0x00000884 sub_DllLangSelect_00000884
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

#include "DllLangSelect/Unk_DllLangSelect_00000884.h"
extern "C" s32 sub_DllLangSelect_000001D0(...);
extern "C" s32 sub_DllLangSelect_000001E0(...);
extern "C" s32 sub_DllLangSelect_000001E8(...);
extern "C" s32 sub_DllLangSelect_000001F0(...);
extern "C" s32 sub_DllLangSelect_000001F8(...);
extern "C" s32 sub_DllLangSelect_00001568(...);

//! DllLangSelect:0x00000884 sub_DllLangSelect_00000884
#include "DllField/Unk_DllField_vtable_00107604.h"
#include "DllLangSelect/Unk_DllLangSelect_this_00001418.h"
#include "Unk_main_vtable_005E1930.h"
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
extern "C" void sub_DllLangSelect_00000884(u8 *arg0) {
    s32 temp_r0_2;
    u8 temp_r7;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *obj;
    sub_DllLangSelect_000001D0(arg0 + 0x1c, 0x1b3, 0x100000, 0x1b4, 0x300000);
    M2C_FIELD(arg0, u8 **, 0x18) = (u8 *)sub_DllLangSelect_000001D8(0x1C, (Unk_DllLangSelect_00000884_Heap *)M2C_FIELD(arg0, void **, 0x20));
    temp_r0 = (u8 *)sub_DllLangSelect_000001D8(0x1C, (Unk_DllLangSelect_00000884_Heap *)M2C_FIELD(arg0, void **, 0x20));
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, s8 *, 0xC) = 0;
    }
    obj = temp_r0;
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), u8 **, 0) = temp_r0;
    s32 zero = 0;
    temp_r5 = arg0 + 0x1C;
    {
        u8 rc = *M2C_FIELD(arg0, u8 **, 0);
        temp_r7 = rc;
    }
    sub_DllLangSelect_000001E0(*(u32 *)((u8 *)arg0 + 0x0));
    temp_r0_2 = sub_DllLangSelect_000001E8();
    M2C_FIELD(obj, s32 *, 0) = temp_r0_2;
    sub_DllLangSelect_000001F0(temp_r0_2, M2C_FIELD(temp_r5, s32 *, 0x10));
    sub_DllLangSelect_000001F8(M2C_FIELD(temp_r5, s32 *, 0xC), M2C_FIELD(temp_r5, s32 *, 0x10));
    sub_DllLangSelect_00001568(obj, temp_r5, zero, (u32)temp_r7);
    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0x18), Unk_DllLangSelect_00000884_Msg **, 4) = new ((Unk_DllLangSelect_00000884_Heap *)M2C_FIELD(arg0, void **, 0x20)) Unk_DllLangSelect_00000884_Msg(M2C_FIELD(arg0, void **, 8));
}
