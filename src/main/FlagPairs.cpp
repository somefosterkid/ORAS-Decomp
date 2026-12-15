#include "types.h"
#include "Unk_FlagPairs.h"

//! 0x0018BF88 _ZN13Unk_FlagPairs10TestAndSetEii
bool Unk_FlagPairs::TestAndSet(int entry, int which)
{
    if (m_flag[entry][which] != 0)
        return false;
    m_flag[entry][which] = 1;
    return true;
}
