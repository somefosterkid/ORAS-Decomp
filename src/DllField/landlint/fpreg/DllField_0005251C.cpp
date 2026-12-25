//! DllField:0x0005251C sub_DllField_0005251C
//@flags: fpreg
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"
#include "DllField/sub_DllField_000029D8.h"
#include "DllField/FieldScriptVm.h"
#include "HeapNew.h"
#include "DllField/sub_DllField_000029E0.h"
#include "DllField/data_DllField_000F81B0.h"
extern "C" u16 sub_DllField_0005251C(AMX *amx) {
    Unk_main_Heap *heap = sub_DllField_00000278(8);
    Unk_main_vtable_005DE3BC *word = static_cast<FieldScriptSys *>(amx->userdata)->m_90->m_134str;
    Unk_main_vtable_005DE400 *msg = new (heap) Unk_main_vtable_005DE400(sub_DllField_000029D8(8), 0x9F, heap, 0, 5);
    Unk_main_vtable_005DE3BC text(0x11, heap);
    u16 found = 0;
    for (u32 i = 0; i < 5; i++) {
        sub_DllField_000002B8(msg, data_DllField_000F81B0[i], &text);
        if (sub_DllField_000029E0(word, &text) != 0) {
            found = i + 1;
            break;
        }
    }
    delete msg;
    return found;
}
