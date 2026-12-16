//@flags: fpreg
#include "DllSparring/Unk_SparringRoster.h"

void f_DllSparring_0000D744(Unk_SparringList*, u32 id, u32 flag);

//! DllSparring:0x0000A988 f_DllSparring_0000A988
void f_DllSparring_0000A988(Unk_SparringHost* host, Unk_SparringData* data, bool both) {
    for (s32 i = 0; i < 10; i++) {
        if (data->m_first[i].m_ids[0] != 0xFFFF) {
            f_DllSparring_0000D744(host->m_list, data->m_first[i].m_ids[0], 1);
        }
        if (data->m_first[i].m_ids[1] != 0xFFFF) {
            f_DllSparring_0000D744(host->m_list, data->m_first[i].m_ids[1], 1);
        }
        if (data->m_first[i].m_ids[2] != 0xFFFF) {
            f_DllSparring_0000D744(host->m_list, data->m_first[i].m_ids[2], 1);
        }
        if (both) {
            if (data->m_second[i].m_ids[0] != 0xFFFF) {
                f_DllSparring_0000D744(host->m_list, data->m_second[i].m_ids[0], 1);
            }
            if (data->m_second[i].m_ids[1] != 0xFFFF) {
                f_DllSparring_0000D744(host->m_list, data->m_second[i].m_ids[1], 1);
            }
            if (data->m_second[i].m_ids[2] != 0xFFFF) {
                f_DllSparring_0000D744(host->m_list, data->m_second[i].m_ids[2], 1);
            }
        }
    }
}
