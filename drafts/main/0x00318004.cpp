//@flags: fpreg
//! 0x00318004 sub_main_00318004
#include "types.h"
#include "nw_gfx_Model_g6t888.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_os_MemorySizeCalculator_g6t921.h"
using namespace nw::gfx;
using nw::os::MemorySizeCalculator;
extern "C" void sub_main_004B9464(s32 **resource, MemorySizeCalculator *calculator);

static inline bool HasFlag(u32 value, u32 flag) {
    bool on = nw::ut::CheckFlag<u32>(value, flag);
    return on;
}

static __forceinline s32 ValueCount(const u32 & type) {
    switch (type) {
        case 0: case 1: return 1;
        case 2: return 2;
        case 3: return 3;
        case 4: return 4;
        default: return 0;
    }
}

static __forceinline void AddTable(MemorySizeCalculator *calc, ResPtr<ResReferenceLookupTableData> &table) {
    if (table.Handle().m_Data) {
        calc->Add(0xc).Add(0x10);
    }
}

extern "C" void sub_main_00318004(MemorySizeCalculator *calc, ResMaterialData *material, s32 count, u32 flags) {
    MemorySizeCalculator &total = calc->Add(0x58).Add(count * 4);
    if (count > 0) {
        MemorySizeCalculator copy(total.m_Alignment);
        copy.Add(sizeof(ResMaterialData));
        if (HasFlag(flags, 1)) {
            s32 i;
            s32 n = material->m_ShaderParametersCount;
            copy.Add(n * 4);
            for (i = 0; n > i; i++) {
                ResPtr<ResShaderParameterRecord> *table = ResOffsetHandle<ResPtr<ResShaderParameterRecord> >(&material->m_ShaderParametersOffset).m_Data;
                s32 values = ValueCount(table[i].Ref().m_Data->m_Parameter.m_Type & 0xff);
                copy.Add(values * 4 + 0xc);
            }
        }
        if (HasFlag(flags, 0x20)) {
            for (s32 i = 0; i < 3; i++) {
                s32 *mapper = (s32 *)material->m_TextureMappers[i].Ref().m_Data;
                if (mapper) {
                    sub_main_004B9464(&mapper, &copy);
                }
            }
        }
        if (HasFlag(flags, 0x40)) {
            s32 *shader = (s32 *)material->m_Shader.Handle().m_Data;
            if (shader) {
                sub_main_004B9464(&shader, &copy);
            }
        }
        if (flags & 0x780) {
            if (material->m_FragmentShader.Ref().m_Data) {
                copy.Add(sizeof(ResFragmentShaderData));
                if (HasFlag(flags, 0x100)) {
                    ResFragmentShaderData *shader = material->m_FragmentShader.Ref().m_Data;
                    if (shader->m_FragmentLightingTable.Ref().m_Data) {
                        ResFragmentLightingTableData *tables = shader->m_FragmentLightingTable.Ref().m_Data;
                        copy.Add(sizeof(ResFragmentLightingTableData));
                        AddTable(&copy, tables->m_ReflectanceRSampler);
                        AddTable(&copy, tables->m_ReflectanceGSampler);
                        AddTable(&copy, tables->m_ReflectanceBSampler);
                        AddTable(&copy, tables->m_Distribution0Sampler);
                        AddTable(&copy, tables->m_Distribution1Sampler);
                        AddTable(&copy, tables->m_FresnelSampler);
                    }
                }
            }
        }
        copy.m_Size = count * nw::os::RoundUpSize(copy.m_Size, copy.m_Alignment);
        total.Add(copy.m_MaxAlignment + copy.m_Size - total.m_Alignment);
    }
}
