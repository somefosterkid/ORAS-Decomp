//! 0x004E4288 sub_main_004E4288
#include "types.h"
#include "main/Unk_main_Table_004E4288.h"

extern "C" Unk_main_Entry_004E436C *sub_main_004E4288(Unk_main_Table_004E4288 *self, u16 id) {
    Unk_main_Entry_004E436C *e = self->m_10;
    if ((e->type == 1) && (e->id == id)) {
        return e;
    }
    if ((e[1].type == 1) && (e[1].id == id)) {
        return e + 1;
    }
    return 0;
}
