//! 0x00322A74 sub_main_00322A74
#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw/lyt/ExtUserData.h"
#include "main/Unk_sub_main_0031F574.h"

using nw::lyt::res::ExtUserData;
using nw::lyt::res::ExtUserDataList;

extern "C" const ExtUserData *sub_main_00322A74(nw::lyt::Pane *self, const char *name) {
    const ExtUserData *e;
    if (self->m_extUserDataList != 0 && (e = self->m_extUserDataList->m_data) != 0) {
        s32 i = 0;
        if (i < self->m_extUserDataList->m_num) {
            do {
                s32 ofs = e->m_nameOffset;
                const char *entryName = ofs != 0 ? reinterpret_cast<const char *>(e) + ofs : 0;
                if (sub_main_003024B4(name, entryName) == 0) return e;
                i++;
                e++;
            } while (i < self->m_extUserDataList->m_num);
        }
    }
    return 0;
}
