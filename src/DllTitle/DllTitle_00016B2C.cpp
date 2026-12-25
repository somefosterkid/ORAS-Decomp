//! DllTitle:0x00016B2C sub_DllTitle_00016B2C
#include "types.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F280.h"
#include "DllTitle/Unk_DllTitle_vtable_0001F2A8.h"
#include "DllTitle/sub_DllTitle_00000540.h"
#include "DllTitle/sub_DllTitle_00015E28.h"
#include "DllTitle/sub_DllTitle_00016288.h"

extern "C" void sub_DllTitle_00016B2C(Unk_DllTitle_vtable_0001F280 *object)
{
    sub_DllTitle_00000540();
    Unk_DllTitle_vtable_0001F2A8 *process = object->m_4;
    sub_DllTitle_00015E28(&object->m_10, process->m_30, process->m_20, process->m_24, 1);
    Unk_DllTitle_MovieParams params;
#if GAME_VERSION == 27
    params.m_path = L"rom:/m/ay.moflex";
#else
    params.m_path = L"rom:/m/ax.moflex";
#endif
    params.m_fadeIn = 2;
    params.m_fadeOut = 8;
    params.m_volume = 0.52f;
    object->m_10.m_player.m_queue.m_6 = 0;
    sub_DllTitle_00016288(&object->m_10, &params, 2, 8);
}
