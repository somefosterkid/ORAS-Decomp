//! 0x00319550 sub_main_00319550
#include "types.h"
#include "nw_gfx_FragmentLighting_g6t996.h"
#include "main/gfx_CommandCursor.h"

using namespace nw::gfx;

extern "C" void sub_main_0019B5A8(u32 *command, const FloatColor4 *color);
extern "C" u32 *sub_main_001238E4(u32 *command, const u32 *words);

static __forceinline s32 MinCount(s32 a, s32 b) { return a > b ? b : a; }

static __forceinline u32 MinChannel(const u32 &a, const u32 &b) { return a > b ? b : a; }

static __forceinline u32 AddColorPica(u32 light, u32 color, u32 emission) {
    u32 red = MulColorChannel(light & 0xff, color & 0xff) + (emission & 0xff);
    u32 green = ((emission >> 8) & 0xff) + MulColorChannel((light & 0xff00) >> 8, (color & 0xff00) >> 8);
    u32 blue = ((emission >> 16) & 0xff) + MulColorChannel((light & 0xff0000) >> 16, (color & 0xff0000) >> 16);
    return MinChannel(red, 0xff) << 20 | MinChannel(green, 0xff) << 10 | MinChannel(blue, 0xff);
}

// the ambient word: emission plus the ambient light on the material, or the emission alone
static __forceinline u32 AmbientPica(const MaterialColorData &material, const LightNode<ResAmbientLightData> *node) {
    if (node != 0) {
        return AddColorPica(node->m_Res->m_Ambient, material.m_Ambient, material.m_Emission);
    }
    return ColorPica(material.m_Emission);
}

// a constant colour of the combiner: its header, then the four floats
static __forceinline void PutConstantColor(u32 header, const FloatColor4 *color) {
    u32 *command = data_0061E0BC;
    *command++ = header;
    *command++ = 0x804F02C0;
    u32 * command_in = command;
    sub_main_0019B5A8(command_in, color);
    data_0061E0BC += 6;
}

static __forceinline void PutWords2(const u32 *words) {
    u32 *command = data_0061E0BC;
    u32 first = words[0];
    u32 second = words[1];
    command[0] = first;
    command[1] = second;
    data_0061E0BC = command + 2;
}

static __forceinline void PutWords4(const u32 *words) {
    u32 a = words[0];
    u32 *command = data_0061E0BC;
    u32 b = words[1];
    u32 d = words[3];
    u32 c = words[2];
    command[0] = a;
    command[1] = b;
    command[2] = c;
    command[3] = d;
    data_0061E0BC = command + 4;
}

static __forceinline u32 MulPica(u32 a, u32 b) {
    u32 red = MulColorChannel(a & 0xff, b & 0xff);
    u32 green = MulColorChannel((a & 0xff00) >> 8, (b & 0xff00) >> 8);
    u32 red_in = red;
    u32 blue = MulColorChannel((a & 0xff0000) >> 16, (b & 0xff0000) >> 16);
    return red_in << 20 | green << 10 | blue;
}

static __forceinline void PutLight(const MaterialColorData *colors, const ResFragmentLightData *light, s32 rawSpecular1, s32 index) {
    const MaterialColorData &material = *colors;
    u32 matSpecular0 = material.m_Specular0;
    u32 matDiffuse = material.m_Diffuse;
    u32 matAmbient = material.m_Ambient;
    u32 lightSpecular0 = light->m_Specular0;
    u32 lightDiffuse = light->m_Diffuse;
    u32 lightAmbient = light->m_Ambient;
    u32 lightSpecular1 = light->m_Specular1;
    u32 specular0 = MulPica(lightSpecular0, matSpecular0);
    u32 diffuse = MulPica(lightDiffuse, matDiffuse);
    u32 ambient = MulPica(lightAmbient, matAmbient);
    u32 specular1;
    specular1 = (rawSpecular1) ? ColorPica(lightSpecular1) : MulPica(lightSpecular1, material.m_Specular1);
    u32 words[6];
    words[0] = specular0;
    words[1] = 0x803F0140 + index * 0x10;
    words[2] = specular1;
    words[3] = diffuse;
    words[4] = ambient;
    words[5] = 0;
    data_0061E0BC = sub_main_001238E4(data_0061E0BC, words);
}

extern "C" void sub_main_00319550(FragmentLightingEnv *env, void *unused, const MaterialColorData *shading,
                                  s32 rawSpecular1) {
    s32 count;
    u32 mask = 0;
    const MaterialColorData *material = shading;
    PutConstantColor(0x80000015, &material->m_Constant0);
    PutConstantColor(0x80000014, &material->m_Constant1);
    count = MinCount(env->m_FragmentLightCount, 8);
    {
        u32 enable[4];
        enable[1] = 0x000101C2;
        enable[3] = 0x000F01D9;
        enable[0] = count > 0 ? count - 1 : 0;
        for (s32 i = 0; i < count; i++) {
            mask |= i << (i * 4);
        }
        enable[2] = mask;
        PutWords4(enable);
    }
    const MaterialColorData *emitter = material;
    u32 *command = data_0061E0BC;
    u32 ambient[2];
    ambient[1] = 0x000F01C0;
    ambient[0] = AmbientPica(*emitter, env->m_AmbientLight);
    u32 first = ambient[0];
    u32 second = ambient[1];
    command[0] = first;
    command[1] = second;
    data_0061E0BC = command + 2;
    for (s32 i = 0; i < count; i++) {
        PutLight(material, env->m_FragmentLights[i]->m_Res, rawSpecular1, i);
    }
}
