//! 0x004D42F0 sub_main_004D42F0
#include "types.h"
#include "main/Unk_main_vtable_005DEB68.h"
inline Unk_main_Tag005DE824 *Tag_005DE824()
{
    static Unk_main_Tag005DE824 s_tag;
    return &s_tag;
}
extern "C" Unk_main_Tag005DE824 *sub_main_004D42F0()
{
    return Tag_005DE824();
}
