//! 0x00463750 sub_main_00463750
#include "types.h"
#include "main/sub_main_004EA3C4.h"
#include "proto/sub_main_004EA32C.h"
static __forceinline void Cap(u16 &v) { if (v >= 1000) v = 999; }
extern "C" s32 sub_main_00463750(s32 arg0, u16 id, u16 num) {
    s32 n;
    Unk_IdEntry *e = (Unk_IdEntry *)sub_main_004EA32C(arg0, id, &n);
    if (e != 0) {
        if (e->m_id == id) {
            if (e->m_2 + 1 < 1000) {
                e->m_2 += num;
                Cap(e->m_2);
                return 1;
            }
        } else {
            e->m_id = id;
            e->m_2 = num;
            Cap(e->m_2);
            return 1;
        }
    }
    return 0;
}
