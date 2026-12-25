//! DllPoke3Select:0x00000960 sub_DllPoke3Select_00000960
#include "types.h"
#include "DllPoke3Select/Unk_DllPoke3SelectVtable_000078DC.h"
#include "proto/sub_DllPoke3Select_000001D4.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001DC.h"
#include "DllPoke3Select/sub_DllPoke3Select_000001E4.h"
#include "DllPoke3Select/sub_DllPoke3Select_00001BF0.h"
#include "DllPoke3Select/sub_DllPoke3Select_00003634.h"
static inline bool Load(Unk_Poke3Select_Loader *data) {
    switch (data->m_1c) {
    default:
        sub_DllPoke3Select_000001D4(0, 0, 0);
    case 0:
        sub_DllPoke3Select_000001DC(data->m_4, 1);
        data->m_1c = 1;
        break;
    case 1:
        if (sub_DllPoke3Select_000001E4(data->m_4) != 0) data->m_1c = 2;
        break;
    case 2:
        return true;
    }
    return false;
}
extern "C" s32 sub_DllPoke3Select_00000960(Unk_DllPoke3SelectVtable_000078DC *object) {
    switch (object->m_value4) {
    case 0: {
        Unk_DllPoke3SelectVtable_000078DC_Poly *work = object->m_3c;
        bool ready = Load(work->m_84);
        ready &= sub_DllPoke3Select_00003634(work->m_7c);
        if (sub_DllPoke3Select_00001BF0(work->m_80) & ready) {
            object->m_value4++;
        }
        break;
    }
    case 1: {
        if (object->m_3c != 0) {
            object->m_3c->vf6();
            object->m_3c = 0;
        }
        Unk_DllPoke3SelectVtable_000078DC_Poly *b = object->m_40;
        if (b != 0) {
            delete b;
            object->m_40 = 0;
        }
        object->m_value4++;
    }
    case 2:
        object->m_value4 = 0;
        return 1;
    }
    return 0;
}
