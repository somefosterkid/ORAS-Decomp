//@flags: fpreg
//! 0x00372204 sub_main_00372204
#include "types.h"
#include "main/Unk_00372204_Types.h"

extern "C" u32 data_006173B4;
extern "C" u32 data_006173B8;
extern "C" void sub_main_00134F10(u32 v);
extern "C" void sub_main_00134F44(u32 v);
extern "C" TextureFileInfo sub_main_00134AD8(void *data, u32 size, u32 flags);
extern "C" u32 sub_main_00149EF4(void *obj, const char *name, const TextureFileInfo *info);

static __forceinline void Clear(TextureFileInfo &info) {
    info.m_Width = 0;
    info.m_C = 0;
    info.m_Address = 0;
    info.m_Size = 0;
    info.m_Height = 0;
    info.m_E = 0;
}

extern "C" void sub_main_00372204(Unk_00372204_Obj *obj, u32 srcIndex, u32 dstIndex, u32 flags) {
    u32 count;
    u32 old4 = data_006173B4;
    u32 old8 = data_006173B8;
    Unk_00372204_Table *table = obj->m_0->m_10;
    sub_main_00134F10(obj->m_0->m_4);
    Unk_00372204_Obj *obj_s = obj;
    sub_main_00134F44(obj_s->m_0->m_8);
    Unk_00372204_Entry *src = table->Get(srcIndex);
    Unk_00372204_Entry *dst = table->Get(dstIndex);
    if (dst != 0 && src != 0) {
        count = *src->m_NameCount;
        TextureFileInfo info;
        Clear(info);
        Unk_00372204_Accessor *accessor = static_cast<Unk_00372204_Accessor *>(src->m_14);
        for (u32 i = 0; i < count; i++) {
            if (dst->m_Capacity > dst->m_Num) {
                u32 flags_in = flags;
                u32 size;
                const char *name = src->m_Names[i];
                
                void *data = accessor->GetResource(0x74696D67, name, &size);
                if (data != 0) {
                    info = sub_main_00134AD8(data, size, flags_in | 0x02000000);
                    dst->m_Ids[dst->m_Num] = sub_main_00149EF4(dst->m_14, name, &info);
                    dst->m_Num++;
                }
            }
        }
    }
    sub_main_00134F10(old4);
    sub_main_00134F44(old8);
}
