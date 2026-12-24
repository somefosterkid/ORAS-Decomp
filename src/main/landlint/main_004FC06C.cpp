//! 0x004FC06C sub_main_004FC06C
#include "types.h"
#include "main/Unk_main_StaticInit_004FBE64.h"

extern "C" void sub_main_004FC06C(void)
{
    data_0062B524.Init();
    __aeabi_atexit(&data_0062B524, sub_003BD054, &__dso_handle);
    __aeabi_atexit(sub_003BB214(&data_0069582C), sub_003BB228, &__dso_handle);
    data_00695838.Init();
    data_00695870.Init();
    __aeabi_atexit(sub_main_003B82E8(&data_00695854), sub_003B8330, &__dso_handle);
}
