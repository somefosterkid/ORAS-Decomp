//@flags: fpreg
//! DllTitle:0x00015030 sub_DllTitle_00015030
#include "types.h"
#include "TimeSpan.h"
#include "DllTitle/Unk_DllTitle_this_00015030.h"

extern "C" void sub_DllTitle_000001E0(TimeSpan span);

static __forceinline s32 GetNeededCount(const Unk_DllTitle_Entry_00015030 *entry)
{
    if (entry) {
        return entry->GetNeeded();
    }
    return 0;
}

extern "C" void sub_DllTitle_00015030(Unk_DllTitle_this_00015030 *self)
{
    for (;;) {
        if (self->m_C == 1) {
            break;
        }
        s32 i;
        if (self->m_474[0] >= 0) {
            i = 0;
        } else if (self->m_474[1] >= 0) {
            i = 1;
        } else {
            continue;
        }
        {
            s32 needed = GetNeededCount(&self->m_314[self->m_474[i]]);
            if (self->m_47C[i] - self->m_484[i] >= needed) {
                s64* p_13832 = &self->m_138;
                self->m_140 = (*p_13832) + self->m_30[i][self->m_484[i] % 16];
                break;
            }
        }
        sub_DllTitle_000001E0(TimeSpan(500000));
    }
}
