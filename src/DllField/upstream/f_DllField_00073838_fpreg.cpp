//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_00073838.cpp
// file: src/main/unsorted/f_DllField_00073838__DllField_0x00073838.cpp
// All struct, member and helper names are guesses; only the offsets are the game's.
#include "types.h"
#include "DllField/upstream/f_DllField_00073838_classes.h"

//! DllField:0x00073838 f_DllField_00073838
extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void* f_DllField_000004F0(void* a0);
bool f_DllField_000029F8(void* files, u32 file);
void f_DllField_00001988(void* a0, void* a1, u32 a2, u32 a3);
bool f_DllField_00001358(void* a0, const Unk_BagParam* a1);
u32 f_DllField_00003F68(void* pictures, void* target, t_DllField_000012C8_f_DllField_00073838* source, u32 number, bool b, u32 c);
}
static void Prepare(Unk_PictureStore* self, void* files, const Unk_FileKey& key) {
    if (!f_DllField_000029F8(files, key.file)) {
        f_DllField_00001988(files, self->m_work->m_heap, key.file, 0);
    }
}

extern "C" void f_DllField_00073838(Unk_PictureStore* self, Unk_FileKey key, bool later) {
    for (u32 i = 0; i < 7; i++) {
        if (self->m_rows[i].key.file == key.file && self->m_rows[i].key.number == key.number) {
            return;
        }
    }
    Unk_Picture* picture = 0;
    for (u32 i = 0; i < 7; i++) {
        if (self->m_rows[i].key.file == 0xffffffff) {
            picture = &self->m_rows[i];
            break;
        }
    }
    if (picture == 0) {
        f_DllField_00000330(0, 0, 0);
        return;
    }
    picture->key = key;
    if (later) {
        void* files = f_DllField_000004F0(self->m_game->unk_14);
        Prepare(self, files, key);
        Unk_BagParam param;
        param.key = key;
        param.unk_C = true;
        Unk_PictureWork* const& work = self->m_work;
        param.unk_10 = work->m_allocator->GetHeap();
        param.unk_14 = work->m_allocator;
        param.unk_18 = work->m_allocator;
        param.unk_1C = 0x80;
        param.unk_20 = &picture->m_data;
        param.unk_24 = &picture->m_size;
        if (!f_DllField_00001358(files, &param)) {
            f_DllField_00000330(0, 0, 0);
        }
    } else {
        t_DllField_000012C8_f_DllField_00073838* source = new (self->m_work->m_heap) t_DllField_000012C8_f_DllField_00073838(self->m_work->m_heap, picture->key.file, 1);
        picture->m_picture = f_DllField_00003F68(self->m_work->m_pictures, self->m_work->m_target, source, key.number, 1, 0);
        if (source != 0) {
            delete source;
        }
        picture->m_data = 0;
    }
}

