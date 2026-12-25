//@flags: fpregO2
//! DllField:0x00080A1C sub_DllField_00080A1C
#include "types.h"
#include "DllField/FieldPoolSpawn.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"
#include "DllField/sub_DllField_0008B6E8.h"
#include "DllField/sub_DllField_00001148.h"
extern "C" void sub_DllField_00080A1C(FieldPoolState *pool, FieldSpawnObj *obj)
{
    s16 i;
    Unk_DllHologramMail_Anim *model;
    Unk_DllHologramMail_AnimList *list;
    FieldSpawnModels *models;

    models = &obj->m_1f4;
    model = obj->m_1f4.m_08;
    if (model != 0) {
        sub_DllField_0008B6E8(pool->m_2c->m_af0, model, 1);
        sub_DllField_00001148(models->m_08, pool->m_1c.x);
        return;
    }
    list = models->m_0c;
    if (list != 0) {
        i = 0;
        if (list->Count() > 0) {
            do {
                if (list->Get(i) != 0) {
                    sub_DllField_0008B6E8(pool->m_2c->m_af0, list->Get(i), 1);
                    sub_DllField_00001148(list->Get(i), pool->m_1c.x);
                }
                i += 1;
            } while (list->Count() > (s32) i);
        }
    }
}
