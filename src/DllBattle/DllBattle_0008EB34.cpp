//! DllBattle:0x0008EB34 sub_DllBattle_0008EB34
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "DllBattle/Unk_DllBattle_Holders.h"
#include "DllBattle/Unk_DllBattle_8EB34_Obj.h"
#include "DllBattle/sub_DllBattle_00000590.h"
#include "DllBattle/sub_DllBattle_0007419C.h"
#include "main/Unk_sub_00491A50_Arg0.h"

extern "C" void sub_DllBattle_0008EB34(Unk_DllBattle_Stream *stream, Unk_DllBattle_8EB34_Arg1 *fx, Unk_DllBattle_8EB34_Arg2 *range) {
    Unk_DllBattle_8EB34_Arg1 *fx2 = fx; // needed for the match: the copy keeps fx in its register
    u32 kind;
    f32 seconds;
    s8 step;
    Unk_DllBattle_struct_0000C260_C8_C8_19C *obj;

    seconds = (f32) (u32) (range->m_8 - range->m_4) * 0.033333335f;
    sub_DllBattle_00000578(stream, &kind, 1);
    step = 0;
    switch (kind) {
    default:
        break;
    case 1:
        step = 1;
        break;
    case 2:
        step = 2;
        break;
    case 3:
        step = 3;
        break;
    case 4:
        step = 4;
        break;
    case 5:
        step = 5;
        break;
    case 6:
        step = 6;
        break;
    case 7:
        step = 7;
        break;
    }
    fx2->m_128->m_141 = step;
    obj = fx2->m_19C;
    obj->m_25 = step;
    if (obj->m_1c != 0) {
        s32 result;

        result = sub_DllBattle_0007419C(obj, step);
        sub_DllBattle_00000590(obj->m_10, result, seconds);
    }
}
