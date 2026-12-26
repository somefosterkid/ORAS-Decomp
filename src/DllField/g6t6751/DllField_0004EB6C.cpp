//@flags: fpreg
//! DllField:0x0004EB6C sub_DllField_0004EB6C
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00000B28.h"
#include "proto/sub_DllField_000010A8.h"
#include "DllField/sub_DllField_00002648.h"
#include "DllField/sub_DllField_00002650.h"
#include "DllField/sub_DllField_00002658.h"
#include "DllField/sub_DllField_00002660.h"
#include "DllField/sub_DllField_00002668.h"

struct FieldScriptVm;
extern "C" s32 sub_DllField_0004EB6C(FieldScriptVm *, const cell *params) {
    u16 index = (u16) params[1];
    u16 command = (u16) params[2];
    u16 value = (u16) params[3];
    Unk_main_EventPlayer *player = sub_DllField_00001048()->m_sys0C->m_1c->m_14;
    if (sub_DllField_00000B28(player) <= (u32) index) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    void *obj = sub_DllField_000010A8(player, index);
    switch ((u32) (command - 0x3E8)) {
    case 0:
        sub_DllField_00002648(obj, 0, value);
        break;
    case 1:
        sub_DllField_00002648(obj, 1, value);
        break;
    case 2:
        sub_DllField_00002648(obj, 2, value);
        break;
    case 3:
        sub_DllField_00002648(obj, 3, value);
        break;
    case 4:
        sub_DllField_00002648(obj, 4, value);
        break;
    case 5:
        sub_DllField_00002648(obj, 5, value);
        break;
    case 7:
        sub_DllField_00002650(obj, value);
        break;
    case 6:
        sub_DllField_00002658(obj, value);
        break;
    case 8:
        sub_DllField_00002660(obj, 0, value);
        break;
    case 9:
        sub_DllField_00002660(obj, 1, value);
        break;
    case 10:
        sub_DllField_00002660(obj, 2, value);
        break;
    case 11:
        sub_DllField_00002660(obj, 3, value);
        break;
    case 12:
        sub_DllField_00002660(obj, 4, value);
        break;
    case 13:
        sub_DllField_00002660(obj, 5, value);
        break;
    case 14:
        sub_DllField_00002668(obj, 0, value);
        break;
    case 15:
        sub_DllField_00002668(obj, 1, value);
        break;
    case 16:
        sub_DllField_00002668(obj, 2, value);
        break;
    case 17:
        sub_DllField_00002668(obj, 3, value);
        break;
    case 18:
        sub_DllField_00002668(obj, 4, value);
        break;
    case 19:
        sub_DllField_00002668(obj, 5, value);
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
