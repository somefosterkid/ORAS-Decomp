//! DllField:0x00013D7C sub_DllField_00013D7C
#include "types.h"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllField_0009228C(u8 *arg0);
extern "C" int sub_DllField_00000270(u8 *arg0);
extern "C" int sub_DllField_00000308(...);
extern "C" int sub_DllField_000003F8(u8 **arg0, int arg1);
extern "C" int sub_DllField_00000550(void);
extern "C" int sub_DllField_00000568(int, int, int, s32);
static __forceinline void SetIf3(u8 *o, u8 v) {
    if (sub_DllField_00000550() != 0) {
        M2C_FIELD(o, u8 *, 0x24) = v;
    }
}
static __forceinline bool Main(u8 *arg0) {
    switch (M2C_FIELD(arg0, u8 *, 0x24)) {
    case 0:
        sub_DllField_0009228C(arg0);
        break;
    case 1: {
        s8 r = sub_DllField_00000308(M2C_FIELD(M2C_FIELD(arg0, u8 ***, 4), s32 *, 0x5C), 1, M2C_FIELD(M2C_FIELD(arg0, u8 ***, 4), s32 *, 0x8C));
        sub_DllField_000003F8(M2C_FIELD(arg0, u8 ***, 4), r);
        if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
            sub_DllField_00000568(1, 4, 1, 0);
            M2C_FIELD(arg0, u8 *, 0x24) = 2;
        }
        break;
    }
    case 2:
        SetIf3(arg0, 3);
        break;
    case 3: {
        u8 **p = M2C_FIELD(arg0, u8 ***, 4);
        if (p != 0) {
            M2C_FIELD(M2C_FIELD(p, u8 **, 0), s32 (**)(u8 **), 0x18)(p);
            u8 ***at_1 = &M2C_FIELD(arg0, u8 ***, 4);
            *at_1 = 0;
        }
        sub_DllField_00000270(arg0 + 8);
        M2C_FIELD(arg0, u8 *, 0x24) = 4;
    }
    case 4:
        return false;
    }
    return true;
}
static __forceinline s32 Step1(u8 *arg0, bool r) {
    u8 **p = M2C_FIELD(arg0, u8 ***, 4);
    if (p != 0) {
        M2C_FIELD(*p, s32 (**)(u8 **), 0x20)(p);
    }
    return r;
}
extern "C" undefined4 sub_DllField_00013D7C(u8 *arg0) {
    bool r = Main(arg0);
    return Step1(arg0, r);
}
