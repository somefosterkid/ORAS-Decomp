//@flags: fpreg
//! 0x0048C684 sub_main_0048C684
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

struct Unk_Mode {
  u8 kind;
  u8 pad[3];
  f32 value;
};

struct Unk_KindValue {
  u32 kind;
  f32 value;
};

// same record, 8-byte aligned (copied with ldrd/strd)
union Unk_KindValue8 {
  Unk_KindValue kv;
  u64 raw;
};

extern "C" void sub_main_0048C788(int);
extern "C" void sub_main_0048DC30(...);
//! 0x0048C684 sub_main_0048C684
extern "C" void sub_main_0048C684(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4, Unk_Mode *param_5,unsigned char *param_6)
{
    Unk_KindValue c = { 4, 1.0f };
    Unk_KindValue a = { 4, 0.0f };
    Unk_Mode * param_5_in = param_5;
    a.value = 1.0f - param_5_in->value;
    Unk_KindValue8 b = { { 4, 0.0f } };
    b.kv.value = param_5->value;
    switch (param_5->kind) {
    case 0:
        sub_main_0048DC30(param_1,&c,param_2);
        break;
    case 4:
        sub_main_0048DC30(param_1,&a,param_2);
        break;
    case 1:
    case 2:
    case 3:
    case 5:
    case 6:
        sub_main_0048C788(param_1);
        break;
    case 7:
        sub_main_0048DC30(param_1,&b.kv,param_2);
        break;
    }
    if (*param_6 == 7 || *param_6 == 8) {
        sub_main_0048C788(param_1);
    }
    return;
}
