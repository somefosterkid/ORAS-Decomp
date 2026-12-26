//@flags: fpreg
//! DllField:0x00036888 sub_DllField_00036888
#include "types.h"
#include "DllField/FieldPoolSpawn.h"
#include "DllField/FieldSlotUpdate_00036888.h"

extern "C" u32 sub_DllField_00001110(FieldSlotObj_00036888* obj);
extern "C" void sub_DllField_00001DB8(FieldSlotObj_00036888* obj, FieldSlotVec3* pos);
extern "C" void sub_DllField_00001DC0(void* p, s32 rem, s32 quot);
extern "C" s32 sub_DllField_0003761C(FieldSlotSet* set, FieldSlotRequest* requests, s32 arg);

static __forceinline FieldOwnerUnit* Units(FieldOwner* owner)
{
    return reinterpret_cast<FieldOwnerUnit*>(owner->m_8C);
}

template <class T>
static __forceinline void SendDivision(FieldSlotSet* set, const T& division)
{
    sub_DllField_00001DC0(set->m_7c, division.rem, division.quot);
}

static __forceinline void FreeAll(FieldOwner* owner, u32 key)
{
    FieldOwnerUnit* unit;
    for (u32 k = 0; k < owner->m_90; k++) {
        if ((unit = &Units(owner)[k])->active && Units(owner)[k].key == key) {
            sub_DllField_00091B1C(reinterpret_cast<FieldOwnerEntry*>(unit));
        }
    }
}

static __forceinline void StopAll(FieldOwner* owner, u32 key, const u8& flag)
{
    for (u32 k = 0; k < owner->m_90; k++) {
        FieldOwnerUnit* unit;
        if ((unit = &Units(owner)[k])->active && Units(owner)[k].key == key) {
            unit->obj->v16(flag);
            unit->m_c8 = flag;
        }
    }
}

static __forceinline void Part1(FieldSlotScreen *obj1) { int const & c0 = 1 ; obj1 -> m_a90 = c0 ; }
extern "C" s32 sub_DllField_00036888(FieldSlotSet* set, FieldSlotRequest* requests, s32 arg)
{
    s32 i;
    FieldSlotSet* set_l = set;
    FieldSlotRequest* requests_l = requests;
    s32 result = 0;
    s32 id;
    bool found;
    s32 j;
    for (i = 0; i < set_l->count; i++) {
        id = set_l->slots[i].id;
        if (set_l->slots[i].id != -1) {
            bool found = false;
            if (!set_l->slots[i].done) {
                for (s32 j = 0; j < set_l->count; j++) {
                    s32 rhs = id;
                    if (requests_l[j].id == rhs && !found) {
                        if (set_l->slots[i].obj != 0) {
                            FieldSlotVec3 pos;
                            pos = requests_l[j].pos;
                            sub_DllField_00001DB8(set_l->slots[i].obj, &pos);
                        }
                        requests_l[j].id = -1;
                        {
                            FieldSlotRequest& request = requests_l[j];
                            static_cast<Vec3&>(request.pos) = Vec3Init(0.0f, 0.0f, 0.0f);
                        }
                        found = true;
                    }
                }
            }
            if (found) {
                continue;
            }
            if (set_l->slots[i].obj == 0) {
                {
                    FieldSlot& slot = set_l->slots[i];
                    slot.id = -1;
                    slot.obj = 0;
                    slot.done = 0;
                }
                result = 1;
            } else if (!set_l->slots[i].done) {
                FieldOwner* owner = set_l->m_00->m_170;
                FieldSlotObj_00036888* arg1_0 = set_l->slots[i].obj;
                u32 key = sub_DllField_00001110(arg1_0);
                StopAll(owner, key, 0);
                set_l->slots[i].obj->v23(0);
                set_l->slots[i].done = 1;
                result = 1;
            } else if (set_l->slots[i].obj->v08()) {
                SendDivision(set_l, sub_DllField_00001970(set_l->slots[i].id, set_l->m_38.cols));
                FieldOwner* owner = set_l->m_00->m_170;
                FreeAll(owner, sub_DllField_00001110(set_l->slots[i].obj));
                Part1(set_l->m_00->m_100);
                {
                    FieldSlot& slot = set_l->slots[i];
                    slot.id = -1;
                    slot.obj = 0;
                    slot.done = 0;
                }
                result = 1;
            }
        }
    }
    if (sub_DllField_0003761C(set_l, requests_l, arg)) {
        result = 1;
    }
    return result;
}
