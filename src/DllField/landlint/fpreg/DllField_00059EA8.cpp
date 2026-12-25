//@flags: fpreg
//! DllField:0x00059EA8 sub_DllField_00059EA8
#include "types.h"
#include "HeapNew.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/FieldMonMessage.h"

extern "C" void sub_DllField_00002F68(Unk_DllField_MsgFont_00054308 *font, u32 slot, Unk_main_vtable_005DE400 *msg, s32 id, u32 name);
extern "C" u32 sub_DllField_00002FD8(s32 id);

extern "C" cell sub_DllField_00059EA8(Unk_DllField_MsgCmd_00054308 *cmd, const cell *params)
{
    Unk_DllField_MsgSrc_00054308 *src = 0;
    u32 slot = params[1];
    s32 a = params[2];
    s32 b = params[3];
    bool voice = params[4] != 0;
    if (slot >= 8) {
        sub_DllField_00000330(0, 0, 0);
    }
    Unk_DllField_MsgWork_00054308 *work = cmd->m_44;
    Unk_DllField_MsgScript_00054308 *script = sub_DllField_00001048()->m_1C;
    Unk_DllField_MsgTarget_00054308 *target = work->m_90;
    Unk_DllField_MsgFont_00054308 *font = script->m_0;
    Unk_DllField_MsgVoice_00054308 *const &speaker = script->m_88;
    if (voice) {
        if (speaker) {
            src = speaker->m_4;
        } else {
            sub_DllField_00000330(0, 0, 0);
        }
    }
    u32 x = target->m_2C.m_0;
    u32 y = target->m_2C.m_4;
    Unk_main_Heap *heap = sub_DllField_00000278(8);
    Unk_main_vtable_005DE3BC text(0x100, heap);
    Unk_main_vtable_005DE400 *msg;
    if (src) {
        void *mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005DE400), heap);
        msg = mem ? sub_DllField_00001220(mem, src, heap) : 0;
    } else {
        msg = new (heap) Unk_main_vtable_005DE400(x, y, heap, 0, 5);
    }
    sub_DllField_00002F68(font, slot, msg, a, sub_DllField_00002FD8(b));
    delete msg;
    return 0;
}
