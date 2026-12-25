//@flags: fpreg
//! 0x0046EDE0 sub_main_0046EDE0
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_ActorState.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(...);
extern "C" int sub_main_00153310(...);
extern "C" uint sub_main_003B4458(...);
extern "C" Unk_main_vtable_005DE89C * sub_main_003B63DC(...);
extern "C" void sub_main_004673C8(...);
extern "C" void sub_main_0046EDE0(int *param_1, const u8 *flags, Unk_main_vtable_005DE89C *param_3)
{
    Unk_ActorHandle *list = *(Unk_ActorHandle **)(param_1 + 5);
    int count = list->GetMemberCount();
    for (int i = 0; i < count; i++) {
        if (flags[i] != 0) {
            Unk_main_vtable_005DE89C *mon = (Unk_main_vtable_005DE89C *)sub_main_003B63DC(list, i);
            if (_Z12sub_004D3024P24Unk_main_vtable_005DE8D4j(mon, 2) == 0 && sub_main_00153310(mon) == 0x19c) {
                sub_main_003B4458(mon, param_3);
                sub_main_004673C8(*param_1 + 0x13648, mon, 1);
            }
        }
    }
}
