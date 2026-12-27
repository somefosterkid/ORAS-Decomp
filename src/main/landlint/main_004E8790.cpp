//! 0x004E8790 sub_main_004E8790
#include "types.h"
#include "main/Unk_main_RecordList_0045A9F4.h"

extern "C" s32 sub_main_004E8790(Unk_main_RecordList_0045A9F4 *self) {
    Unk_main_RecordList_0045A9F4 * h0 = self;  // needed for the match
    u16 key = self->m_328;
    u16 h1 = key;
    s32 h2 = 0xFFFF;
    if (key != h2) {
        Unk_main_struct_003CB3D4 *p = h0->m_640;
        for (u32 i = 0; i < 30; i++, p++) {
            u16 id = p->m_2;
            if (id != 0xFFFF && id == h1) {
                if (p != 0) {
                    return 1;
                }
                break;
            }
        }
    }
    return 0;
}
