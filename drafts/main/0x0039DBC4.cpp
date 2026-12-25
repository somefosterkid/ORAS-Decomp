//@flags: fpreg
//! 0x0039DBC4 sub_main_0039DBC4
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "Unk_Registry.h"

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
