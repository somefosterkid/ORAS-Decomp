//@flags: fpreg
//! 0x0046ED3C sub_main_0046ED3C
#include "types.h"
#include "Unk_ActorState.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_001532D8(int);
extern "C" int sub_main_00153310(...);
extern "C" uint sub_main_003B4458(int, int);
extern "C" undefined4 sub_main_003B63DC(void *, int);
extern "C" int sub_main_004D3024(int, int);
extern "C" int sub_main_004D347C(int, int);
extern "C" void sub_main_0046ED3C(u8 *self)
{
    Unk_ActorHandle *list = *(Unk_ActorHandle **)(self + 0x14);
    int count = list->GetMemberCount();
    for (int i = 0; i < count; i++) {
        undefined4 mon = sub_main_003B63DC(list, i);
        if (sub_main_004D3024(mon, 2) == 0 && sub_main_00153310(mon) == 0x287 && sub_main_001532D8(mon) == 1 && sub_main_004D347C(mon, 0x224) == 0) {
            sub_main_003B4458(mon, 0);
        }
    }
}
