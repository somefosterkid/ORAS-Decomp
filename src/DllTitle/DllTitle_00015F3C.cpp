//! DllTitle:0x00015F3C sub_DllTitle_00015F3C
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F238.h"
#include "DllTitle/Unk_DllTitle_FileTable.h"
#include "DllTitle/Unk_DllTitle_Os.h"
#include "DllTitle/sub_DllTitle_00000208.h"
#include "DllTitle/sub_DllTitle_000123C4.h"

extern Unk_DllTitle_CriticalSection data_DllTitle_000000EC;

extern "C" void sub_DllTitle_00015F3C(Unk_DllTitle_vtable_0001F238 *arg0)
{
    int k83 = 2;
    s32 index;
    u32 count;
    Unk_DllTitle_vtable_0001F100 *sound;

    { Unk_DllTitle_vtable_0001F100 *rc = arg0->m_player.m_1c8; sound = rc; }
    if ((sound != 0) && (index = sound->m_c, (index != -1))) {
        if (sound->m_24 == 1) {
            if ((index >= 0)) {
                Unk_DllTitle_FileTable *table = &data_DllTitle_00022DA0;
                if (((count = table->m_count, (u32) index < count))) {
                    sub_DllTitle_00000180(&data_DllTitle_000000EC);
                    sub_DllTitle_00000208(static_cast<Unk_main_struct_0018EBA4 *>(table->m_slots[index].m_0), k83);
                    sub_DllTitle_00000188(&data_DllTitle_000000EC);
                }
            }
            sound->m_24 = 0U;
            sound->m_25 = 1;
        }
    }
    sub_DllTitle_000123C4(&arg0->m_player);
}
