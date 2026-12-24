//! 0x001781B8 sub_main_001781B8 //@flags: fpregO2
#include "types.h"
#include "Unk_Result.h"
extern "C" Unk_Result sub_main_001249C8(s32, s64 *);
extern "C" s64 sub_main_001781B8(s32 arg0)
{
    s64 value;
    Unk_PanicIfFailed(sub_main_001249C8(arg0, &value), UNK_CURRENT_PC());
    return value;
}
