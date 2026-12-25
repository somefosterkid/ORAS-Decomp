//@flags: fpreg
//! 0x004638B8 sub_main_004638B8
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_00463474.h"
extern "C" u32 sub_main_004638B8(Unk_IdLists *arg0, s32 id) {
    u32 n;
    Unk_IdEntry *e = sub_main_004EA3C4(arg0, 4, &n);
    s32 other = 0x275;
    bool done = false;
    if (id != 0x274) {
        if (id == 0x275) {
            other = 0x274;
        } else {
            sub_00126174(0, 0, 0);
            return 0;
        }
    }
    for (u32 i = 0; i < n; i++) {
        if (e[i].m_id == id) {
            if (e[i].m_2 != 0 && !done) {
                done = true;
                e[i].m_id = other;
            } else {
                e[i].m_id = 0;
            }
        }
    }
    sub_main_00463474(arg0, 4);
    return other;
}
