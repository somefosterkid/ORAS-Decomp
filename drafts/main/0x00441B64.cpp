//! 0x00441B64 sub_main_00441B64
#include "types.h"
#include "main/Unk_Obj_00441B64.h"

struct Unk_Mgr_00441B64;

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" Unk_Obj_00441B64 *sub_main_001235A8(u32 size, s32 heap);
extern "C" s32 sub_main_0012BCA4(int id);
extern "C" Unk_Item_00441B64 * sub_main_00151220(Unk_Obj_00441B64 *obj);
extern "C" Unk_Obj_00441B64 *sub_main_00151D10(Unk_Mgr_00441B64 *mgr, Unk_Key_00441B64 *key);
extern "C" void sub_main_00176280(Unk_Mgr_00441B64 *mgr, u8 index, Unk_Obj_00441B64 *obj);
extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" void sub_main_0043EE74(Unk_Obj_00441B64 *obj, Unk_Item_00441B64 *item);

static __forceinline void CopyPair(Unk_Pair_00441B64 &dst, const Unk_Pair_00441B64 &src)
{
    f32 x = src.x;
    f32 y = src.y;
    dst.x = x;
    dst.y = y;
}

static __forceinline bool Ask1(bool set, Unk_Obj_00441B64 *obj) {
    if (set & !obj->m_c8_b6) {
        return true;
    }
    return false;
}

static __forceinline void ResetFlags(Unk_Obj_00441B64 *obj, bool set)
{
    if (Ask1(set, obj)) {
        obj->m_c8_b7 = 0;
    }
    obj->m_c8_b16 = 0;
    obj->m_c8_b9 = 0;
    obj->m_c8_b6 = 0;
}

extern "C" Unk_Obj_00441B64 *sub_main_00441B64(Unk_Mgr_00441B64 *mgr, Unk_Item_00441B64 *item)
{
    {
        Unk_Key_00441B64 check;
        check.m_0 = item->m_44;
        check.m_8.m_uid = item->m_48.m_uid;
        if (check.m_0 == 0 && check.m_8.m_uid == 0) {
            return 0;
        }
    }
    {
        Unk_Key_00441B64 key;
        key.m_0 = item->m_44;
        CopyPair(key.m_8.m_pair, item->m_48.m_pair);
        Unk_Obj_00441B64 *found = sub_main_00151D10(mgr, &key);
        if (found != 0) {
            sub_main_0043EE74(found, item);
            ResetFlags(found, false);
            return found;
        }
    }
    Unk_Obj_00441B64 *obj = sub_main_001235A8(sizeof(Unk_Obj_00441B64), sub_main_0012BCA4(0x14));
    if (obj == 0) {
        sub_00126174(0, 0, 0);
    } else {
        {
            Unk_Sub_00441B64 *sub = &obj->m_8;
            sub_main_003016E0(sub, sizeof(Unk_Sub_00441B64));
            sub->m_3c = 0;
            sub->m_40 = 0;
            Unk_Sub_00441B64 * sub_c = sub;
            sub_c->m_44 = 0;
            sub_c->m_50 = 1;
            sub_c->m_51 = 1;
        }
        obj->m_0_id = 0xC70539;
        obj->m_0_kind = 0;
        obj->m_4 = 0;
        obj->m_0_top = 0;
        obj->m_cc = 0;
        obj->m_d0 = 0;
        obj->m_d4 = 0;
        obj->m_d8 = 0;
        Unk_Item_00441B64 * r_ = sub_main_00151220(obj);
        sub_main_0043EE74(obj, r_);
        {
            bool keep = false;
            if (keep & !obj->m_c8_b6) {
                obj->m_c8_b7 = 0;
            }
            obj->m_c8_b16 = 0;
            obj->m_c8_b9 = 0;
            obj->m_c8_b6 = 0;
        }
        sub_main_00176280(mgr, obj->m_c3, obj);
    }
    return obj;
}
