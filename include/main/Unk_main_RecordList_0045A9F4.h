#ifndef MAIN_UNK_MAIN_RECORDLIST_0045A9F4_H
#define MAIN_UNK_MAIN_RECORDLIST_0045A9F4_H
#include "types.h"
#include "main/Unk_main_struct_003CB3D4.h"
// The object 0x0045A9F4 searches: thirty records from +0x640, each keyed by its m_2 (0xFFFF: empty).
struct Unk_main_RecordList_0045A9F4 {
    u8 m_0[0x640];
    Unk_main_struct_003CB3D4 m_640[30];
    Unk_main_struct_003CB3D4 *Find(u32 id) {
        if (id != 0xFFFF) {
            Unk_main_struct_003CB3D4 *p = m_640;
            for (u32 i = 0; i < 30; i++, p++) {
                if (p->m_2 != 0xFFFF && p->m_2 == id) {
                    return p;
                }
            }
        }
        return 0;
    }
};
#endif
