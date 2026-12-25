//@flags: fpreg
//! DllField:0x0005BD44 sub_DllField_0005BD44
#include "types.h"
#include "DllField/FieldTrainerEye.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/Unk_DllField_EffectReq_0005D008.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/sub_DllField_000019E8.h"
#include "proto/sub_DllField_00002958.h"

extern "C" s32 sub_DllField_0005BD44(FieldScriptVm *vm)
{
    Unk_DllField_EffectWork *sys = sub_DllField_00001048();
    if (vm->m_48 != 0) {
        FieldMgr60 *table = sub_DllField_0008C078(vm->m_48);
        u32 it = 0;
        s32 done = 1;
        FieldMoveActor *actor = sub_DllField_00001390(table, &it, 0);
        if (actor != 0) {
            do {
                if (!sub_DllField_000019E8(actor)) {
                    done = 0;
                    break;
                }
            } while ((actor = sub_DllField_00001390(table, &it, 0)) != 0);
        }
        if (done != 0) {
            sub_DllField_00002958(sys->m_park1C, 0x10);
        }
        return done;
    }
    sub_DllField_00000330(0, 0, 0);
    return 1;
}
