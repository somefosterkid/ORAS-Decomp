//! 0x0039678C sub_main_0039678C
#include "types.h"
#include "main/sub_main_0039679C.h"
#include "main/Unk_MaterialProgram_0039678C.h"

extern "C" void sub_main_0039678C(Unk_main_vtable_005DDFFC *model, s32 index, Unk_MaterialProgram_0039678C *source)
{
    ModelShaderProgram *program = source->m_c;
    model->m_7c[index] = program;
    sub_main_0039679C(model, index, program);
}
