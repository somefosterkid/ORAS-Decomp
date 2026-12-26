//@flags: fpreg
//! 0x003065D8 sub_main_003065D8
#include "types.h"
#include "Vec3.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_Obj3035F4.h"
#include "main/Unk_Anim3065D8.h"
#include "gdata/main.h"

extern "C" void sub_main_003033FC(Unk_Obj3035F4 *obj);
extern "C" void sub_main_00303314(Unk_Obj3035F4 *obj);
extern "C" void sub_main_003035F4(Unk_Obj3035F4 *obj);
extern "C" void sub_main_003038CC(Unk_Obj3035F4 *obj, const Vec3 *rotate, const Vec3 *translate);

static __forceinline const void *ResolveOffset(const s32 *ofs) {
    if (*ofs == 0) {
        return 0;
    }
    return reinterpret_cast<const u8 *>(ofs) + *ofs;
}

static __forceinline void SetBits(u32 &bits, u32 mask, bool on) {
    if (on) {
        bits |= mask;
    } else {
        bits &= ~mask;
    }
}

static __forceinline void PickMasks(s32 type, u32 &rotateMask, u32 &scaleMask) {
    if (type == 5) {
        rotateMask = 0x03B80000;
        scaleMask = 0x70000;
    } else {
        rotateMask = 0x18;
        scaleMask = 0x20;
    }
}

static __forceinline void UpdateTransform(Unk_Obj3035F4 *obj, const Unk_Evaluator3065D8 *self) {
    obj->flags_3c.bits &= ~0x40000000;
    SetBits(obj->flags_3c.bits, 8, self->unk_5b != 0);
    SetBits(obj->flags_3c.bits, 0x10, self->unk_5c != 0);
    SetBits(obj->flags_3c.bits, 4, self->unk_5d != 0);
    if (!nw::ut::CheckFlag<u32>(obj->flags_3c.bits, 8)) {
        obj->flags_3c.bits &= ~0x600;
        const Vec3 &scale = obj->scale;
        if (scale.x == scale.y && scale.x == scale.z) {
            obj->flags_3c.bits |= 0x400;
            if (scale.x == 1.0f) {
                obj->flags_3c.bits |= 0x200;
            }
        }
    }
    sub_main_003033FC(obj);
    sub_main_00303314(obj);
    sub_main_003035F4(obj);
}

static __forceinline const Unk_ResMember3065D8 * Step1(s32 index_in, const Unk_ResDic3065D8 * &dic, const Unk_ResMember3065D8 *member) {
    if (dic != 0) {
            member = static_cast<const Unk_ResMember3065D8 *>(ResolveOffset(&dic->nodes[index_in].ofsData));
        }
    return member;
}
extern "C" void sub_main_003065D8(const Unk_ResAnim3065D8 * anim, Unk_Pose3065D8 * pose, Unk_Evaluator3065D8 * self, s32 arg0) {
    for (s32 i = 0; i < pose->info->count; i++) {
        s32 index = self->memberIndices[i];
        s32 index_in = index;
        if (index_in == *reinterpret_cast<const s32 *>(data_005B0D84)) {
            continue;
        }
        const Unk_ResDic3065D8 *dic = static_cast<const Unk_ResDic3065D8 *>(ResolveOffset(&anim->ofsMemberDic));
        const Unk_ResMember3065D8 *member = 0;
        member = Step1(index_in, dic, member);
        s32 type = member->type;
        if (type != 5 && type != 8) {
            continue;
        }
        u32 flags = member->flags;
        const Unk_AnimValue3065D8 *value = pose->values[i];
        Unk_Obj3035F4 *obj = pose->transforms[i];
        Unk_Obj3035F4 *obj_s = obj;
        u32 rotateMask;
        u32 scaleMask;
        PickMasks(type, rotateMask, scaleMask);
        bool updated = false;
        if (flags & rotateMask) {
            sub_main_003038CC(obj_s, &value->rotate, &value->translate);
            updated = true;
        }
        if (flags & scaleMask) {
            obj->scale = value->scale;
            obj->flags_3c.bits |= 0x800;
        } else {
            if (!updated) {
                continue;
            }
        }
        UpdateTransform(obj, self);
        if (self->cacheBegin != self->cacheEnd) {
            self->cacheBegin[index_in] = *obj;
        }
    }
}
