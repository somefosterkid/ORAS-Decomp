#ifndef MAIN_UNK_CORNERFADE_H
#define MAIN_UNK_CORNERFADE_H

#include "types.h"
#include "MathTypes.h"
#include "main/Vec2.h"
#include "Unk_main_Quad.h"

// Drawing of a render target as layers across the view, then onto the whole screen (code.bin 0x00383608). The
// classes are read from that function and its callees; all names are guesses.
struct Unk_main_TextureHandle {
    u8 m_0[0x14];
    u32 m_name;
};

struct Unk_main_TextureOwner {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual Unk_main_TextureHandle *GetHandle();
};

struct Unk_main_RenderTarget {
    u8 m_0[4];
    u8 m_valid;
    u8 m_5[3];
    s32 m_8;
    u8 m_c[0x10];
    Unk_main_TextureOwner *m_owner;
    u8 m_20[0x20];
};

struct Unk_main_RenderTargetTable {
    Unk_main_RenderTarget *m_entries;
    u16 m_count;

    Unk_main_RenderTarget *Get(u32 index) const {
        if (index < m_count) {
            Unk_main_RenderTarget *entry = &m_entries[index];
            if (entry->m_valid != 0) {
                return entry;
            }
        }
        return 0;
    }
};

struct Unk_main_LayerSetup {
    u8 m_0[0x28];
    u32 m_targetIndex[3];
};

struct Unk_main_LayerScene {
    u8 m_0[0x178];
    Unk_main_LayerSetup *m_setup;
};

struct Unk_main_Layer {
    f32 m_distance;
    f32 m_alpha;
    s32 m_active;
};

struct Unk_main_CornerFade {
    Unk_main_RenderTarget *m_targets[3];
    u8 m_c[0x10];
    u32 m_1c;
    f32 m_distance;
    u8 m_24;
    u8 m_25[3];
    Unk_main_Layer m_layers[4];
};

// the blend / combiner state sub_main_0014DBF0 fills with defaults and sub_main_0014DA94 sends
struct Unk_main_BlendState {
    s32 m_mode;
    u8 m_4;
    u32 m_equation;
    u32 m_source;
    u32 m_destination;
    Vec3 m_14;
    Vec3 m_20;
    Vec3 m_2c;
    Vec4 m_38;
    s32 m_48;
    f32 m_4c;
    f32 m_50;
};

// a GPU command block of eight words whose first word is computed
struct Unk_main_GpuCommandTail {
    u32 m_words[7];
};
struct Unk_main_GpuCommand {
    u32 m_head;
    Unk_main_GpuCommandTail m_tail;
};

#endif
