//@flags: fpregO2
//! 0x004922CC sub_main_004922CC
#include "types.h"
#include "main/Unk_sub_main_004922CC.h"

#include "Unk_main_003FBA14.h"
extern "C" s32 sub_main_00164A34(void *buffer);
#include "main/Unk_ScreenQuad.h"

extern "C" Unk_Object_004922CC *sub_main_00380C6C(void *memory);
extern "C" void *sub_main_004C8810(Unk_Image_004922CC *image);
extern "C" const Unk_Rodata_00595CC4 data_00595CC4;

extern "C" Unk_Object_004922CC *sub_main_004922CC(Unk_Owner_004922CC *owner, Unk_Source_004922CC *arg1, Unk_Image_004922CC *image)
{
    Unk_Desc_004922CC desc;
    desc.m_0 = sub_main_00164A34(sub_main_004C8810(image));
    desc.m_4 = sub_main_0016B620((Unk_QuadImage *)(image));
    desc.m_6 = sub_main_0016B5D0((Unk_QuadImage *)(image));
    desc.m_8 = 0;
    Unk_FormatTable_004922CC table = data_00595CC4.m_3bc;
    for (s32 i = 0; i < 6; i++) {
        if (table.m_entries[i].m_id == image->m_14) {
            desc.m_8 = table.m_entries[i].m_value;
            break;
        }
    }
    desc.m_9 = 1;
    void *memory = sub_main_001235A8(sizeof(Unk_Object_004922CC), owner->m_4);
    Unk_Object_004922CC *object = memory ? sub_main_00380C6C(memory) : 0;
    object->vf2(owner, arg1);
    object->vf4(&desc);
    return object;
}
