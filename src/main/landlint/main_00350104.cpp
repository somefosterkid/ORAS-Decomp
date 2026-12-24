//! 0x00350104 sub_main_00350104
#include "types.h"
#include "main/Unk_main_struct_00350104.h"
#include "DllBattle/Unk_DllBattle_ActOrder_00026F4C.h"
extern "C" s32 sub_main_004C5AE0(Unk_main_struct_00350104 *list, s32 id);
extern "C" void sub_main_00350150(Unk_main_struct_00350104 *list, s32 index);
extern "C" void sub_main_00350104(Unk_main_struct_00350104 *list, s32 id) {
    s32 index = sub_main_004C5AE0(list, id);
    if (index < 0) {
        sub_0014EA9C(0, 0, 0);
        return;
    }
    list->m_4[index * 0x1C + 1] = 0;
    sub_main_00350150(list, index);
}
