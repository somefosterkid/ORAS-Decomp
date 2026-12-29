#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00073838_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00073838_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00073838.cpp; names are guesses
#include "types.h"

class Unk_Allocator {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12();
    virtual void* GetHeap();
};

extern "C" void* f_DllField_00001A28(u32 size, void* heap, u32 kind);
class t_DllField_000012C8_f_DllField_00073838 {
public:
    t_DllField_000012C8_f_DllField_00073838(void* heap, u32 file, u32 a);
    virtual ~t_DllField_000012C8_f_DllField_00073838();
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllField_00001A28(size, heap, 1); }
    u8 unk_4[0x74];
};

struct Unk_FileKey { u32 file; u32 number; };

struct Unk_Picture {
    Unk_FileKey key;
    void* m_data;
    u32 m_size;
    u32 m_picture;
};

struct Unk_BagParam {
    u8 unk_0;
    Unk_FileKey key;
    bool unk_C;
    void* unk_10;
    Unk_Allocator* unk_14;
    Unk_Allocator* unk_18;
    u32 unk_1C;
    void** unk_20;
    u32* unk_24;
    Unk_BagParam() : unk_0(0x10), unk_10(0), unk_14(0), unk_18(0), unk_1C(0), unk_20(0), unk_24(0) {}
};

struct Unk_PictureWork { void* m_pictures; void* m_heap; Unk_Allocator* m_allocator; u32 unk_C; void* m_target; };

struct Unk_PictureGame { u8 pad_0[0x14]; void* unk_14; };

struct Unk_PictureStore {
    u32 unk_0;
    Unk_PictureWork* m_work;
    Unk_PictureGame* m_game;
    Unk_Picture m_rows[7];
};


#endif
