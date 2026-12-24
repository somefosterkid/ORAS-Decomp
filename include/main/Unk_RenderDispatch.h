#ifndef MAIN_UNK_RENDERDISPATCH_H
#define MAIN_UNK_RENDERDISPATCH_H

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
    bool IsCommand() const { return value >> 53 & 1; }
    u32 MaterialId() const {
        u64 v = value;
        return static_cast<u32>(v >> 54 & 3) == 1 ? static_cast<u32>(v) & 0x1fffff
                                                  : static_cast<u32>(v >> 27) & 0x3fffff;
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
        Unk_RenderListener** end = m_end;
        for (Unk_RenderListener** it = m_begin; it != end; ++it) {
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

struct Unk_TextureEntry {
    void* m_data;
    u8 m_4[0x18];
};

struct Unk_TextureSet {
    Unk_TextureEntry* m_entries;
    u32 m_count;
    u32 m_current;
    u8 m_c[9];
    u8 m_bound;
};

struct Unk_RenderEnv {
    u8 m_0[0xc];
    Unk_TextureSet* m_textures;
    u8 m_10[0x90 - 0x10];
    u32 m_textureIndex;
};

struct Unk_RenderScene {
    u8 m_0[0x178];
    Unk_RenderEnv* m_env;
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
    u8 m_8[0x10];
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
    u8 pad_b8[0x18];
    s32 m_d0;  // +0xd0, landlint_m2c owner fold
};

struct Unk_RenderStateCache {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};

struct Unk_RenderFunctor {
    CmdHost* host;
    Unk_MeshRenderer* renderer;
    Unk_RenderPass* pass;
};

extern "C" {
extern Unk_RenderGlobals data_006173F0;
extern Unk_RenderStateCache data_0066ED98;
extern const u8 data_005A55FC[];
void sub_main_00375FDC(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_003760A8(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_00376424(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
void sub_main_003765C8(CmdHost* host, Unk_MeshRenderer* renderer, Unk_RenderPass* pass);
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

static inline void Unk_ParticleShaderSetup(Unk_ParticleShader* shader) {
    if (shader->m_stream == 0 && shader->m_node == 0) {
        sub_main_0050D3CC();
        void* out;
        sub_main_00130300(0x208, &out);
        void* const buffer = out;
        Unk_ParticleStream* stream = &shader->m_streamBody;
        if (stream != 0) {
            stream = sub_main_001F9948(stream, buffer);
        }
        shader->m_stream = stream;
        Unk_ParticleNode* node = &shader->m_nodeBody;
        if (node != 0) {
            node->next = 0;
            node->m_4 = -1;
            node->m_6 = -1;
        }
        shader->m_node = node;
        shader->m_buffer = buffer;
        shader->m_current = buffer;
    }
}

static inline void Unk_DrawParticles(Unk_RenderPass* pass, Unk_RenderElement* e) {
    Unk_ParticleSystem* particles = pass->m_particles;
    Unk_RenderModel* model = e->model;
    Unk_RenderMesh* mesh = e->mesh;
    sub_main_0039B5C4(model, particles->m_shader, particles->m_3c, mesh, &model->m_worldMtx, &pass->m_viewMtx,
                      &pass->m_projMtx, pass->m_84);
}

#endif
