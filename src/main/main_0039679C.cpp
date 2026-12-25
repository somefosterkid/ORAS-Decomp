//! 0x0039679C sub_main_0039679C
#include "types.h"
#include "main/sub_main_0039679C.h"
#include "main/sub_main_004A7EFC.h"

extern "C" void sub_main_0039679C(Unk_main_vtable_005DDFFC *model, s32 index, ModelShaderProgram *program)
{
    ModelUniformMap *programs = program->m_uniforms;
    ModelDrawEntry *entry = &model->m_70[index];
    sub_main_004A7EFC(programs, &entry->m_0, "WrldMtx");
    sub_main_004A7EFC(programs, &entry->m_1, "NormMtx");
    sub_main_004A7EFC(programs, &entry->m_2, "ProjMtx");
    sub_main_004A7EFC(programs, &entry->m_3, "ViewMtx");
    sub_main_004A7EFC(programs, &entry->m_5, "LightCt");
    sub_main_004A7EFC(programs, &entry->m_4, "UnivReg");
    sub_main_004A7EFC(programs, &entry->m_6, "HslGCol");
    sub_main_004A7EFC(programs, &entry->m_7, "HslSCol");
    sub_main_004A7EFC(programs, &entry->m_8, "HslSDir");
    sub_main_004A7EFC(programs, &entry->m_9, "MatAmbi");
    sub_main_004A7EFC(programs, &entry->m_10, "MatDiff");
}
