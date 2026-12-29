//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllTitle/unsorted/f_DllTitle_00014924.cpp
#include "DllTitle/upstream/f_DllTitle_00014924.h"

extern "C" {
void f_DllTitle_00012674(void* reader, u32* ready);
void f_DllTitle_000127B0(void* reader, u32 id, u32* ready);
u32 f_DllTitle_000126DC(void* reader, u32 id, const u8** data, u32* size, u32* a4, u64* a5);
void f_DllTitle_000001A8(void* to, const void* from, u32 size);
void f_DllTitle_0001269C(void* reader, u32 id);
}
//! DllTitle:0x00014924 f_DllTitle_00014924
static void Fail(Unk_DllTitle_Loader* me, u32 error) {
    u32* errors = &me->m_errors;
    me->m_state = 7;
    *errors = me->m_errors | error;
}

extern "C" void f_DllTitle_00014924(Unk_DllTitle_Loader* me) {
    u32 ready;
    f_DllTitle_00012674(me->m_source->m_reader, &ready);
    if (ready == 0) {
        return;
    }
    if (me->m_count <= 0) {
        me->m_state = 1;
        return;
    }
    bool all = true;
    for (s32 i = 0; i < me->m_count; i++) {
        if (me->m_samples[i].m_data != 0) {
            continue;
        }
        u32 found;
        f_DllTitle_000127B0(me->m_source->m_reader, me->m_ids[i], &found);
        if (found == 0) {
            all = false;
            continue;
        }
        u32 flags;
        u64 time;
        const u8* data;
        u32 size;
        Unk_DllTitle_Source* source = me->m_source;
        u32 id = me->m_ids[i];
        if (static_cast<u8>(f_DllTitle_000126DC(source->m_reader, id, &data, &size, &flags, &time))) {
            Fail(me, 0x80);
            return;
        }
        if (size < 0x10) {
            Fail(me, 0x100);
            return;
        }
        const u32* from = reinterpret_cast<const u32*>(data);
        me->m_samples[i].m_head.unk_0 = from[0];
        me->m_samples[i].m_head.m_flags = from[1];
        me->m_samples[i].m_head.unk_8 = from[2];
        me->m_samples[i].m_head.unk_C = from[3];
        data += 0x10;
        size -= 0x10;
        me->m_samples[i].m_data = me->m_allocator->Allocate(size, 4);
        if (me->m_samples[i].m_data == 0) {
            Fail(me, 0x200);
            return;
        }
        f_DllTitle_000001A8(me->m_samples[i].m_data, data, size);
        f_DllTitle_0001269C(me->m_source->m_reader, me->m_ids[i]);
        for (s32 j = 0; j < me->m_codecCount; j++) {
            if (me->m_tracks[i].m_id == me->m_codecIds[j]) {
                Unk_DllTitle_Codec* codec = &me->m_codecs[j];
                if (codec != 0 && (codec->m_kind == 0 || codec->m_kind == 1) && (me->m_samples[i].m_head.m_flags & 1)) {
                    Fail(me, 0x400);
                    return;
                }
            }
        }
    }
    if (all) {
        me->m_state = 1;
    }
}
