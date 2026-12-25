//! DllUSSecretBase:0x00006A20 sub_DllUSSecretBase_00006A20
#include "types.h"
#include "Vec3.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00013244.h"
#include "DllUSSecretBase/SecretBaseScriptWork.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_000002A8.h"
#include "proto/sub_DllUSSecretBase_000002B0.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000370.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000378.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000380.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000388.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000390.h"
#include "proto/sub_DllUSSecretBase_00000398.h"

extern "C" void sub_DllUSSecretBase_00006A20(Unk_DllUSSecretBase_vtable_00013244 *self, s32 mode, Unk_SBScriptRef *ref) {
    Unk_SBScriptWork *work = ref->m_0;
    Unk_Record *record = sub_DllUSSecretBase_000002A8(work)->m_c;
    FieldMoveMapData *map = work->m_10C;
    {  // needed for the match
        FieldMoveQuery query;
        Vec3 v;
        if (mode == 0) {
            sub_DllUSSecretBase_00000370(&query, map->m_7C, map);
            s32 a = sub_DllUSSecretBase_000002B0(record);
            sub_DllUSSecretBase_00000378(record, a, &query, 1);
            sub_DllUSSecretBase_00000380(record, &query);
            s32 b = sub_DllUSSecretBase_00000398(sub_DllUSSecretBase_000002B0(record));
            sub_DllUSSecretBase_00000390(record, 0x101, b);
            return;
        }
        if (mode != 1) {
            sub_DllUSSecretBase_00000370(&query, map->m_7C, map);
            s32 a = sub_DllUSSecretBase_000002B0(record);
            sub_DllUSSecretBase_00000378(record, a, &query, 1);
            sub_DllUSSecretBase_00000380(record, &query);
            v.Set(0.0f, 0.0f, 0.0f);
            sub_DllUSSecretBase_00000388(record, &v);
            s32 b = sub_DllUSSecretBase_000002B0(record);
            sub_DllUSSecretBase_00000390(record, 1, b);
            return;
        }
    }
    s32 b = sub_DllUSSecretBase_000002B0(record);
    sub_DllUSSecretBase_00000390(record, 0x102, b);
}
