//! DllField:0x000539DC sub_DllField_000539DC
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DEFD8.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/sub_DllField_00000C18.h"
#include "proto/sub_DllField_00002A58.h"
#include "proto/sub_DllField_00002948.h"
#include "proto/sub_DllField_00002958.h"
#include "proto/sub_DllField_00002A60.h"
#include "proto/sub_DllField_00002940.h"
extern "C" s32 sub_DllField_000539DC(void) {
    Unk_DllField_EffectWork *work = sub_DllField_00001048();
    void *owner = work->m_sys0C->m_18;
    Unk_main_vtable_005DEFD8 *event = new (sub_DllField_00000C18(owner)) Unk_main_vtable_005DEFD8(sub_DllField_00000C18(owner));
    sub_DllField_00002A58(work, event);
    Unk_DllField_EffectPark *park = work->m_park1C;
    if (sub_DllField_00002948(park, 2) != 0) {
        sub_DllField_00002958(park, 2);
    }
    if (sub_DllField_00002948(park, 4) != 0) {
        sub_DllField_00002958(park, 4);
    }
    sub_DllField_00002A60(work);
    sub_DllField_00002940(work);
    return 0;
}
