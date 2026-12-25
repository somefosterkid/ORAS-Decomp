//! 0x003C5108 sub_main_003C5108
#include "types.h"
#include "proto/sub_main_003C5108.h"
#include "main/Unk_main_struct_003C4E64.h"

extern "C" void sub_main_003C5108(Unk_main_struct_003C4E64 *script)
{
    script->m_14 = 0;
    script->m_1c = 0;
    script->m_1d = 0;
    const u32 *data = static_cast<const u32 *>(script->m_8);
    script->m_c = data + 4;
}
