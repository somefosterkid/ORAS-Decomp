#ifndef MAIN_UNK_MAIN_RECORDLIST_0045A9F4_H
#define MAIN_UNK_MAIN_RECORDLIST_0045A9F4_H
#include "types.h"
#include "main/Unk_main_struct_003CB3D4.h"
// The object 0x0045A9F4 searches: thirty records from +0x640, each keyed by its m_2 (0xFFFF: empty).
struct Unk_main_RecordList_0045A9F4 {
    u8 m_0[0x328];
    u16 m_328;  // the key last asked for (0x0045B1CC)
    u8 m_32a[2];
    u16 m_32c;  // a current entry, keyed by m_32e like the records by their m_2
    u16 m_32e;
    u8 m_330[0x310];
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
