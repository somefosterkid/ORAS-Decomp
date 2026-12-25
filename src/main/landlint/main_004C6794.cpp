//! 0x004C6794 sub_main_004C6794
#include "types.h"
#include "main/Unk_EntryTable8.h"
#include "main/sub_main_0014E380.h"
#include "proto/sub_0010E080.h"
#include "main/sub_main_004C810C.h"
#include "main/sub_main_004C79F8.h"
#include "main/sub_main_004C794C.h"
#include "main/sub_main_004C7974.h"
#include "main/sub_main_004C89BC.h"
#include "main/sub_main_004C8B14.h"

extern "C" s32 sub_main_004C6794(Unk_EntryTable8 *self, s32 index, s32 value2) {
    s32 value = value2;  // needed for the match
    Unk_0014D580 *res = self->m_1c[index].m_0;
    s32 found = sub_main_004C8B14(res);
    s32 ret = 0;
    if (found != 0) {
        sub_main_0014E380();
        void *h = sub_main_004C810C(sub_0010E080(), 0);
        if (sub_main_004C79F8(h) != 0) {
            s32 a = sub_main_004C794C(static_cast<Unk_InputTouch *>(h));
            return sub_main_004C89BC(res, a, sub_main_004C7974(static_cast<Unk_InputTouch *>(h)), value);
        }
    }
    return ret;
}
