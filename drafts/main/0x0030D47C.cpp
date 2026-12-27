//@flags: O2
//! 0x0030D47C sub_main_0030D47C
#include "types.h"
#include <stdint.h>
#include "Unk_main_0030D47C.h"
#include <stddef.h>
#include "main/Unk_30D47C.h"

extern "C" s32 sub_main_0030F20C(Unk_RelTargetRef *, s32, s32);

static __forceinline Unk_RelTarget *Target(Unk_RelPtr &p, Unk_RelTarget *none) {
    return p.m_off != 0 ? (Unk_RelTarget *)((u8 *)&p + p.m_off) : none;
}

static __forceinline Unk_RelTarget *TargetOrNone(Unk_RelPtr &p, Unk_RelTarget *const &none) {
    return p.m_off == 0 ? none : (Unk_RelTarget *)((u8 *)&p + p.m_off);
}

static inline u32 RotateLeft(u32 v, s32 n) {
    if (n != 0) {
        s32 n_in = n;
        u32 sh = (u32)(n_in * 8);
        v = (v >> (32 - n_in * 8)) | ((v << (n_in * 8)));
    }
    return v;
}

static inline Unk_main_0030D47C_Texture *Deref(Unk_RelTarget *t, Unk_RelTarget *none) {
    Unk_main_0030D47C_Texture *p = (Unk_main_0030D47C_Texture *)t;
    if (p->m_typeInfo == 0x20000004) {
        p = (Unk_main_0030D47C_Texture *)Target(p->m_target, none);
    }
    return p;
}

static __forceinline void Part1(Unk_main_0030D47C_Coordinator *coordinators_1, Unk_main_0030D47C_Sampler *obj1) { switch ( ( u8 ) coordinators_1 [ 0 ] . m_method ) { case 0 : case 2 : break ; case 3 : obj1 -> m_14 |= 0x30000000 ; break ; case 1 : obj1 -> m_14 |= 0x10000000 ; break ; case 5 : obj1 -> m_14 |= 0x40000000 ; break ; case 4 : obj1 -> m_14 |= 0x20000000 ; break ; } }
extern "C" s32 sub_main_0030D47C(Unk_main_0030D47C_ModelRef *model, s32 arg1, Unk_main_0030D47C_Material *material, s32 arg3) {
    u8 mask;
    Unk_RelTarget *none;
    s32 count;
    u8 state;
    bool hasEnv;
    s32 i;
    bool present;
    Unk_main_0030D47C_Coordinator *coordinator;
    bool enabled;
    u32 mask_in;
    s32 result;
    u32 hash;
    bool mapperCount;
    Unk_main_0030D47C_Mapper *mapper;
    Unk_main_0030D47C_Sampler *sampler;
    u32 hash_in;
    Unk_30D47CModel *ref;
    mask = 0;
    s32 errors[2] = {0, 0};
    none = 0;
    s32 h1 = 3;
    count = h1;
    state = material->m_1c;
    hasEnv = Target(material->m_280, none) != 0;
    for (i = 0; i < count; i++) {
        Unk_main_0030D47C_Coordinator * h2 = material->m_coordinators;
        present = Target(material->m_mappers[i], none) != 0;
        enabled = false;
        coordinator = &h2[i];
        switch (i) {
        case 0:
            if (present) {
                enabled = true;
            } else {
                switch (state) {
                case 0:
                case 1:
                    if (hasEnv) {
                        enabled = true;
                    }
                    break;
                }
            }
            break;
        case 1:
            if (present) {
                enabled = true;
            } else {
                if (state == 2) {
                    if ((Target(material->m_mappers[2], none) != 0) | hasEnv) {
                        enabled = true;
                    }
                } else if (state == 1 || state == 3) {
                    Unk_RelTarget * arg2_1 = none;
                    if (Target(material->m_mappers[2], arg2_1) != 0) {
                        enabled = true;
                    }
                } else if (state == 4) {
                    if (hasEnv) {
                        enabled = true;
                    }
                }
            }
            break;
        case 2:
            if (state == 5) {
                if (present | hasEnv) {
                    enabled = true;
                }
            } else if (state == 0 || state == 4) {
                if (present) {
                    enabled = true;
                }
            } else if (state == 3) {
                if (hasEnv) {
                    enabled = true;
                }
            }
            break;
        }
        coordinator->m_enabled = enabled;
        if (enabled) {
            mask |= (s16)(364 << i);
        }
    }
    mask_in = mask;
    material->m_2a8 ^= mask_in;
    u16 h0 = (s16)errors[0] | errors[1];
    result = h0;
    mapperCount = 3;
    hash = material->m_2ac;
    for (i = 0; mapperCount > i; i++) {
        Unk_RelTargetRef ref;
        Unk_RelPtr *list1 = material->m_mappers;
        ref.m_target = Target(list1[i], none);
        if (ref.m_target == 0) {
            continue;
        }
        if (TargetOrNone(((Unk_main_0030D47C_Mapper *)ref.m_target)->m_texture, none) == 0) {
            continue;
        }
        Unk_RelTarget * none_in_2 = none;
        result |= sub_main_0030F20C(&ref, arg1, arg3);
        mapper = (Unk_main_0030D47C_Mapper *)ref.m_target;
        sampler = &mapper->m_sampler;
        mapper->m_sampler.m_14 &= ~0x70000000;
        if (i == 0) {
            Part1(material->m_coordinators, sampler);
        }
        if (((s32) ((result) & 0x80000000) >= 0)) {
            if ((u8)material->m_coordinators[0].m_method == 1) {
                if (Deref(Target(mapper->m_texture, none_in_2), none_in_2)->m_typeInfo != 0x20000009) {
                    result |= 0x20;
                }
            }
            hash ^= RotateLeft(static_cast<u32>(reinterpret_cast<uintptr_t>(Deref(Target(mapper->m_texture, none_in_2), none_in_2))), i);
        }
    }
    hash_in = hash;
    s32 arg3_in = arg3;
    material->m_2b0 = hash_in;
    if (Target(material->m_280, none) != 0) {
        Unk_RelTargetRef ref;
        ref.m_target = Target(material->m_280, none);
        result |= sub_main_0030F20C(&ref, arg1, (u8)arg3_in);
    }
    if ((s32)(result & 0x80000000) >= 0) {
        Unk_main_0030D47C_ModelRef * h3 = model;
        h3->m_model->m_flags |= 0x100;
    }
    return result;
}
