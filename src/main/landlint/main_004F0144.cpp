//! 0x004F0144 sub_main_004F0144
#include "types.h"
#include "main/Unk_main_Owner004F0144.h"

// the adjustor of the second base: the call goes to the whole object's slot +0x10
extern "C" void sub_main_004F0144(Unk_main_Base004F0144 *self, s32 a) {
    static_cast<Unk_main_Owner004F0144 &>(*self).v10(a);
}
