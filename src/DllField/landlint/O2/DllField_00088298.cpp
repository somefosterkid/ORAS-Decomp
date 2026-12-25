//@flags: O2
//! DllField:0x00088298 sub_DllField_00088298
#include "types.h"
#include "DllField/Unk_DllField_Rec_F3FEC.h"

extern "C" u16 sub_DllField_00088298(s32 unused, s32 key, s32 second) {
    if (second != 0) {
        for (s32 i = 0; i < 12; i += 2) {
            if (data_DllField_000F3FEC[i].m_4 == key) {
                return data_DllField_000F3FEC[i].m_a;
            }
            if (data_DllField_000F3FEC[i + 1].m_4 == key) {
                return data_DllField_000F3FEC[i + 1].m_a;
            }
        }
        return 0;
    }
    for (s32 i = 0; i < 12; i += 2) {
        if (data_DllField_000F3FEC[i].m_4 == key) {
            return data_DllField_000F3FEC[i].m_8;
        }
        if (data_DllField_000F3FEC[i + 1].m_4 == key) {
            return data_DllField_000F3FEC[i + 1].m_8;
        }
    }
    return 0;
}
