//@flags: fpreg
//! DllField:0x00042628 sub_DllField_00042628
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_00042628.h"

extern "C" void sub_DllField_00082410(void *obj, Vec3 *out);
extern "C" void sub_DllField_000017A0(Unk_DllField_00042628_Node *node, Vec3 *pos);
extern "C" s32 sub_DllField_00001F40(Unk_DllField_00042628_Node *node);
extern "C" s32 sub_DllField_00001F48(const void *table, u32 id);
extern "C" void sub_DllField_0008461C(Vec3 *out, const u8 *src);
extern "C" void sub_DllField_000009B8(u8 *obj, Vec3 *out);
extern u8 data_DllField_000F70AC[];

static __forceinline Unk_DllField_00042628_Entry *GetEntry(Unk_DllField_00042628_ObjB *const &obj, const s32 &index) {
    u8 *p;
    if (obj->m_48 <= index) {
        p = obj->m_40;
    } else {
        p = obj->m_40 + index * obj->m_4c;
    }
    return reinterpret_cast<Unk_DllField_00042628_Entry *>(p);
}

static __forceinline void GetPos(Unk_DllField_00042628_ObjB *obj, Vec3 *out) {
    if (obj->m_1cc != 0) {
        out->x = obj->m_150.x;
        out->y = obj->m_150.y;
        out->z = obj->m_150.z;
    } else {
        sub_DllField_000009B8(obj->m_1d0, out);
    }
}

static __forceinline bool Ask1(u8 *const &dat, Unk_DllField_00042628_Entry *entry) {
    if (sub_DllField_00001F48(dat, entry->m_c0) == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllField_00042628(Unk_DllField_00042628_This *self) {
    for (u32 i = 0; i < self->m_2e94; i++) {
        Unk_DllField_00042628_ObjA *obj = self->m_2e90[i];
        if (obj != 0 && obj->m_251 == 0 && obj->m_218 != 0) {
            Unk_DllField_00042628_Node *first = obj->m_204.m_0;
            Unk_DllField_00042628_Node *second = obj->m_204.m_4;
            Vec3 pos;
            sub_DllField_00082410(obj, &pos);
            if (first->vf22() == 0) {
                sub_DllField_000017A0(first, &pos);
            }
            sub_DllField_000017A0(second, &pos);
        }
    }
    f32 x;
    f32 z;
    for (u32 j = 0; j < self->m_2e9c; j++) {
        Unk_DllField_00042628_ObjB *obj = self->m_2e98[j];
        if (obj != 0 && obj->m_524 == 0 && obj->m_4ce != 0 && sub_DllField_00001F40(obj->m_34c) != 0) {
            Unk_DllField_00042628_Node *node = obj->m_34c;
            if (node->vf22() != 0) {
                Vec3 pos;
                pos.Set(0.0f, 0.0f, 0.0f);
                if (obj->m_4c8 != 0) {
                    sub_DllField_00082410(obj->m_4c8, &pos);
                        u8 *dat = data_DllField_000F70AC;
                    for (s32 k = 1; k < obj->m_48; k++) {
                        Unk_DllField_00042628_Entry *entry = GetEntry(obj, k);
                        if (Ask1(dat, entry)) {
                            if (entry != 0) {
                                Vec3 found;
                                sub_DllField_0008461C(&found, entry->m_30);
                                x = found.x;
                                z = found.z;
                            }
                            break;
                        }
                    }
                    pos.x = x;
                    pos.z = z;
                } else {
                    Vec3 tmp;
                    GetPos(obj, &tmp);
                    pos.x = tmp.x;
                    pos.y = tmp.y;
                    pos.z = tmp.z;
                }
                sub_DllField_000017A0(node, &pos);
            }
        }
    }
}
