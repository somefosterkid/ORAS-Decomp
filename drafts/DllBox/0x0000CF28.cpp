//! DllBox:0x0000CF28 sub_DllBox_0000CF28
#include "types.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
#include "Unk_main_vtable_005DE89C.h"
extern "C" bool sub_DllBox_00000188(const Unk_main_vtable_005DE89C *poke, u32 kind);
extern "C" u16 sub_DllBox_00000198(const Unk_main_vtable_005DE89C *poke);
extern "C" u16 sub_DllBox_000001E8(const Unk_main_vtable_005DE89C *poke);
extern "C" u16 sub_DllBox_00000420(const Unk_main_vtable_005DE89C *poke, u8 index);
extern "C" s32 sub_DllBox_00000428(const Unk_main_vtable_005DE89C *poke);
extern "C" s32 sub_DllBox_00000430(const Unk_main_vtable_005DE89C *poke);
extern "C" bool sub_DllBox_00000438(const Unk_main_vtable_005DE89C *poke, u32 index);
extern "C" u8 sub_DllBox_00000440(const Unk_main_vtable_005DE89C *poke);
extern "C" u8 sub_DllBox_00000448(const Unk_main_vtable_005DE89C *poke);
extern "C" u8 sub_DllBox_00000450(const Unk_main_vtable_005DE89C *poke);
extern "C" bool sub_DllBox_00000458(const Unk_main_vtable_005DE89C *poke, u8 mark);

// does the Pokemon meet the search conditions? An egg only passes when no condition is set.
extern "C" bool sub_DllBox_0000CF28(Unk_DllBox_this_0000CF28 *self, const Unk_main_vtable_005DE89C *poke, const Unk_DllBoxSearch *search)
{
    bool egg = sub_DllBox_00000188(poke, 2);
    if (search->m_species != 0) {
        if (egg || sub_DllBox_000001E8(poke) != search->m_species) {
            return false;
        }
    }
    if (search->m_move != 0) {
        if (egg) {
            return false;
        }
        for (s32 i = 0; ; ) {
            u16 move = sub_DllBox_00000420(poke, i);
            u16 wanted = search->m_move;
            if (wanted == move) {
                break;
            }
            if (++i >= 4) {
                return false;
            }
        }
    }
    s32 type1 = sub_DllBox_00000428(poke);
    s32 type2 = sub_DllBox_00000430(poke);
    if (search->m_type1 != 0x12) {
        if (egg || (search->m_type1 != type1 && search->m_type1 != type2)) {
            return false;
        }
    }
    if (search->m_type2 != 0x12) {
        if (egg || (search->m_type2 != type1 && search->m_type2 != type2)) {
            return false;
        }
    }
    u8 item = search->m_item;
    if (item == 1) {
        if (egg || sub_DllBox_00000198(poke) == 0) {
            return false;
        }
    } else if (item == 2) {
        if (egg || sub_DllBox_00000198(poke) != 0) {
            return false;
        }
    }
    if (search->m_group != 0) {
        if (egg || !sub_DllBox_00000438(poke, search->m_group - 1)) {
            return false;
        }
    }
    if (search->m_sex != 3) {
        if (egg || sub_DllBox_00000440(poke) != search->m_sex) {
            return false;
        }
    }
    if (search->m_nature != 0x19) {
        if (egg || sub_DllBox_00000448(poke) != search->m_nature) {
            return false;
        }
    }
    if (search->m_ability != 0) {
        if (egg || sub_DllBox_00000450(poke) != search->m_ability) {
            return false;
        }
    }
    u8 marks = search->m_marks;
    if (marks != 0) {
        for (s32 i = 0; i < 6; i++) {
            if ((1 << i) & marks) {
                if (!sub_DllBox_00000458(poke, 1 << i)) {
                    return false;
                }
            }
        }
    }
    return true;
}
