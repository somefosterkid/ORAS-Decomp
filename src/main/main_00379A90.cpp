//@flags: fpreg
//! 0x00379A90 sub_main_00379A90
#include "main/Unk_main_00379A90.h"
#include "main/sub_main_00379B84.h"

extern "C" void sub_main_00379A90(Unk_main_00379A90 *object, u8 index) {
    u32 index2;
    Unk_main_00379A90_Part *part;
    index2 = 0;
    do {
        part = object->m_180[object->m_1d0][index2];
        if (part != 0) {
            part->SetVisible(0);
        }
        if (object->m_180[index][index2] != 0) {
            object->m_180[index][index2]->SetVisible(1);
        }
        index2 += 1;
    } while (index2 < 3U);
    object->m_1d0 = index;
    switch (index) {
    default:
        return;
    case 0:
    case 1:
    case 3:
        sub_main_00379B84(object, object->m_1c8, -1);
        return;
    case 2:
    case 4:
        sub_main_00379B84(object, object->m_1cc, -1);
        return;
    case 5:
        sub_main_00379B84(object, object->m_1cc, 0);
        sub_main_00379B84(object, object->m_1cc, 1);
        sub_main_00379B84(object, object->m_1c8, 2);
        return;
    }
}
