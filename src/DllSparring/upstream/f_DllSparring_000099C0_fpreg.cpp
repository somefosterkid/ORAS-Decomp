//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/f_DllSparring_000099C0.cpp
#include "DllSparring/upstream/f_DllSparring_000099C0.h"

extern "C" void* f_DllSparring_00000180(u32 size, void* heap);
extern "C" void* f_DllSparring_00000188(u32 size, void* heap);
extern "C" void f_DllSparring_00000728(Resource* to, void* files, void* heap, void* archive, u32 id, bool kind);
extern "C" void f_DllSparring_00000730(Resource* to, Heaps* heaps, Heaps* files, u32 flag, bool other);
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSparring_00000180(size, heap); }
//! DllSparring:0x000099C0 f_DllSparring_000099C0
extern "C" s32 f_DllSparring_000099C0(Cache* me, s32 id, s32 count, const FileId* ids) {
    s32 i = 0;
    bool main = true;
    for (; i < me->count; i++) {
        if (me->slots[i].id == id) {
            return i;
        }
        if (me->slots[i].id == -1) {
            me->slots[i].id = id;
            me->slots[i].model = new (me->heaps->GetHeap()) Resource;
            f_DllSparring_00000728(me->slots[i].model, me->files->GetHeap(), me->heaps->GetHeap(), me->archive, id, 1);
            f_DllSparring_00000730(me->slots[i].model, me->heaps, me->files, 0, main);
            me->slots[i].count = count;
            if (count != 0) {
                me->slots[i].files = static_cast<FilePair*>(f_DllSparring_00000188(count * sizeof(FilePair), me->heaps->GetHeap()));
                for (s32 at = 0; at < count; at++) {
                    me->slots[i].files[at].first = 0;
                    me->slots[i].files[at].second = 0;
                    if (ids[at].first != -1) {
                        me->slots[i].files[at].first = new (me->heaps->GetHeap()) Resource;
                        f_DllSparring_00000728(me->slots[i].files[at].first, me->files->GetHeap(), me->heaps->GetHeap(), me->archive, ids[at].first, 1);
                        f_DllSparring_00000730(me->slots[i].files[at].first, me->heaps, me->files, 0, 0);
                    }
                    if (ids[at].second != -1) {
                        me->slots[i].files[at].second = new (me->heaps->GetHeap()) Resource;
                        f_DllSparring_00000728(me->slots[i].files[at].second, me->files->GetHeap(), me->heaps->GetHeap(), me->archive, ids[at].second, 1);
                        f_DllSparring_00000730(me->slots[i].files[at].second, me->heaps, me->files, 0, 0);
                    }
                }
            }
            return i;
        }
    }
    return i;
}
