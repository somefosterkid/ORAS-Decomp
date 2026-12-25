//! DllField:0x0002EE88 sub_DllField_0002EE88
#include "types.h"
#include <math.h>
#include "DllField/Unk_DllField_vtable_00107804.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "DllField/Unk_DllField_0002EE88_Light.h"
extern "C" u32 sub_DllField_00001B88(Unk_DllField_LightMesh mesh);
extern "C" Unk_DllField_LightSet *sub_DllField_00001B90(Unk_DllField_LightEnv *env, u32 index);
extern "C" void sub_DllField_00001B98(Unk_DllField_LightMesh mesh, Unk_DllField_LightColorF *out);
extern "C" void sub_DllField_00001BA0(Unk_DllField_LightMesh mesh, Unk_DllField_LightColorF *out);
extern "C" void sub_DllField_00001BA8(Unk_DllField_LightMesh mesh, Unk_DllField_LightColorF *out);
extern "C" void sub_DllField_00001BB0(Unk_DllField_LightMesh mesh, Unk_DllField_LightColorF *out);
extern "C" Unk_DllField_LightColors *sub_DllField_00001BB8(Unk_DllField_LightEnv *env, u32 index, u32 light);
extern "C" void sub_DllField_00001BC0(Unk_DllField_LightColorF *out, const Unk_DllField_LightColor8 *color);
// folds the lights of the mesh's material into the constant colours 0 (ambient + diffuse) and 1 (specular)
extern "C" void sub_DllField_0002EE88(Unk_DllField_vtable_00107804 *self, Unk_DllField_LightMesh mesh, u32 unused, Unk_DllField_LightEnv *env)
{
    if (self->m_8 != 0) {
        u32 index = sub_DllField_00001B88(mesh);
        const Unk_DllField_LightSet *set = sub_DllField_00001B90(env, index);
        Unk_DllField_LightColor8 color0(0, 0, 0, 0);
        Unk_DllField_LightColor8 color1(0, 0, 0, 0);
        Unk_DllField_LightColorF ambient(0.0f, 0.0f, 0.0f, 1.0f);
        Unk_DllField_LightColorF diffuse(0.0f, 0.0f, 0.0f, 1.0f);
        Unk_DllField_LightColorF specular0(0.0f, 0.0f, 0.0f, 1.0f);
        Unk_DllField_LightColorF specular1(0.0f, 0.0f, 0.0f, 1.0f);
        sub_DllField_00001B98(mesh, &ambient);
        sub_DllField_00001BA0(mesh, &diffuse);
        sub_DllField_00001BA8(mesh, &specular0);
        sub_DllField_00001BB0(mesh, &specular1);
        for (u32 i = 0; i < 8; i++) {
            if (set->m_164[i] != 0) {
                const Unk_DllField_Light *light = &set->m_4[i];
                const Unk_DllField_LightColors *c = sub_DllField_00001BB8(env, index, i);
                Unk_DllField_LightVecBits raw;
                raw.Read(light->m_10.m_xy, light->m_10.m_z);
                Unk_DllField_LightVec dir(raw.value[0], raw.value[1], raw.value[2]);
                f32 cd_r = c->m_diffuse.r;
                f32 cd_g = c->m_diffuse.g;
                f32 cd_b = c->m_diffuse.b;
                f32 ca_r = c->m_ambient.r;
                f32 ca_g = c->m_ambient.g;
                f32 ca_b = c->m_ambient.b;
                f32 cs_r = c->m_specular0.r;
                f32 cs_g = c->m_specular0.g;
                f32 cs_b = c->m_specular0.b;
                f32 ct_r = c->m_specular1.r;
                f32 ct_g = c->m_specular1.g;
                f32 ct_b = c->m_specular1.b;
                dir.Normalize();
                f32 dot = dir.Dot(Unk_DllField_LightVec(0.0f, 1.0f, 0.0f));
                f32 far = ambient.r * ca_r;
                f32 fag = ambient.g * ca_g;
                f32 fab = ambient.b * ca_b;
                f32 fdr = diffuse.r * cd_r;
                f32 fdg = diffuse.g * cd_g;
                f32 fdb = diffuse.b * cd_b;
                fdr *= dot;
                fdg *= dot;
                fdb *= dot;
                f32 fsr = specular0.r * cs_r;
                f32 fsg = specular0.g * cs_g;
                f32 fsb = specular0.b * cs_b;
                f32 ftr = specular1.r * ct_r;
                f32 ftg = specular1.g * ct_g;
                f32 ftb = specular1.b * ct_b;
                u8 ar = (u8)far;
                u8 ag = (u8)fag;
                u8 ab = (u8)fab;
                u8 dr = (u8)fdr;
                u8 dg = (u8)fdg;
                u8 db = (u8)fdb;
                u8 sr = (u8)fsr;
                u8 sg = (u8)fsg;
                u8 sb = (u8)fsb;
                u8 tr = (u8)ftr;
                u8 tg = (u8)ftg;
                u8 tb = (u8)ftb;
                Unk_DllField_LightColor8 lit(Unk_DllField_LightColor8::Min(ar + dr, 255), Unk_DllField_LightColor8::Min(ag + dg, 255), Unk_DllField_LightColor8::Min(ab + db, 255), 0);
                color0 = color0 + lit;
                Unk_DllField_LightColor8 shine(Unk_DllField_LightColor8::Min(sr + tr, 255), Unk_DllField_LightColor8::Min(sg + tg, 255), Unk_DllField_LightColor8::Min(sb + tb, 255), 0);
                color1 = color1 + shine;
            }
        }
        Unk_DllField_LightColorF old0(0.0f, 0.0f, 0.0f, 1.0f);
        Unk_DllField_LightColorF old1(0.0f, 0.0f, 0.0f, 1.0f);
        Unk_DllField_LightMesh::GetConstantColor(mesh, 0, &old0);
        Unk_DllField_LightMesh::GetConstantColor(mesh, 1, &old1);
        Unk_DllField_LightColorF new0;
        sub_DllField_00001BC0(&new0, &color0);
        Unk_DllField_LightColorF new1;
        sub_DllField_00001BC0(&new1, &color1);
        new0.a = old0.a;
        new1.a = old1.a;
        Unk_DllField_LightMesh::SetConstantColor(mesh, 0, &new0);
        Unk_DllField_LightMesh::SetConstantColor(mesh, 1, &new1);
        self->m_8 = 0;
    } else {
        self->m_8 = (void *)1;
    }
}
