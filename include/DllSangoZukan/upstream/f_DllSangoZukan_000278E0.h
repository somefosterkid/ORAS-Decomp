#ifndef INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000278E0_H
#define INCLUDE_DLLSANGOZUKAN_UPSTREAM_F_DLLSANGOZUKAN_000278E0_H

// from lovinitvernon/oras-decomp (CC0), src/DllSangoZukan/unsorted/f_DllSangoZukan_000278E0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllSangoZukan_000278E0__DllSangoZukan_0x000278E0.cpp
#include "types.h"

// Loading of the Pokedex's pictures and icons. Class names are the game's where known; every other name is a guess.

extern "C" void* f_DllSangoZukan_00000210(u32 size, void* heap);
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSangoZukan_00000210(size, heap); }
struct Unk_DllSangoZukan_Archive {
    virtual ~Unk_DllSangoZukan_Archive();
    u8 unk_4[0x74];
};
struct t_DllSangoZukan_00000628 : public Unk_DllSangoZukan_Archive {
    t_DllSangoZukan_00000628(void* heap, u32 number, u32 mode);
};
extern "C" void f_DllSangoZukan_00000E18(Unk_DllSangoZukan_Archive* archive, void* loader, void* heap);
namespace zk_util {
class ArcBuf {
public:
    ArcBuf() : ready(0), heap(0), loader(0), align(0), archive(0), unk_18(0), file(0), size(0), unk_24(0), unk_28(0), unk_2C(0) {}
    virtual ~ArcBuf();
    void OpenArchive(void* newLoader, u32 number, void* newHeap) {
        if (archive == 0) {
            archive = new (newHeap) t_DllSangoZukan_00000628(newHeap, number, 0);
            f_DllSangoZukan_00000E18(archive, newLoader, newHeap);
        }
    }
    void Open(void* newLoader, u32 number, void* newHeap, u32 newFile, u32 newSize, u8 newAlign) {
        if (ready) return;
        loader = newLoader;
        heap = newHeap;
        file = newFile;
        size = newSize;
        align = newAlign;
        OpenArchive(newLoader, number, newHeap);
        ready = 1;
    }
    u8 ready;
    void* heap;
    void* loader;
    u8 align;
    Unk_DllSangoZukan_Archive* archive;
    void* unk_18;
    u32 file;
    u32 size;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
};
}

#endif
