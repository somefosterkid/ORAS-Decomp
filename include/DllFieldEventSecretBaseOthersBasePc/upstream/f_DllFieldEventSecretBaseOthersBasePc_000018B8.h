#ifndef INCLUDE_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_000018B8_H
#define INCLUDE_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_UPSTREAM_F_DLLFIELDEVENTSECRETBASEOTHERSBASEPC_000018B8_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSecretBaseOthersBasePc/unsorted/f_DllFieldEventSecretBaseOthersBasePc_000018B8.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN5field11secret_base21SecretBaseOtherPcProc3vf2Ev__DllFieldEventSecretBaseOthersBasePc_0x000018B8.cpp
#include "types.h"

// Makes everything the PC in someone else's secret base needs.
// The two class names are the game's own; every other name is a guess.
class Unk_Heap;
struct Unk_DllFieldEventSecretBaseOthersBasePc_Saves { u8 pad_0[0x20400]; u8 m_bases[1]; };
struct Unk_DllFieldEventSecretBaseOthersBasePc_SaveHolder { Unk_DllFieldEventSecretBaseOthersBasePc_Saves* m_saves; };
struct Unk_DllFieldEventSecretBaseOthersBasePc_Game { u8 pad_0[0x1C]; Unk_DllFieldEventSecretBaseOthersBasePc_SaveHolder* m_holder; };
struct Unk_DllFieldEventSecretBaseOthersBasePc_BaseReader { u32 unk_0; u32 unk_4; };
struct Unk_DllFieldEventSecretBaseOthersBasePc_FieldPart { u8 pad_0[0x18]; void* m_layout; u8 pad_1C[0xACC]; void* m_touch; };

extern "C" {
Unk_DllFieldEventSecretBaseOthersBasePc_Game* f_DllFieldEventSecretBaseOthersBasePc_00000190();
void* f_DllFieldEventSecretBaseOthersBasePc_00000198(void* bases);
void f_DllFieldEventSecretBaseOthersBasePc_000002C0(Unk_DllFieldEventSecretBaseOthersBasePc_BaseReader* reader, void* bases, void* base, u32 mode);
Unk_Heap* f_DllFieldEventSecretBaseOthersBasePc_000002C8(u32 id);
void* f_DllFieldEventSecretBaseOthersBasePc_000002D0(u32 size, Unk_Heap* heap);
void f_DllFieldEventSecretBaseOthersBasePc_000002E0(void* set, Unk_Heap* heap, Unk_Heap* device, void* allocator, void* other);
const void* f_DllFieldEventSecretBaseOthersBasePc_000002E8(u32 id);
Unk_DllFieldEventSecretBaseOthersBasePc_FieldPart* f_DllFieldEventSecretBaseOthersBasePc_00000300(void* field);
void* f_DllFieldEventSecretBaseOthersBasePc_00000310(Unk_DllFieldEventSecretBaseOthersBasePc_BaseReader* reader);
void f_DllFieldEventSecretBaseOthersBasePc_00000318(void* view, void* base, void* message, void* words);
void f_DllFieldEventSecretBaseOthersBasePc_00000320(Unk_DllFieldEventSecretBaseOthersBasePc_BaseReader* reader);
}
inline void* operator new(__typeof__(sizeof(0)) size, Unk_Heap* const& heap) throw() { return f_DllFieldEventSecretBaseOthersBasePc_000002D0(size, heap); }

// classes known by their constructors
class t_DllFieldEventSecretBaseOthersBasePc_000002D8 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000002D8(Unk_Heap* heap);
    u32 unk_0[3];
};
class t_DllFieldEventSecretBaseOthersBasePc_000002F0 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000002F0(const void* name, u32 id, Unk_Heap* heap, u32 mode, u32 flags);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseOthersBasePc_000002F8 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000002F8(u32 count, u32 length, Unk_Heap* heap);
    u32 unk_0[10];
};
class t_DllFieldEventSecretBaseOthersBasePc_000001D0 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_000001D0(u32 length, Unk_Heap* heap);
    u32 unk_0[4];
};
class t_DllFieldEventSecretBaseOthersBasePc_00000308 {
public:
    t_DllFieldEventSecretBaseOthersBasePc_00000308(void* heaps, void* layout, void* touch);
    u32 unk_0[0x40];
};
typedef t_DllFieldEventSecretBaseOthersBasePc_000002D8 Unk_Allocator;
typedef t_DllFieldEventSecretBaseOthersBasePc_000002F0 Unk_Message;
typedef t_DllFieldEventSecretBaseOthersBasePc_000002F8 Unk_Words;
typedef t_DllFieldEventSecretBaseOthersBasePc_000001D0 Unk_Text;
typedef t_DllFieldEventSecretBaseOthersBasePc_00000308 Unk_PcView;
struct Unk_DllFieldEventSecretBaseOthersBasePc_HeapSet { void* unk_0; Unk_Heap* m_heap; void* unk_8[3]; u32 unk_14; };

namespace field {
namespace secret_base {
class SecretBaseOtherPcProc {
public:
    virtual ~SecretBaseOtherPcProc();
    virtual bool vf2();
    u8 pad_4[0x18];
    void* m_field;
    u32 unk_20;
    Unk_DllFieldEventSecretBaseOthersBasePc_HeapSet m_heaps;
    Unk_Heap* m_heap;
    Unk_Heap* m_device;
    Unk_Allocator* m_heapAllocator;
    Unk_Allocator* m_deviceAllocator;
    u8 pad_4C[0xC];
    Unk_Message* m_message;
    Unk_Words* m_words;
    Unk_Text* unk_60;
    Unk_Text* unk_64;
    Unk_Text* unk_68;
    Unk_Text* unk_6C[0x20];
    Unk_Text* unk_EC[0x20];
    Unk_Text* unk_16C;
    Unk_Text* unk_170;
    u8 pad_174[0xC4];
    Unk_PcView* m_view;
};
}
}

#endif
