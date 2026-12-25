#ifndef MAIN_UNK_RENDERDISPATCH_H
#define MAIN_UNK_RENDERDISPATCH_H

#include "main/Unk_RenderStateCache.h"
#include <stddef.h>
#include "types.h"

// Dispatch of the sorted render queue (code.bin 0x0054DC6C / 0x0054DF58): each element is a render command, a
// particle batch or a mesh; the functor switches the GPU state between them. Names are guesses.
struct CmdHost;
struct Unk_MeshRenderer;
struct Unk_RenderModel;
struct Unk_RenderMesh;
struct Unk_RenderPass;
struct Unk_ParticleShader;

struct Unk_RenderCommand {
    virtual void Execute(CmdHost* host);
};

union Unk_RenderKey {
    u64 value;
    Unk_RenderCommand* command;  // command elements keep the object in the low word
    struct {
        u32 low;
        u32 high : 21;
        u32 isCommand : 1;
        u32 type : 2;
        u32 layer : 8;
    } bits;
    bool IsCommand() const { return static_cast<u32>(value >> 53 & 1); }
    // the material part sits at bit 0 for elements sorted by depth (type 1), at bit 27 for the others
    u32 MaterialId() const {
        const u64 v = value;
        const u32 type = static_cast<u32>(v >> 54 & 3);
        switch (type) {
        case 1:
            return static_cast<u32>(v) & 0x1fffff;
        default:
            return static_cast<u32>(v >> 27) & 0x3fffff;
        }
    }
};

struct Unk_RenderElement {
    Unk_RenderKey key;
    Unk_RenderMesh* mesh;
    Unk_RenderModel* model;
};

struct Unk_RenderListener {
    virtual void Invoke(Unk_RenderModel* model, Unk_RenderMesh* mesh, CmdHost* host);
};

struct Unk_RenderSignal {
    u8 m_0[8];
    Unk_RenderListener** m_begin;
    Unk_RenderListener** m_end;
    void operator()(Unk_RenderModel* model, Unk_RenderMesh* mesh, CmdHost* host) const {
        InvokeAll(m_begin, m_end, model, mesh, host);
    }
    static void InvokeAll(Unk_RenderListener** it, Unk_RenderListener** end, Unk_RenderModel* const& model,
                          Unk_RenderMesh* const& meshRef, CmdHost* const& host) {
        Unk_RenderMesh* mesh = meshRef;
        for (; it != end; ++it) {
            (*it)->Invoke(model, mesh, host);
        }
    }
};

struct Unk_RenderModelRes {
    u8 m_0[0xc8];
    u32 m_c8;
};

struct Unk_RenderMtx34 {
    f32 m[3][4];
};

struct Unk_RenderModel {
    u8 m_0[8];
    Unk_RenderModelRes* m_res;
    u8 m_c[0xb4 - 0xc];
    Unk_RenderMtx34 m_worldMtx;
    u8 m_e4[0x158 - 0xe4];
    Unk_RenderSignal* m_preSignal;
    Unk_RenderSignal* m_postSignal;
};

struct Unk_ParticleStream {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
};

struct Unk_ParticleNode {
    Unk_ParticleNode* next;
    s16 m_4;
    s16 m_6;
    Unk_ParticleNode() : next(0), m_4(-1), m_6(-1) {}
    static void* operator new(size_t, void* memory) throw() { return memory; }
};

struct Unk_ParticleShader {
    u32 m_0;
    Unk_ParticleStream m_streamBody;
    Unk_ParticleNode m_nodeBody;
    Unk_ParticleStream* m_stream;
    Unk_ParticleNode* m_node;
    void* m_buffer;
    void* m_current;
};

struct Unk_ParticleSystem {
    u8 m_0[0x30];
    u32 m_drawCount;
    u8 m_34[4];
    Unk_ParticleShader* m_shader;
    void* m_3c;
};

struct Unk_TextureCopy {
    s32 x;
    s32 y;
    s32 z;
};
struct Unk_TextureEntry {
    void* m_data;
    u32 m_4;
    u8* m_8;
    Unk_TextureCopy m_c;
    s32 m_18;
};

struct Unk_TextureSet {
    Unk_TextureEntry* m_entries;
    u32 m_count;
    u32 m_current;
    u8 m_c[9];
    s8 m_bound;
};

struct Unk_RenderEnv {
    u8 m_0[8];
    u32 m_8;
    Unk_TextureSet* m_textures;
    u8 m_10[0x28 - 0x10];
    u32 m_index[3];  // +0x28, the image table of sub_main_0013EFB8
    u8 m_34[0x90 - 0x34];
    u32 m_textureIndex;
};

struct Unk_RenderScene {
    u8 m_0[0x178];
    Unk_RenderEnv* m_env;
};

// an image a pass draws with, and the id it is bound with
struct Unk_RenderPassImage {
    u8 m_0[8];
    s32 m_8;
    u8 m_c[0x10];
    u32 m_1c;
    u8 m_20[8];
    u8 m_28[4];
};
struct Unk_RenderPassSlot {
    Unk_RenderPassImage* m_image;
    u32 m_next;
};
// the callback a pass runs before it draws (code.bin 0x00375FDC)
struct Unk_RenderHandler {
    u8 m_0[0x18];
    void (*m_call)(CmdHost* host, u32 arg);
    u32 m_arg;
};
// command words a pass records: m_end takes the write cursor when the pass runs
struct Unk_CommandRange {
    u32* m_begin;
    u32* m_end;
};
struct Unk_RenderPass {
    Unk_RenderScene* m_scene;
    Unk_ParticleSystem* m_particles;
    Unk_RenderPassSlot m_slots[2];  // +0x8
    Unk_RenderHandler* m_handler;
    Unk_CommandRange* m_range;
    u8 m_state;  // 0 = none, 2 = particle program bound
    u8 m_21[3];
    Unk_RenderMtx34 m_viewMtx;
    Unk_RenderMtx34 m_projMtx;
    void* m_84;
};

struct Unk_RenderGlobals {
    u8 m_0[0x3c];
    u32 m_3c;
    u8 m_40[8];
    struct Unk_QuadSurface* m_48;  // the surface code.bin 0x00382FD4 draws its quad into
    u8 m_4c[0x20];
    void (*m_halt)(const void* arg);
    u8 pad_70[0x20];
    s32 m_90;  // +0x90: clear the texture first
    s32 m_94;  // +0x94..0xa0: guards of the four values below (code.bin 0x00382FD4 keeps them here)
    s32 m_98;
    s32 m_9c;
    s32 m_a0;
    f32 m_a4;  // rectangle width
    f32 m_a8;  // rectangle height
    f32 m_ac;  // width over texture width
    f32 m_b0;  // height over texture height
    s32 m_b4;
    u8 pad_b8[8];
    u32 m_c0;  // +0xc0, guard word of the static block sub_main_004CEFD0 fills (data_006174B0)
    s32 m_c4;
    u8 pad_c8[8];
    struct Unk_main_Ctl* m_d0;  // +0xd0
};

struct Unk_RenderFunctor {
    CmdHost* host;
    Unk_MeshRenderer* renderer;
    Unk_RenderPass* pass;
};

extern "C" {
extern Unk_RenderGlobals data_006173F0;
extern const u8 data_005A55FC[];
void sub_main_00375FDC(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_003760A8(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_00376424(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_003765C8(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_00376500(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_003766A8(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_0037674C(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_002EC540(Unk_MeshRenderer* renderer, Unk_RenderMesh* mesh, Unk_RenderModel* model);
void sub_main_0039B5C4(Unk_RenderModel* model, Unk_ParticleShader* shader, void* arg, Unk_RenderMesh* mesh,
                       Unk_RenderMtx34* world, Unk_RenderMtx34* view, Unk_RenderMtx34* proj, void* env);
void sub_main_0050D3CC();
void sub_main_00130300(u32 size, void** out);
Unk_ParticleStream* sub_main_001F9948(Unk_ParticleStream* stream, void* buffer);
void sub_main_00371A18(Unk_TextureSet* set);
void sub_main_0013015C(void* data);
void sub_main_0050D7E4();
}

static inline void Unk_RenderHalt() {
    for (;;) {
        if (data_006173F0.m_halt) {
            data_006173F0.m_halt(data_005A55FC);
        }
    }
}

static inline void Unk_RenderResetCache() {
    data_0066ED98.m_0 = 0;
    data_0066ED98.m_4 = -1;
    data_0066ED98.m_8 = -1;
    data_006173F0.m_3c = 0;
}

static inline void Unk_ParticleShaderSetBuffer(Unk_ParticleShader* shader, void* buffer) {
    Unk_ParticleStream* stream = &shader->m_streamBody;
    if (stream != 0) {
        stream = sub_main_001F9948(stream, buffer);
    }
    shader->m_stream = stream;
    shader->m_node = new (&shader->m_nodeBody) Unk_ParticleNode;
    shader->m_buffer = buffer;
    shader->m_current = buffer;
}

static inline void Unk_ParticleShaderSetup(Unk_ParticleShader* shader) {
    if (shader->m_stream == 0 && shader->m_node == 0) {
        sub_main_0050D3CC();
        void* out;
        sub_main_00130300(0x208, &out);
        Unk_ParticleShaderSetBuffer(shader, out);
    }
}

// draws one particle batch with the matrices of the running pass
static inline void Unk_DrawParticles(Unk_RenderModel* model, Unk_RenderMesh* mesh, Unk_ParticleSystem* particles,
                                     Unk_RenderMtx34& view, Unk_RenderMtx34& proj, void* env) {
    Unk_ParticleShader* shader = particles->m_shader;
    void* arg = particles->m_3c;
    sub_main_0039B5C4(model, shader, arg, mesh, &model->m_worldMtx, &view, &proj, env);
}

static inline void Unk_DrawParticleElement(Unk_ParticleSystem* particles, Unk_RenderElement& e, Unk_RenderMtx34& view,
                                           Unk_RenderMtx34& proj, void* env) {
    Unk_ParticleShader* shader = particles->m_shader;
    void* arg = particles->m_3c;
    Unk_RenderMesh* mesh = e.mesh;
    sub_main_0039B5C4(e.model, shader, arg, mesh, &e.model->m_worldMtx, &view, &proj, env);
}

// the functor of code.bin 0x0054DC6C
struct Unk_RenderFunctorA {
    CmdHost* host;
    Unk_MeshRenderer* renderer;
    Unk_RenderPass* pass;
    void Leave() {
        if (pass != 0) {
            if (pass->m_state == 2) {
                sub_main_003760A8(host, renderer, pass);
            }
            if (pass->m_state == 0) {
                sub_main_00376424(host, renderer, pass);
            }
        }
    }
    void operator()(Unk_RenderElement& e) {
        if (e.key.IsCommand()) {
            Leave();
            Unk_RenderCommand* command = e.key.command;
            if (command == 0) {
                Unk_RenderHalt();
            }
            command->Execute(host);
        } else {
            if (e.key.MaterialId() & 0x100000) {
                if (pass->m_state == 1) {
                    sub_main_00375FDC(host, renderer, pass);
                }
                if (pass->m_state == 0) {
                    Unk_ParticleShaderSetup(pass->m_particles->m_shader);
                    pass->m_state = 2;
                }
                Unk_DrawParticleElement(pass->m_particles, e, pass->m_viewMtx, pass->m_projMtx, pass->m_84);
                return;
            }
            Leave();
            Unk_RenderMesh* mesh = e.mesh;
            (*e.model->m_preSignal)(e.model, mesh, host);
            sub_main_002EC540(renderer, mesh, e.model);
            (*e.model->m_postSignal)(e.model, mesh, host);
        }
        Unk_RenderResetCache();
    }
};


// binds the command list of the scene's texture set (code.bin 0x0054DF58)
static inline void Unk_BindTextures(Unk_RenderEnv* env) {
    Unk_TextureSet* set = env->m_textures;
    u32 index = env->m_textureIndex;
    if (set->m_count > index) {
        if (set->m_bound) {
            sub_main_00371A18(set);
        }
        sub_main_0013015C(set->m_entries[index].m_data);
        sub_main_0050D7E4();
        set->m_current = index;
        set->m_bound = 1;
    }
}

// the functor of code.bin 0x0054DF58: also counts the draws of the particle system
struct Unk_RenderFunctorB {
    CmdHost* host;
    Unk_MeshRenderer* renderer;
    Unk_RenderPass* pass;
    void Leave() {
        if (pass != 0) {
            if (pass->m_state == 2) {
                sub_main_003766A8(host, renderer, pass);
            }
            if (pass->m_state == 0) {
                sub_main_0037674C(host, renderer, pass);
            }
        }
    }
    void operator()(Unk_RenderElement& e) {
        if (e.key.IsCommand()) {
            Leave();
            Unk_RenderCommand* command = e.key.command;
            if (command == 0) {
                Unk_RenderHalt();
            }
            command->Execute(host);
        } else {
            if (e.key.MaterialId() & 0x100000) {
                if (pass->m_state == 1) {
                    sub_main_003765C8(host, renderer, pass);
                }
                if (pass->m_state == 0) {
                    Unk_BindTextures(pass->m_scene->m_env);
                    Unk_ParticleShaderSetup(pass->m_particles->m_shader);
                    pass->m_state = 2;
                }
                Unk_DrawParticles(e.model, e.mesh, pass->m_particles, pass->m_viewMtx, pass->m_projMtx, pass->m_84);
                pass->m_particles->m_drawCount++;
                return;
            }
            Leave();
            Unk_RenderModel* model = e.model;
            Unk_RenderMesh* mesh = e.mesh;
            (*model->m_preSignal)(model, mesh, host);
            sub_main_002EC540(renderer, mesh, model);
            (*model->m_postSignal)(model, mesh, host);
            if (pass != 0) {
                pass->m_particles->m_drawCount++;
            }
        }
        Unk_RenderResetCache();
    }
};

#endif
