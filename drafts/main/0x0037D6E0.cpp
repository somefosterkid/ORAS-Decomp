//@flags: fpreg
//! 0x0037D6E0 sub_main_0037D6E0
#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DBCA8.h"
#include "Unk_main_vtable_005DBC74.h"
#include "Unk_main_vtable_005DBC38.h"
#include "Unk_main_vtable_005DB66C.h"
#include "Unk_AnimBindTable.h"
#include "Unk_AnimOwner.h"
#include "main/upstream/AnimationSlots.h"

extern "C" Unk_AnimObject *sub_main_003787B0(Unk_main_AnimSlot *slot);
extern "C" s32 sub_main_00312B30(Unk_main_vtable_005DBC38 *light, Unk_AnimObject *object);
extern "C" s32 sub_main_00316680(Unk_main_vtable_005DBCA8 *camera, Unk_AnimObject *object);

static inline Unk_AnimObject *GetAnimObject(Unk_main_AnimSlot *slot, s32 use) {
    if (use && slot->m_4) {
        return sub_main_003787B0(slot);
    }
    return 0;
}

static inline void BindByRow22c(Unk_main_vtable_005DB66C *model, Unk_main_AnimSlot *slot, Unk_AnimObject *object) {
    s32 column = slot->m_c;
    if (model->m_228) {
        model->m_BindTable->Set(model->m_22c, column, object);
    }
}

static inline void BindByRow14c(Unk_main_vtable_005DBC74 *model, Unk_main_AnimSlot *slot, Unk_AnimObject *object) {
    s32 column = slot->m_c;
    if (model->m_148) {
        model->m_BindTable->Set(model->m_14c, column, object);
    }
}

static inline void BindByRow154(Unk_main_vtable_005DBC74 *model, Unk_main_AnimSlot *slot, Unk_AnimObject *object) {
    s32 column = slot->m_c;
    if (model->m_150) {
        model->m_BindTable->Set(model->m_154, column, object);
    }
}

extern "C" void sub_main_0037D6E0(Unk_main_AnimSlots *slots, s32 index, s32 use) {
    Unk_main_AnimOwner *owner = slots->owner;
    if (owner == 0) {
        return;
    }
    switch (owner->m_Type) {
    case 8:
        {
            Unk_main_vtable_005DB66C *skinned = NodeCast<Unk_main_vtable_005DB66C>(owner->GetModel());
            if (skinned) {
                Unk_main_AnimSlot *slot = &slots->slots[index];
                switch (slot->m_8) {
                case 1:
                    {
                        Unk_AnimObject *object = GetAnimObject(slot, use);
                        Unk_AnimObject * object_in_2 = object;
                        Unk_AnimObject * object_in = object_in_2;
                        BindByRow22c(skinned, &slots->slots[index], object_in);
                        break;
                    }
                case 2:
                    {
                        Unk_AnimObject *object = GetAnimObject(slot, use);
                        BindByRow14c(skinned, &slots->slots[index], object);
                        break;
                    }
                case 3:
                    {
                        Unk_AnimObject *object = GetAnimObject(slot, use);
                        BindByRow154(skinned, &slots->slots[index], object);
                        break;
                    }
                }
            } else {
                Unk_main_vtable_005DBC74 *model = NodeCast<Unk_main_vtable_005DBC74>(slots->owner->GetModel());
                if (model) {
                    Unk_main_AnimSlot *slot = &slots->slots[index];
                    switch (slot->m_8) {
                    case 2:
                        {
                            Unk_AnimObject *object = GetAnimObject(slot, use);
                            BindByRow14c(model, &slots->slots[index], object);
                            break;
                        }
                    case 3:
                        {
                            Unk_AnimObject *object = GetAnimObject(slot, use);
                            {
                                Unk_main_AnimSlot *slot = &slots->slots[index];
                                s32 column = slot->m_c;
                                if (model->m_150) {
                                    s32* p_15432 = &model->m_154;
                                    model->m_BindTable->Set((*p_15432), column, object);
                                }
                            }
                            break;
                        }
                    }
                }
            }
            break;
        }
    case 11:
        {
            Unk_main_vtable_005DBC38 *light = NodeCast<Unk_main_vtable_005DBC38>(owner->GetLightNode());
            if (light) {
                Unk_main_AnimSlot *slot = &slots->slots[index];
                if (slot->m_8 == 4) {
                    Unk_AnimObject *object = GetAnimObject(slot, use);
                    if (sub_main_00312B30(light, object)) {
                        light->m_BindTable->Set(0, 0, object);
                    }
                }
            }
            break;
        }
    case 9:
    case 10:
        {
            Unk_main_vtable_005DBCA8 *camera = NodeCast<Unk_main_vtable_005DBCA8>(owner->GetCameraNode());
            if (camera) {
                Unk_main_AnimSlot *slot = &slots->slots[index];
                if (slot->m_8 == 5) {
                    Unk_AnimObject *object = GetAnimObject(slot, use);
                    if (sub_main_00316680(camera, object)) {
                        camera->m_BindTable->Set(0, 0, object);
                    }
                }
            }
            break;
        }
    }
}
