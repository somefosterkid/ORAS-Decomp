//! 0x003DC97C sub_main_003DC97C
#include "types.h"
#include "Unk_main_vtable_005DF058.h"
#include "main/Unk_main_003DC97C_Obj.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "main/sub_main_00371518.h"
#include "proto/sub_main_00370A04.h"
#include "main/sub_main_0011DA70.h"
#include "proto/sub_main_0012FAD8.h"
#include "main/Unk_main_vtable_005DD1EC.h"
#include "main/sub_main_004C86EC.h"
#include "main/sub_main_004C77D4.h"
#include "proto/sub_main_00371950.h"
#include "main/sub_main_0012AD54.h"

extern "C" s32 sub_main_003DC97C(Unk_main_vtable_005DF058 *object) {
    // needed for the match
    Unk_main_vtable_005DF058 *self = object;
    s32 step = self->m_20;
    Unk_main_EventContext *ctx = self->m_value1C->m_14;
    switch (step) {
    case 0:
        sub_main_00371518(2, 2);
        self->m_20++;
        break;
    case 1:
        if (sub_main_00370A04() != 0) {
            sub_main_0011DA70(self->m_3c, 0, 1);
            if (sub_main_0012FAD8(self->m_3c, 0) != 0) {
                Unk_InputPad *bit = sub_main_00117550(sub_main_0010E080(ctx), 0);
                Unk_InputStick *mon = sub_main_004C810C(sub_main_0010E080(ctx), 0);
                if (sub_main_004C86EC(bit, 0x10, 0) != 0 || sub_main_004C86EC(bit, 0x20, 0) != 0 || sub_main_004C77D4(mon) != 0) {
                    self->m_20++;
                }
            }
        }
        break;
    case 2:
        sub_main_00371950(2, 0, 2, 0);
        self->m_20++;
        break;
    case 3:
        if (sub_main_00370A04() != 0) {
            return 1;
        }
        break;
    }
    sub_main_0012AD54(self->m_34, 0xFFFF);
    return 0;
}
