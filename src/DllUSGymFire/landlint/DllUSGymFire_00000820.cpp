//! DllUSGymFire:0x00000820 sub_DllUSGymFire_00000820
#include "types.h"
#include "DllUSGymFire/Unk_DllUSGymFire_vtable_000021E8.h"

extern "C" u32 sub_DllUSGymFire_0000034C(Unk_DllUSGymFire_vtable_000021E8 *param_1);
extern "C" u32 sub_DllUSGymFire_00000848(Unk_DllUSGymFire_vtable_000021E8 *param_1);

// step 0 runs the main update, step 1 the closing one; any other step does nothing
extern "C" u32 sub_DllUSGymFire_00000820(Unk_DllUSGymFire_vtable_000021E8 *param_1)
{
    if (param_1->m_24 == 0) {
        return sub_DllUSGymFire_00000848(param_1);
    }
    if (param_1->m_24 == 1) {
        return sub_DllUSGymFire_0000034C(param_1);
    }
    return 0;
}
