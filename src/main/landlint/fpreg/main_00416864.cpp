//@flags: fpreg
//! 0x00416864 sub_main_00416864
#include "types.h"
#include "main/Unk_List_0062ACA8.h"
#include "main/sub_main_0040B000.h"
#include "main/sub_main_00416864.h"

extern "C" void sub_main_00416864(void) {
    if (data_0062ACA8 != 0) {
        Unk_PoolAlloc **pool = sub_main_0040B000();
        Unk_List_0062ACA8 *list = data_0062ACA8;
        Unk_PoolAlloc **pool_c = pool;
        if (list != 0) {
            Unk_Pair_004E56B0 *begin = list->m_8.m_10;
            Unk_Ids_0062ACA8 *ids = &list->m_8;
            if (begin != 0) {
                s32 bytes = reinterpret_cast<const char *>(ids->m_14) - reinterpret_cast<const char *>(begin);
                u32 i = 0;
                while (i < static_cast<u32>(bytes >> 3)) {
                    i += 1;
                }
                (*sub_main_0040B000())->Free(begin);
                ids->m_14 = 0;
                ids->m_10 = 0;
                ids->m_8 = 0;
            }
            (*pool_c)->Free(list);
        }
        data_0062ACA8 = 0;
    }
}
