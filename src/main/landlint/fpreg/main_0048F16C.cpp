//@flags: fpreg
//! 0x0048F16C sub_main_0048F16C
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/sub_main_0039D974.h"
#include "main/Unk_main_0048F16C.h"

static __forceinline void Body(Unk_main_0048F16C_Obj *obj, s32 kind)
{
    Unk_Rec12_0039D3A8 values;
    values.m_0 = 0x02010000;
    values.m_4 = 0x02010000;
    values.m_8 = 0x02010000;
    for (s32 i = obj->m_3e; i < obj->m_40; i++) {
        if (obj->m_3c > i) {
            sub_main_0039D974(&obj->m_80[i], static_cast<Unk_main_00395220Env *>(obj->m_7c),
                              static_cast<Unk_main_0039D3A8Src *>(obj->m_94[i]), &values, 0, kind);
        } else {
            sub_00126174(0, 0, 0);
        }
    }
    s32 flag = 1;
    for (s32 i = obj->m_42; i < obj->m_44; i++) {
        if (obj->m_3c > i) {
            sub_main_00374310(&obj->m_84[i], obj->m_94[i]);
            if (sub_main_00374C80(&obj->m_84[i], static_cast<Unk_SBOwner0 *>(obj->m_7c),
                                  static_cast<Unk_SBOwner1 *>(obj->m_7c), 0, flag)) {
                continue;
            }
        }
        sub_00126174(0, 0, 0);
    }
}

extern "C" void sub_main_0048F16C(Unk_main_0048F16C_Obj *obj)
{
    Body(obj, 2);
}
