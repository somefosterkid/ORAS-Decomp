//@flags: fpreg
//! 0x00465138 sub_main_00465138
#include "types.h"
#include <string.h>
#include "main/Unk_main_004651.h"
#include "main/sub_main_0010046E.h"
#include "main/sub_main_001001E0.h"
#include "main/Unk_main_004949C0.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "DllBattleVideoPlayer/Sheet.h"

extern Unk_main_data_0058C18C data_0058C18C;

// moves the name to the front of the history
extern "C" void sub_main_00465138(Unk_main_NameHistory_00465138* self, u16* name) {
    u16 tmp[0x11];
    u32 order;  // the four name numbers, read byte by byte
    u32 i;
    memcpy(&order, data_0058C18C.m_order, sizeof(order));
    for (i = 0; i < 4; i++) {
        if (sub_main_0010046E(self->m_names[reinterpret_cast<u8*>(&order)[i]], name) == 0) {
            u32 n = reinterpret_cast<u8*>(&order)[i];
            if (n == 0 || n > 4) {
                sub_00126174(0, 0, 0);
            }
            if (n - 1 <= 3 && n != 1) {
                sub_main_00300CDC(tmp, self->m_names[n], sizeof(tmp));
                for (; n != 0; n--) {
                    sub_main_00300CDC(self->m_names[n], self->m_names[n - 1], sizeof(tmp));
                }
                sub_00145334(self->m_names[0], tmp, sizeof(tmp));
            }
            return;
        }
    }
    for (int j = 4; j != 0; j--) {
        sub_main_00300CDC(self->m_names[j], self->m_names[j - 1], sizeof(tmp));
    }
    sub_main_001001E0(self->m_names[0], name, 0x10);
}
