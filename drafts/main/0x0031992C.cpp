//! 0x0031992C sub_main_0031992C
#include "types.h"
#include "nw_gfx_ShaderUniform.h"

using namespace nw::gfx;

extern "C" void sub_main_0031992C(ShaderUniformState *state, ResShaderParameterSetData *set) {
    s32 index;
    ResShaderProgramData *program = state->m_Program;
    u8 written[0x40] = {};
    ResShaderProgramData * program_in = program;
    s32 count = program_in->m_SymbolCount;
    ResPtr<ResShaderSymbolData> *symbols = program->m_Symbols.Ptr();
    s32 count_in = count;
    ResPtr<ResShaderParameterData> *end = set->m_Parameters.Ptr() + set->m_ParameterCount;
    ResShaderParameterSetData * set_in = set;
    for (ResPtr<ResShaderParameterData> *it = set_in->m_Parameters.Ptr(); it != end; ++it) {
        index = it->Ptr()->m_SymbolIndex;
        if (!(index >= 0 && index < count_in)) {
            continue;
        }
        s32 index_in = index;
        ResShaderSymbolData *symbol = symbols[index].Ptr();
        if (symbol->m_Enabled && symbol->m_Register >= 0) {
            PutShaderUniform(state, symbol, it->Ptr()->m_Value);
        }
        written[index_in] = 1;
    }
    for (s32 i = 0; i < count_in; i++) {
        if (written[i]) {
            continue;
        }
        ResShaderSymbolData *symbol = symbols[i].Ptr();
        if (symbol->m_Enabled && symbol->m_Register >= 0) {
            PutShaderUniform(state, symbol, symbol->m_Default);
        }
    }
}
