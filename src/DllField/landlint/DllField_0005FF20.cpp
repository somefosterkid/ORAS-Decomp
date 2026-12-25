//! DllField:0x0005FF20 sub_DllField_0005FF20
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_ColorState_0000DF98.h"
#include "proto/sub_DllField_00001218.h"
#include "proto/sub_DllField_000032C0.h"
#include "proto/sub_DllField_000032B0.h"
#include "DllField/sub_DllField_00001250.h"
#include "DllField/sub_DllField_00003368.h"
#include "DllField/sub_DllField_00003350.h"
#include "DllField/sub_DllField_00003358.h"
#include "DllField/sub_DllField_00003360.h"
#include "DllField/sub_DllField_00001228.h"
#include "DllField/sub_DllField_00003370.h"
#include "DllField/sub_DllField_000032B8.h"

extern "C" s32 sub_DllField_0005FF20(void *, const FieldScriptArgs *args) {
    u16 id = (u16) args->m_word[1];
    u8 type = (u8) args->m_word[2];
    Unk_DllUSSecretBase_LookupRef h;
    sub_DllField_00003350(&h, &sub_DllField_00001048()->m_0c->m_1c->m_work->m_20400, id, 0);
    s32 r;
    if (sub_DllField_00001218(&h) != 0) {
        sub_DllField_00000330(0, 0, 0);
        sub_DllField_00001250(&h);
        return 0;
    }
    switch (type) {
    case 0:
        r = sub_DllField_000032C0(&h);
        sub_DllField_00001250(&h);
        return r;
    case 1:
        r = sub_DllField_00003358(&h);
        sub_DllField_00001250(&h);
        return r;
    case 2:
        r = sub_DllField_00003360(&h);
        sub_DllField_00001250(&h);
        return r;
    case 3:
        r = sub_DllField_000032B0(&h);
        sub_DllField_00001250(&h);
        return r;
    case 4:
        r = sub_DllField_00001228(&h);
        sub_DllField_00001250(&h);
        return r;
    case 5:
        r = sub_DllField_00003368(&h);
        sub_DllField_00001250(&h);
        return r;
    case 6:
        if (sub_DllField_00003370(&h) != 0) {
            sub_DllField_00001250(&h);
            return 1;
        }
        break;
    case 7: {
        u8 v = sub_DllField_000032B0(&h) + 1;
        if (v == 5)
            break;
        r = sub_DllField_000032B8(v);
        sub_DllField_00001250(&h);
        return r;
    }
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    sub_DllField_00001250(&h);
    return 0;
}
