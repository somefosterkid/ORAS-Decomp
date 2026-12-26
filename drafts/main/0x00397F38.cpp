//@flags: fpreg
//! 0x00397F38 sub_main_00397F38
#include "types.h"
#include "Unk_main_vtable_005E1318.h"
#include "Unk_main_vtable_005E1318_Table.h"

extern "C" u32 *sub_main_001F9854(u32 *cur, s32 irq);
extern "C" void sub_main_004BAFB4(const ModelMaterialRes *material, ModelCmdStream *stream, const ModelMaterialState *state);
extern "C" void sub_main_00381798(const Unk_00399A70_Sheet *sheet, ModelCmdStream *stream);
extern "C" void sub_main_004CA47C(const Unk_00399A70_Sheet *sheet, ModelCmdStream *stream, const ModelMaterialState *state);

static inline u32 ColorWord(ModelColorBits c) {
    ModelColorWord out;
    out.m_bits = c;
    out.m_bits.a = c.a;
    return out.m_word;
}

static inline void PutUniform(ModelCmdStream *stream, u32 index, const Vec4 &value) {
    u32 *p = stream->m_cur;
    *p++ = index | 0x80000000;
    *p++ = 0x804F02C0;
    f32 *v = reinterpret_cast<f32 *>(p);
    *v++ = value.w;
    *v++ = value.z;
    *v++ = value.y;
    *v++ = value.x;
    stream->m_cur = reinterpret_cast<u32 *>(v);
}

static inline void SetColor(Vec4 &v, ModelColorU8 c, f32 w) {
    v.x = c.r * (1.0f / 255.0f);
    v.y = c.g * (1.0f / 255.0f);
    v.z = c.b * (1.0f / 255.0f);
    v.w = w;
}
static inline void SetColorA(Vec4 &v, ModelColorU8 c) {
    v.x = c.r * (1.0f / 255.0f);
    v.y = c.g * (1.0f / 255.0f);
    v.z = c.b * (1.0f / 255.0f);
    v.w = c.a * (1.0f / 255.0f);
}

static inline void ClearSheet(Unk_00399A70_Sheet &s) {
    for (s32 i = 0; i < 6; i++) {
        Unk_00399A70_Row &row = s.m_rows[i];
        for (s32 j = 0; j < 3; j++) {
            row.m_slots[j].m_dirty = 0;
        }
        row.m_dirty = 0;
    }
    s.m_d8 = 0;
    s.m_e4 = 0;
    s.m_110 = 0;
    s.m_ec = 0;
    s.m_f0Dirty = 0;
    for (s32 i = 0; i < 3; i++) {
        s.m_samplers[i].m_dirty = 0;
    }
}

static inline void PutMaterial(const ModelMaterialRes *material, const Unk_00399A70_Sheet *sheet, ModelCmdStream *stream, const ModelMaterialState *state) {
    ModelCmdStream * stream_in_2 = stream;
    if (state->m_flags & 0x400) {
        const s32 &k_4 = 0xF00C3;
        stream_in_2->Put(ColorWord(state->m_colors[0]), k_4);
        stream_in_2->Put(ColorWord(state->m_colors[1]), 0xF00CB);
        stream_in_2->Put(ColorWord(state->m_colors[2]), 0xF00D3);
        stream_in_2->Put(ColorWord(state->m_colors[3]), 0xF00DB);
        const s32 &k_3 = 0xF00F3;
        stream_in_2->Put(ColorWord(state->m_colors[4]), k_3);
        stream_in_2->Put(ColorWord(state->m_colors[5]), 0xF00FB);
    }
    if (state->m_flags & 0x800) {
        const s32 &k_2 = 0xF0103;
        stream_in_2->Put(ColorWord(state->m_blendColor), k_2);
    }
    if (state->m_flags & 0x8000) {
        ModelCmdStream * stream_in = stream_in_2;
        stream_in->Put(ColorWord(state->m_borderColors[0]), 0xF0081);
        const s32 &k = 0xF0091;
        stream_in->Put(ColorWord(state->m_borderColors[1]), k);
        stream_in->Put(ColorWord(state->m_borderColors[2]), 0xF0099);
    }
    if (state->m_flags & 0x200) {
        const f32 scale = 1.0f / 255.0f;
        Vec4 d;
        SetColor(d, state->m_diffuse, material->m_shader->m_88);
        Vec4 m;
        SetColorA(m, state->m_ambient);
        PutUniform(stream_in_2, material->m_shader->m_8->m_uniforms->m_diffuse, d);
        PutUniform(stream_in_2, material->m_shader->m_8->m_uniforms->m_ambient, m);
    }
    sub_main_004BAFB4(material, stream_in_2, state);
    sub_main_00381798(sheet, stream_in_2);
    sub_main_004CA47C(sheet, stream_in_2, state);
}

static inline u32 *PadStream(u32 *cur, s32 size) {
    if (size & 0xF) {
        u32 rest = (size & 0xF) >> 2;
        s32 num = 4 - rest;
        if (num > 0) {
            for (s32 i = 0; i < num; i++) {
                cur[i] = 0;
            }
            cur += num;
        }
    }
    return sub_main_001F9854(cur, 1);
}

// pads the stream so that the closing command ends on 16 bytes
static inline void Finish(ModelCmdStream *stream) {
    u32 *cur = stream->m_cur;
    s32 size = stream->GetSize() + 8;
    stream->m_cur = PadStream(cur, size);
}

extern "C" void sub_main_00397F38(Unk_main_vtable_005E1318 *self, ModelHeapRef *heap) {
    ModelCmdStream *stream;
    if (self->GetCommands() != 0) {
        return;
    }
    s32 num = self->GetMaterialNum();
    self->m_2c->m_c = new (heap->m_heap) ModelCommand[num];
    for (s32 i = 0; i < self->GetMaterialNum(); i++) {
        const ModelMaterialRes *material = &self->m_28->m_materials[i];
        ModelMaterialState *state = &self->m_30[i];
        void *buffer = heap->Alloc(0x400, 0x10);
        stream = new (heap->m_heap) ModelCmdStream(buffer);
        PutMaterial(material, &self->m_6c[i], stream, state);
        if (stream->GetSize() != 0) {
            Finish(stream);
        }
        s32 size = stream->GetSize();
        if (buffer != 0) {
            void * buffer_in = buffer;
            ::operator delete(buffer_in);
        }
        delete stream;
        if (size != 0) {
            ModelCommand *command = &self->m_2c->m_c[i];
            command->m_valid = 1;
            command->m_capacity = size;
            if (size & 0xF) {
                command->m_capacity = size + (0x10 - size % 0x10);
            }
            command->m_buffer = heap->Alloc(command->m_capacity, 0x10);
            command->m_stream = new (heap->m_heap) ModelCmdStream(command->m_buffer);
            PutMaterial(material, &self->m_6c[i], self->m_2c->m_c[i].m_stream, state);
            ModelCommand *done = &self->m_2c->m_c[i];
            ModelCmdStream *last = done->m_stream;
            u32 *cur = last->m_cur;
            s32 used = last->GetSize();
            done->m_size = used;
            done->m_stream->m_cur = PadStream(cur, used + 8);
            state->m_flags &= ~0xC00;
            state->m_flags &= ~0x8200;
            ClearSheet(self->m_6c[i]);
        }
    }
}
