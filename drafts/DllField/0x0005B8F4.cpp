#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
//@flags: fpreg
//! DllField:0x0005B8F4 sub_DllField_0005B8F4
#include "types.h"
#include "Pawn/amx.h"
#include "DllField/FieldIdTables_000F81C4.h"
#include "DllField/FieldSysChain.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_vtable_00107878.h"

extern "C" Unk_DllField_EffectWork *sub_DllField_00001048(void);
extern "C" s32 sub_DllField_00000200(s32 kind);
extern "C" s32 sub_DllField_000029D8(s32 kind);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" Unk_main_Heap *sub_DllField_00000C18(void *mgr);
extern "C" s32 sub_DllField_00000C28(void *mgr, void *event);
extern "C" void sub_DllField_0007E4C4(Unk_DllField_vtable_00107878 *event, void *msg, s32 frames, s32 owner, s32 value, bool flag);

static s32 FindValue(u8 id)
{
    for (s32 i = 0; i < 7; i++) {
        if (data_DllField_000F81FC[i].m_id == id) {
            return data_DllField_000F81FC[i].m_value;
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return -1;
}

static inline s32 FindOwner(u8 id)
{
    for (s32 i = 0; i < 7; i++) {
        if (data_DllField_000F81C4[i].m_id == id) {
            if (data_DllField_000F81C4[i].m_flag) {
                return sub_DllField_000029D8(8);
            }
            return sub_DllField_00000200(8);
        }
    }
    sub_DllField_00000330(0, 0, 0);
    return -1;
}

extern "C" cell sub_DllField_0005B8F4(AMX *amx, const cell *params)
{
    FieldSysMgr *sys = sub_DllField_00001048()->m_0c;
    s32 frames = params[1];
    s32 id = params[2];
    s32 flag = params[3];
    s32 value = FindValue(id);
    if (value < 0) {
        return 0;
    }
    {
        s32 owner = FindOwner(id);
        if (owner < 0) {
            return 0;
        }
        Unk_DllField_vtable_00107878 *event;
        void *mgr = sys->m_18;
        Unk_main_Heap *heap = sub_DllField_00000C18(mgr);
        event = new (heap) Unk_DllField_vtable_00107878(sub_DllField_00000C18(mgr));
        sub_DllField_00000C28(mgr, event);
        bool on = flag != 0;
        Unk_DllField_vtable_00107878 *started = event;
        sub_DllField_0007E4C4(started, 0, frames, owner, value, on);
    }
    return 0;
}
