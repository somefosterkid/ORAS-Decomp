//@flags: fpreg
//! 0x00439AF0 sub_main_00439AF0
#include "types.h"
#include "main/Unk_sub_main_00439818_Types.h"

extern "C" s32 sub_00126174(s32 a);
extern "C" s32 sub_main_0016BD98(s32, Unk_sub_main_00439AF0_Rec *);

extern "C" s32 sub_main_00439AF0(u8 *arg0, const Unk_sub_main_00439818_IdList *src) {
    s32 ret = arg0[0xB];
    if (ret != 0 && (ret = src->Size()) != 0) {
        s32 h = sub_00126174(*(s32 *)(arg0 + 0x388));
        Unk_sub_main_00439818_IdList *list = *(Unk_sub_main_00439818_IdList **)(arg0 + 0x10);
        list->Erase(list->Begin(), list->End());
        for (const u32 *it = src->m_begin; it != src->m_end; ++it) {
            Unk_sub_main_00439AF0_Rec rec(*it);
            if (sub_main_0016BD98(h, &rec) == 0) {
                (*(Unk_sub_main_00439818_IdList **)(arg0 + 0x10))->PushBackRef(*it);
            }
        }
        ret = 1;
    }
    return ret;
}
