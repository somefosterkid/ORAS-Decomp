//@flags: fpreg
//! DllBox:0x0001A2DC sub_DllBox_0001A2DC
#include "types.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
#include "DllBox/Unk_DllBoxDispatch.h"
#include "Unk_main_vtable_005DE89C.h"
#include "proto/sub_DllBox_00000180.h"
#include "DllBox/sub_DllBox_000132B4.h"
extern "C" u16 sub_DllBox_00000198(const Unk_main_vtable_005DE89C *poke);
extern "C" bool sub_DllBox_00000468(Unk_main_vtable_005DE89C *poke);
extern "C" void sub_DllBox_00000478(Unk_main_vtable_005DE89C *poke, bool fast);
extern "C" bool sub_DllBox_0000CF28(Unk_DllBox_this_0000CF28 *self, const Unk_main_vtable_005DE89C *poke, const Unk_DllBoxSearch *search);
extern "C" bool sub_DllBox_0000DE94(Unk_DllBoxDispatch *dispatch, Unk_main_vtable_005DE89C *poke, s32 kind);

// icon of one box in the box list: empty / partly filled / full, each in a normal, a greyed and a team version
extern "C" u32 sub_DllBox_0001A2DC(Unk_DllBox_this_0000CF28 *self, Unk_DllBoxDispatch *dispatch, Unk_main_vtable_005DE89C *poke,
                                   u32 box, s32 count, const Unk_DllBoxSlotFilter *filter, const Unk_DllBoxSearch *search,
                                   s32 mode, s32 hasTeam)
{
    s32 slots;
    if (hasTeam != 0 && box == count - 1) {
        box = 0xff;
        slots = 6;
    } else {
        slots = 30;
    }
    bool empty = false;
    bool grey = true;
    s32 filled = 0;
    bool checked = false;
    for (s32 i = 0; i < slots; i++) {
        sub_DllBox_000132B4(dispatch, poke, box, i);
        bool fast = sub_DllBox_00000468(poke);
        if (sub_DllBox_00000180(poke)) {
            empty = true;
        } else {
            if (mode == 1) {
                if (sub_DllBox_0000CF28(self, poke, search)) {
                    grey = false;
                }
            } else if (filter->m_00 != 0) {
                if (sub_DllBox_0000DE94(dispatch, poke, filter->m_00)) {
                    grey = false;
                }
            } else if (filter->m_04 != 1 || sub_DllBox_00000198(poke) != 0) {
                grey = false;
            }
            filled++;
        }
        sub_DllBox_00000478(poke, fast);
    }
    if (mode == 1 || filter->m_00 != 0 || filter->m_04 == 1) {
        checked = true;
    }
    if (checked & grey) {
        if (box == 0xff) {
            return 0x63;
        }
        if (filled == 0) {
            return 0x68;
        }
        return 0x65;
    }
    if (empty) {
        if (box == 0xff) {
            return 0x62;
        }
        if (filled == 0) {
            return 0x67;
        }
        return 0x66;
    }
    if (box == 0xff) {
        return 0x61;
    }
    return 0x64;
}
