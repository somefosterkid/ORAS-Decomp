//@flags: fpregNoai
//! 0x003794D0 sub_main_003794D0
#include "types.h"
#include "Unk_main_003794D0Set.h"
#include "Unk_main_0039DE78.h"
#include "Unk_Registry.h"

// kept for its caller
extern "C" const u32 data_005A48E0[8];
static inline nw::gfx::Result Setup_0039DBC4(nw::gfx::ResGraphicsFile *file, Unk_main_00395220Env *env, nw::gfx::ResGraphicsFile res) {
    return sub_main_0030E680(file, env, res);
}
static inline Unk_main_0039DE78Obj *FindNode_0039DBC4(Unk_RegistryFileNode *node, int type) {
    while (node) {
        Unk_RegistryFileNode *next = node->m_next;
        if (node->m_type == type) return node->m_file;
        node = next;
    }
    return 0;
}
static inline Unk_main_0039DE78Obj *FindFile_0039DBC4(int slot) {
    if (data_0062F82C->m_fileFlags & (1 << slot)) return data_0062F82C->m_files[slot];
    return FindNode_0039DBC4(data_0062F82C->m_fileNodes, slot + 1);
}
static inline Unk_main_0039DE78Obj *FindByMask_0039DBC4(Unk_RegistryFileNode *node, u32 mask) {
    Unk_main_0039DE78Obj *file = 0;
    while (node) {
        Unk_RegistryFileNode *next = node->m_next;
        if ((node->m_type == 7 || node->m_type == 8 || node->m_type == 9 || node->m_type == 10) && node->m_mask == mask) {
            file = node->m_file;
            break;
        }
        node = next;
    }
    return file;
}
static inline bool Resolve_0039DBC4(Unk_main_0039DE78Obj *obj, Unk_main_00395220Env *env, Unk_main_0039DE78Obj *shader,
                                    u32 flags) {
    if (shader) {
        if (!obj->m_28) {
            obj->m_24 = Setup_0039DBC4(obj->m_20, env, *obj->m_20);
            obj->m_28 = 1;
        }
        obj->m_24 = Setup_0039DBC4(obj->m_20, env, *shader->m_20);
    } else {
        obj->m_24 = Setup_0039DBC4(obj->m_20, env, *obj->m_20);
        obj->m_28 = 1;
    }
    if ((s32)(obj->m_24.m_Code & 0x80000000) >= 0) {
        return true;
    }
    if (flags) {
        if (flags & 1) {
            Unk_main_0039DE78Obj *file = FindFile_0039DBC4(0);
            if (file) {
                obj->m_24 = Setup_0039DBC4(obj->m_20, env, *file->m_20);
                if ((s32)(obj->m_24.m_Code & 0x80000000) >= 0) {
                    return true;
                }
            }
        }
        if (flags & 2) {
            Unk_main_0039DE78Obj *file = FindFile_0039DBC4(1);
            if (file) {
                obj->m_24 = Setup_0039DBC4(obj->m_20, env, *file->m_20);
                if ((s32)(obj->m_24.m_Code & 0x80000000) >= 0) {
                    return true;
                }
            }
        }
        if (flags & 4) {
            Unk_main_0039DE78Obj *file = FindFile_0039DBC4(2);
            if (file) {
                obj->m_24 = Setup_0039DBC4(obj->m_20, env, *file->m_20);
                if ((s32)(obj->m_24.m_Code & 0x80000000) >= 0) {
                    return true;
                }
            }
        }
        for (u32 i = 0; i < 8; ++i) {
            u32 mask = data_005A48E0[i];
            if (mask & flags) {
                Unk_main_0039DE78Obj *file = FindByMask_0039DBC4(data_0062F82C->m_fileNodes, mask);
                if (file) {
                    obj->m_24 = Setup_0039DBC4(obj->m_20, env, *file->m_20);
                    if (!obj->m_24.IsFailure()) {
                        return true;
                    }
                }
            }
        }
    }
    return false;
}

extern "C" s8 sub_main_0039DBC4(Unk_main_0039DE78Obj *obj, Unk_main_00395220Env *env, Unk_main_0039DE78Obj *shader,
                                u32 flags) {
    if (obj->m_29) {
        return obj->m_29;
    }
    if (!Resolve_0039DBC4(obj, env, shader, flags)) {
        obj->m_29 = 1;
    }
    return obj->m_29;
}

extern "C" Unk_main_vtable_005DDE98 *sub_main_00389468(Unk_main_vtable_005DDE98 *obj);
extern "C" void sub_main_00379E3C(Unk_main_003794D0Set *set, f32 width, f32 height, f32 a3);


static inline void Load(Unk_main_0039DE78Obj &p, Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, const char *path, u32 flags) {
    if (src != 0) {
        DrawRec_0039D3A8(&p, env, src, 0, flags);
    } else {
        DrawSrc_0039D9BC(&p, env, (Unk_main_0039D3A8Src *)path, flags);
    }
}
// one draw call for both arms
static inline void LoadEither(Unk_main_0039DE78Obj &p, Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, const char *path, u32 flags) {
    if (src != 0) {
        Unk_main_00395220Env * env_in_2 = env;
        if (sub_main_0039D3A8(&p, env_in_2, src, 0, flags) == 0) {
            return;
        }
draw:
        sub_main_0039DBC4(&p, env, 0, flags);
        return;
    }
    Unk_main_00395220Env * env_in = env;
    if (sub_main_0039D9BC(&p, env_in, (Unk_main_0039D3A8Src *)path, flags) != 0) {
        goto draw;
    }
}
static inline Unk_main_vtable_005DDE98 *NewNode(Unk_main_Heap *heap, u32 size = sizeof(Unk_main_vtable_005DDE98)) {
    Unk_main_vtable_005DDE98 *p = static_cast<Unk_main_vtable_005DDE98 *>(AllocAtDefault(size, heap));
    if (p != 0) {
        p = sub_main_00389468(p);
    }
    return p;
}

static inline void DrawPath(Unk_main_0039DE78Obj *p, Unk_main_00395220Env *env, const char *path) {
    const int flag = 0;
    if (sub_main_0039D9BC(p, env, (Unk_main_0039D3A8Src *)path, flag) != 0) {
        sub_main_0039DBC4(p, env, 0, flag);
    }
}
extern "C" void sub_main_003794D0(Unk_main_003794D0Set * self, Unk_main_00395220Env * a2, Unk_main_00395220Env * a1) {
    {
        s32 val = 0;
        LoadEither(self->m_shaders[0], a2, data_0066EBE8.m_1c, "...", val);
    }
    Unk_main_00395220Env * a2_in = a2;
    const s32 &k = 0;
    LoadEither(self->m_shaders[1], a2_in, data_0066EBE8.m_20, "...", k);
    if (data_0066EBE8.m_24 != 0) {
        DrawRec_0039D3A8(&self->m_shaders[2], a2_in, data_0066EBE8.m_24, 0, 0);
    } else {
        DrawPath(&self->m_shaders[2], a2_in, "...");
    }
    if (data_0066EBE8.m_28 != 0) {
        DrawRec_0039D3A8(&self->m_shaders[3], a2_in, data_0066EBE8.m_28, 0, 0);
    } else {
        DrawPath(&self->m_shaders[3], a2_in, "...");
    }
    LoadEither(self->m_shaders[4], a2_in, data_0066EBE8.m_2c, "...", 0);
    Load(self->m_shaders[5], a2_in, data_0066EBE8.m_2c, "...", 0);
    for (s32 i = 0; i < 6; i++) {
        self->m_nodes[i].m_0 = NewNode(a1->m_4);
        self->m_nodes[i].m_0->vf11(a1, a2_in, &self->m_shaders[i], 0, 0);
        self->m_nodes[i].m_0->vf7(0);
    }
    self->m_nodes[4].m_4 = NewNode(a1->m_4);
    self->m_nodes[4].m_4->vf11(a1, a2_in, &self->m_shaders[4], 1, 0);
    self->m_nodes[4].m_4->vf7(0);
    self->m_nodes[5].m_4 = NewNode(a1->m_4);
    self->m_nodes[5].m_4->vf11(a1, a2_in, &self->m_shaders[5], 1, 0);
    self->m_nodes[5].m_4->vf7(0);
    self->m_nodes[5].m_8 = NewNode(a1->m_4);
    self->m_nodes[5].m_8->vf11(a1, a2_in, &self->m_shaders[0], 0, 0);
    self->m_nodes[5].m_8->vf7(0);
    sub_main_00379E3C(self, 400.0f, 240.0f, 1.0f);
}
