//@flags: fpreg
//! 0x003DC8FC sub_main_003DC8FC
#include "types.h"
#include "main/Unk_main_Batch3DC.h"
#include "main/Unk_main_004A6F7C.h"
#include "main/sub_main_0019C4B8.h"
extern "C" int sub_main_003DC8FC(Unk_main_003DC8FC_Obj *self, Unk_main_003DC8FC_Arg1 *value2) {
    int result;
    const Unk_main_Entry00586B72 *entry;
    int i = 0;
    u32 value = value2->m_170;
    u32 value_in = value;  // needed for the match
    u16 zone = self->m_28->m_c;
    while (((entry = &data_00586B72[i], entry->m_0 != zone || (result = sub_main_0012FE90(&self->m_0->m_13140, entry->m_6), result == 0)) || (result = sub_main_0019C4B8(value_in, entry->m_2, entry->m_4), result == 0))) {
        i = i + 1;
        if (3 <= i) {
            return 0;
        }
    }
    return result;
}
