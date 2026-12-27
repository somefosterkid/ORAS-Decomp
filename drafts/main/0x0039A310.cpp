//@flags: fpreg
//! 0x0039A310 sub_main_0039A310
#include "types.h"
#include <new>
#include "Unk_main_vtable_005E1318.h"
#include "Unk_main_vtable_005E1318_Table.h"
#include "Unk_main_vtable_005DDFEC.h"
#include "main/Unk_ParticleMemorySize.h"

extern "C" Unk_main_vtable_005E1318 * sub_main_004BB438(const ModelRes *model, Unk_ParticleMemorySize *size, const s32 *count);
extern "C" ModelBuildResult sub_main_004BBD24(const ModelRes *model, void *out, void *work, void *deviceWork, const Unk_ParticleMemorySize *size);
extern "C" ModelBuildResult sub_main_004BB64C(const ModelRes *model, void *out, void *work, const Unk_ParticleMemorySize *size);
extern "C" ModelBuildResult sub_main_004BB9D0(const ModelRes *model, void *out, void *work, const Unk_ParticleMemorySize *size);
extern "C" void sub_main_00380DD0(Unk_00399A70_Sheet *sheet, ModelHeapRef *device, const ModelRes *model, u32 material);
extern "C" void sub_main_0039679C(Unk_main_vtable_005E1318 *self, u32 material, void *shader);

inline void *AllocModelData(Unk_main_Heap *heap, u32 size) {
    return sub_0012BB30(heap, size, heap->vf7(), 1);
}

inline void SetColor(ModelColor &dst, ModelColorBits src) { dst.m_bits = src; }

inline bool IsIdentity(const F32Blocks & m) {
    return m.a.v[0] == 1.0f && m.a.v[1] == 0.0f && m.a.v[2] == 0.0f && m.a.v[3] == 0.0f && m.a.v[4] == 0.0f && m.a.v[5] == 1.0f && m.a.v[6] == 0.0f && m.a.v[7] == 0.0f && m.b.v[0] == 0.0f && m.b.v[1] == 0.0f && m.b.v[2] == 1.0f && m.b.v[3] == 0.0f;
}

inline void SetTranslate(Mtx34 &m, const Vec3 &v) {
    m.m[0][3] = v.x;
    m.m[1][3] = v.y;
    m.m[2][3] = v.z;
}

inline Vec3 GetTranslate(const Mtx34 &m) {
    Vec3 v = {m.m[0][3], m.m[1][3], m.m[2][3]};
    return v;
}

inline ModelBuildResult BuildModelBuffers(Unk_main_vtable_005E1318 *self, const ModelRes *model, void *work, void *deviceWork,
                                          const Unk_ParticleMemorySize &size) {
    ModelBuildResult r = sub_main_004BBD24(model, &self->m_30, work, deviceWork, &size);
    if (r.Failed()) {
        return r;
    }
    ModelBuildResult t = sub_main_004BB64C(model, self->m_38, r.m_next, &size);
    r = t;
    if (r.Failed()) {
        return r;
    }
    return sub_main_004BB9D0(model, &self->m_5c, r.m_next, &size);
}

static __forceinline u32 Step1(ModelTextureRes * *textures, s32 j, u32 levels) { if ( textures [ j ] != 0 ) { levels = textures [ j ] -> m_levelNum ; } return levels; }
extern "C" s32 sub_main_0039A310(Unk_main_vtable_005E1318 *self, ModelHeapRef *heap, ModelHeapRef *device, ModelResFile *file,
                                 s32 index, const ModelSetupOpt *opt) {
    const ModelSetupOpt *opt_s = opt;
    Unk_main_vtable_005E1318 * r_;
    F32Blocks blocks;
    {
        u32 bytes;
        {
            ModelSetupOpt o;
            if (opt != 0) {
                o = *opt_s;
            }
            if (file == 0) {
                return 0;
            } else {
                self->m_20.m_index = index;
                self->m_20.m_file = file;
                self->m_28 = self->m_20.Get();
            }
            if (self->m_28 != 0) {
            } else {
                self->m_20.Reset();
                return 0;
            }
            {
                blocks = *reinterpret_cast<const F32Blocks*>(&self->m_28->m_transform);
                Mtx34 &m = reinterpret_cast<Mtx34&>(blocks);
                self->m_block84 = blocks.a;
                self->m_blockA4 = blocks.b;
                if (!IsIdentity(blocks)) {
                    self->m_e4 &= ~4;
                    *reinterpret_cast<F32Blocks*>(&self->m_100) = blocks;
                    Vec3 zero = {0.0f, 0.0f, 0.0f};
                    SetTranslate(*reinterpret_cast<Mtx34*>(&self->m_100), zero);
                    self->m_130 = GetTranslate(*reinterpret_cast<const Mtx34*>(&self->m_block84));
                }
            }
            {
                s32 count = o.m_count;
                Unk_ParticleMemorySize size;
                size.Clear();
                r_ = sub_main_004BB438(self->m_28, &size, &count);
                self->m_2c = new (AllocModelData(heap->m_heap, sizeof(Unk_main_vtable_005DDFEC))) Unk_main_vtable_005DDFEC;
                self->m_2c->m_4 = sub_0012BB30(heap->m_heap, size.m_total[2] + size.m_total[0] + (size.m_total[4] + size.m_total[3]) + size.m_total[5], 4, 1);
                self->m_2c->m_8 = sub_0012BB30(device->m_heap, size.m_total[1], 4, 1);
                ModelBuildResult r = BuildModelBuffers(r_, self->m_28, self->m_2c->m_4, self->m_2c->m_8, size);
                if (!(r.Failed())) {
                } else {
                    self->vf5();
                    return 0;
                }
            }
            {
                u32 num = 0;
                if (self->m_28 != 0) {
                    num = self->m_28->m_materialNum;
                }
                if (num != 0) {
                    self->m_68 = static_cast<ModelColor **>(AllocModelData(heap->m_heap, num * sizeof(ModelColor *)));
                    u32 i = 0;
                    if (i >= num) {
                    } else {
                        do {
                            self->m_68[i] = new (heap->m_heap) ModelColor[6];
                            for (s32 j = 0; j < 6; ++j) {
                                ModelColorBits c;
                                u32 zero = 0;
                                c.r = zero;
                                c.g = zero;
                                c.b = zero;
                                c.a = 1;
                                self->m_68[i][j].m_bits = c;
                            }
                            for (s32 j = 0; j < 6; ++j) {
                                SetColor(self->m_68[i][j], self->m_30[i].m_colors[j]);
                            }
                            ++i;
                        } while (i < num);
                    }
                } else {
                    self->m_68 = 0;
                }
                if (num == 0) {
                    self->m_6c = 0;
                } else {
                    u32 num_in = num;
                    self->m_6c = new (heap->m_heap) Unk_00399A70_Sheet[num_in];
                    for (u32 i = 0; i < num; ++i) {
                        sub_main_00380DD0(&self->m_6c[i], device, self->m_28, i);
                        const ModelMaterialRes &material = self->m_28->m_materials[i];
                        ModelTextureRes *textures[3];
                        textures[0] = material.m_textures[0];
                        textures[1] = material.m_textures[1];
                        textures[2] = material.m_textures[2];
                        for (s32 j = 0; j < 3; ++j) {
                            u32 levels = 1;
                            levels = Step1(textures, j, levels);
                            u32 levels_in = levels;
                            const ModelSamplerRes &res = self->m_28->m_materials[i].m_samplers[j];
                            ModelSampler &s = self->m_6c[i].m_samplers[j];
                            s.m_wrap0 = res.m_wrap0;
                            s.m_wrap1 = res.m_wrap1;
                            s.m_wrap2 = res.m_wrap2;
                            s.m_wrap3 = res.m_wrap3;
                            s.m_filter4 = res.m_filter4;
                            s.m_filter5 = res.m_filter5;
                            s.m_4 = res.m_8;
                            s.m_levelNum = levels_in;
                        }
                    }
                }
                if (num == 0) {
                    self->m_158 = 0;
                } else {
                    self->m_158 = static_cast<void **>(AllocModelData(heap->m_heap, num * sizeof(void *)));
                    for (u32 i = 0; i < num; ++i) {
                        self->m_158[i] = 0;
                    }
                }
                if (num != 0) {
                    self->m_78 = static_cast<u8 *>(AllocModelData(heap->m_heap, num));
                    for (u32 i = 0; i < num; ++i) {
                        self->m_78[i] = 0;
                    }
                    u32 meshNum = self->m_28->m_meshNum;
                    for (u32 i = 0; i < meshNum; ++i) {
                        const ModelMeshRes &mesh = self->m_28->m_meshes[i];
                        self->m_78[mesh.m_materialIndex] = (mesh.m_flags >> 8) & 3;
                    }
                }
                if (num != 0) {
                    self->m_7c = (ModelShaderProgram **) (static_cast<void **>(AllocModelData(heap->m_heap, num * sizeof(void *))));
                    for (u32 i = 0; i < num; ++i) {
                        const ModelMaterialRes &material = self->m_28->m_materials[i];
                        self->m_7c[i] = material.m_shader->m_8;
                    }
                }
                {
                    bytes = self->m_28->m_materialNum * sizeof(ModelDrawEntry);
                    self->m_70 = static_cast<ModelDrawEntry *>(sub_0012BB30(heap->m_heap, bytes, 4, 1));
                    self->m_74 = bytes / sizeof(ModelDrawEntry);
                    for (u32 i = 0; i < self->m_74; ++i) {
                        new (&self->m_70[i]) ModelDrawEntry;
                    }
                }
                for (u32 i = 0; i < num; ++i) {
                    sub_main_0039679C(self, i, self->m_7c[i]);
                }
                if (num != 0) {
                    self->m_80 = new (heap->m_heap) ModelTextureSet[num];
                    for (u32 i = 0; i < num; ++i) {
                        for (s32 j = 0; j < 3; ++j) {
                            const ModelMaterialRes &material = self->m_28->m_materials[i];
                            ModelTextureRes *textures[3];
                            textures[0] = material.m_textures[0];
                            textures[1] = material.m_textures[1];
                            textures[2] = material.m_textures[2];
                            self->m_80[i].Set(j, textures[j]);
                        }
                    }
                }
            }
            if (o.m_flag != 0) {
                self->m_e4 |= 0x10;
            }
        }
    }
    self->m_e4 |= 8;
    return 1;
}
