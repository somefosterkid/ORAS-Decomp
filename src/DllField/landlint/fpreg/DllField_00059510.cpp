//@flags: fpreg
//! DllField:0x00059510 sub_DllField_00059510
#include "types.h"
#include "HeapNew.h"
#include "Pawn/amx.h"
#include "Unk_main_vtable_005DE3BC.h"
#include "Unk_main_vtable_005DE400.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00000278.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_00002F60.h"
#include "DllField/sub_DllField_00001D70.h"
#include "DllField/sub_DllField_00000200.h"
#include "DllField/sub_DllField_00002F68.h"

extern "C" s32 sub_DllField_00059510(void *cmd, const cell *params)
{
    u32 slot = params[1];
    s32 item = params[2];
    if (slot >= 8) {
        sub_DllField_00000330(0, 0, 0);
    }
    Unk_DllField_MsgFont_00054308 *font = sub_DllField_00001048()->m_1c->m_0;
    Unk_main_Heap *heap = sub_DllField_00000278(8);
    s32 result = sub_DllField_00002F60(static_cast<u16>(item));
    if (result != 0) {
        {  // needed for the match
            s32 number = sub_DllField_00001D70(static_cast<u16>(item));
            Unk_main_vtable_005DE3BC text(0x100, heap);
            Unk_main_vtable_005DE400 *msg = new (heap) Unk_main_vtable_005DE400(sub_DllField_00000200(8), 0x5F, heap, 0, 5);
            sub_DllField_00002F68(font, slot, msg, number, 0);
            delete msg;
        }
        result = 0;
    }
    return result;
}
