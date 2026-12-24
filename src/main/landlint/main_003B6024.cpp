//! 0x003B6024 _ZN12Unk_003B62C812sub_003B6024EPK17Unk_003B62C8_Data
#include "types.h"
#include "main/Unk_003B62C8.h"

void Unk_003B62C8::sub_003B6024(const Unk_003B62C8_Data *data) {
    u32 count = 0;
    for (u32 i = 0; i < 6; i++) {
        const Unk_003B62C8_Record &record = data->m_records[i];
        sub_003B3750(m_readers[i], &record);
        if (!sub_004D3078(m_readers[i])) {
            count++;
        }
    }
    m_18 = data->m_count;
    m_19 = data->m_index;
    if (m_18 != count) {
        sub_00126174(0, 0, 0);
        m_18 = count;
    }
}
