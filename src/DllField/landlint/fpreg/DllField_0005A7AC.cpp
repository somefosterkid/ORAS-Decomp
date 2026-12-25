//@flags: fpreg
//! DllField:0x0005A7AC sub_DllField_0005A7AC
#include "types.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/Unk_DllField_EffectSys48Holder_1C.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/sub_DllField_00002478.h"
#include "proto/sub_DllField_00001028.h"

extern "C" u32 sub_DllField_0005A7AC(void *self, FieldScriptArgs *args)
{
    u32 slot = args->m_word[1];
    u32 index = args->m_word[2];
    if (8 <= slot) {
        sub_DllField_00000330(0, 0, 0);
    }
    u32 box = index / 30;
    index = index % 30;
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    void *party = work->m_park1C->m_00;
    u8 *boxes = work->m_sys0C->m_1c->m_work->m_2f798;
    Unk_DllField_Heap *heap = sub_DllField_00000278(8);
    if (0x1F <= box || 0x1E <= index) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    Unk_DllField_Obj_00002478 *mon = sub_DllField_00002478(boxes, box, index, heap);
    sub_DllField_00001028(party, slot, mon);
    if (mon != 0) {
        mon->vf2();
    }
    return 0;
}
