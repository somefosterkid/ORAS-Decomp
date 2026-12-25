//! 0x0041B658 sub_main_0041B658
#include "types.h"
#include "main/Unk_main_obj_0041B600.h"
#include "gdata/main.h"
#include "main/sub_main_0043F194.h"
#include "main/sub_main_0043F078.h"
#include "main/sub_main_0011C448.h"

extern "C" void sub_main_0041B658(Unk_main_obj_0041B600 *self) {
    if (sub_main_0043F194(data_0062F7D8->m_24) != 0) {
        data_0062F7D8->m_8 = 0;
        sub_main_0043F078(data_0062F7D8->m_24, 1, 3);
    }
    if (self->m_38 != 0) {
        delete self->m_38;
        self->m_38 = 0;
    }
    sub_main_0011C448(1);
}
