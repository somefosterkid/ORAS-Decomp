//@flags: noai
//! 0x003128B8 sub_main_003128B8
#include "types.h"
#include "main/Unk_sub_003128B8.h"
#include "Unk_main_0031C2E8_g6t697.h"

// kept for its caller
Unk_main_0031C2E8::Unk_main_0031C2E8(void *a, nw::os::IAllocator *allocator, void *c)
    : Unk_main_0031C2E8_Base(a, c), m_0C(0), m_10(allocator, nw::ut::ARRAY_WRAPPER), m_20(0), m_64(0)
{
}

extern "C" s32 sub_main_0031B448(Unk_003128B8_Object *obj, s8 flag);
extern "C" Unk_003128B8_Object *sub_main_0031C2E8(void *mem, void *model, Unk_003128B8_Self *self, Unk_003128B8_Allocator *allocator);

static __forceinline bool Ask1(const Unk_003128B8_Offset *ofs) {
    if (ofs->m_0) {
        return true;
    }
    return false;
}

static __forceinline void *GetPtr(const Unk_003128B8_Offset *ofs)
{
    if (Ask1(ofs)) {
        return (u8 *)ofs + ofs->m_0;
    } else {
        return 0;
    }
}

static __forceinline void *GetData(const Unk_003128B8_Offset *ofs, s32 index)
{
    Unk_003128B8_Dic *dic = static_cast<Unk_003128B8_Dic *>(GetPtr(ofs));
    if (dic) {
        return GetPtr(&dic->m_nodes[index].m_data);
    }
    return 0;
}

static __forceinline Unk_003128B8_Object *Create(void *model, Unk_003128B8_Self *self, Unk_003128B8_Allocator *allocator)
{
    Unk_003128B8_Option option;
    option.m_0 = 1;
    void *mem = allocator->Alloc(sizeof(Unk_003128B8_Object), 4);
    if (mem) {
        Unk_003128B8_Object *obj = sub_main_0031C2E8(mem, model, self, allocator);
        if ((s32)(sub_main_0031B448(obj, option.m_0) & 0x80000000) < 0) {
            if (obj) {
                obj->~Unk_003128B8_Object();
                obj->m_4->Free(obj);
            }
        } else {
            return obj;
        }
    }
    return 0;
}

extern "C" s32 sub_main_003128B8(Unk_003128B8_Self *self, Unk_003128B8_Allocator *allocator)
{
    s32 h5;
    Unk_003128B8_Allocator * h2 = allocator;
    Unk_003128B8_Object *obj;
    Unk_003128B8_Object *obj_c;
    s32 result_in;
    Unk_003128B8_Object * obj_in;
    s32 result = 0;
    h5 = result;
    {
        s32 result_in_2 = h5;
        result_in = result_in_2;
    }
    if (self->m_28 == 0) {
        return result_in;
    }
    Unk_003128B8_Self * arg1_1 = self;
    obj = Create(GetData(&self->m_8->m_2c, 0), arg1_1, h2);
    obj_c = obj;
    obj_in = obj_c;
    if (obj_in == 0) {
        result |= 0x80000000;
    }
    if ((s32)(result & 0x80000000) < 0) {
        return result;
    }
    Unk_003128B8_Object * h3 = obj_c;
    self->m_170 = h3;
    Unk_003128B8_Object * obj_in_2 = obj_c;
    result_in = obj_in_2->m_8->m_10;
    s32 i = 0;
    while (i < result_in) {
        Unk_003128B8_Object * h1 = self->m_170;
        Unk_003128B8_Member *member = static_cast<Unk_003128B8_Member *>(GetData(&h1->m_8->m_14, i));
        void *target = self;
        switch (member->m_10) {
        case 12:
            {
                {
                    Unk_003128B8_Res * *g_8 = &self->m_8;
                    Unk_003128B8_Res *res = (*g_8);
                    if (res && (0x40000002 & ~res->m_0) != 0) {
                        res = 0;
                    }
                    target = res;
                    break;
                }
            }
        default:
        case 10:
        case 11:
            target = 0;
            break;
        case 13:
            target = self->m_8;
            break;
        case 14:
            target = self->m_8;
            break;
        case 15:
            target = self->m_8;
            break;
        case 16:
            target = self->m_8;
            break;
        case 9:
        }
        self->m_170->m_34[i] = target;
        void * h0 = target;
        if (member->m_10 == 9 && member->m_14 == 0) {
            self->m_170->m_44[i] = self->m_4c;
        } else {
            Unk_003128B8_Object * h7 = self->m_170;
            h7->m_44[i] = static_cast<u8 *>(h0) + member->m_8;
        }
        self->m_170->m_24[i] = 0;
        if (member->m_10 == 9) {
            self->m_170->m_54[i] = self->m_14c;
        } else {
            u8 * h6 = self->m_148;
            {
                s32 *g_8 = &member->m_8;
                self->m_170->m_54[i] = h6 + (*g_8);
            }
        }
        i++;
    }
    Unk_003128B8_Object * * h4 = self->m_28->m_c;
    *h4 = self->m_170;
    return result;
}
