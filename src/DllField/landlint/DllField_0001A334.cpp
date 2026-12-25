//@flags: fpreg
//! DllField:0x0001A334 sub_DllField_0001A334
#include "types.h"
#include "DllField/Unk_DllField_000C62E0.h"
#include "DllField/sub_DllField_00000B28.h"
#include "DllField/sub_DllField_00000B48.h"
extern "C" s32 sub_DllField_0001A334(Unk_main_EventPlayer *party, s32 state)
{
    s32 next = state;
    u32 count = sub_DllField_00000B28(party);
    if (state == 15) {
        bool found = false;
        if (party != 0) {
            for (u32 i = 0; i < count; i++) {
                Unk_main_CueReader *poke = sub_DllField_00000B30(party, i);
                if (sub_DllField_00000B38(poke, 2) == 0 && sub_DllField_00000B40(poke) == 0x140 && sub_DllField_00000B48(poke, 0x39) != 0) {
                    found = true;
                }
            }
        }
        if (!found) {
            next = 4;
        }
    } else if (state == 19) {
        bool found = false;
        if (party != 0) {
            for (u32 i = 0; i < count; i++) {
                Unk_main_CueReader *poke = sub_DllField_00000B30(party, i);
                if (sub_DllField_00000B38(poke, 2) == 0 && sub_DllField_00000B40(poke) == 0x140 && sub_DllField_00000B48(poke, 0x123) != 0) {
                    found = true;
                }
            }
        }
        if (!found) {
            next = 0x10;
        }
    }
    return next;
}
