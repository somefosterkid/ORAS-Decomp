//@flags: fpreg
//! 0x004107FC sub_main_004107FC
#include "types.h"
#include "main/Unk_sub_main_00410760_Arg0.h"
#include "Unk_main_vtable_005DF6F4.h"
#include "Unk_main_vtable_005DF768.h"
#include "Unk_main_vtable_005DF7D0.h"
#include "Unk_main_vtable_005DF828.h"
#include "glob/Unk_data_0062C230.h"

extern "C" Unk_HeapHolder_00410694 *sub_main_0040B000(Unk_HeapHolder_00410694 *);
extern "C" void sub_main_0040B2E8(u32, u32);
extern "C" Unk_main_vtable_005DF6F4 *sub_main_0040CA7C(Unk_main_vtable_005DF6F4 *self);
extern "C" void sub_main_0040F724(u32);
extern "C" Unk_main_vtable_005DF768 *sub_main_00410B7C(Unk_main_vtable_005DF768 *self);
extern "C" Unk_main_vtable_005DF7D0 *sub_main_004113AC(Unk_main_vtable_005DF7D0 *self);
extern "C" void sub_main_004113E8(u32);
extern "C" void sub_main_00411400(u32);
extern "C" Unk_main_vtable_005DF828 *sub_main_004115DC(Unk_main_vtable_005DF828 *self);

extern "C" Unk_data_0062C230 data_0062C230;
extern Unk_main_vtable_005DF6F4 *data_0062F84C;
extern Unk_HeapHolder_00410694 *data_0062F850;
extern Unk_main_vtable_005DF768 *data_0062F854;
extern Unk_HeapHolder_00410694 *data_0062F858;
extern Unk_main_vtable_005DF7D0 *data_0062F85C;
extern Unk_HeapHolder_00410694 *data_0062F860;
extern Unk_main_vtable_005DF828 *data_0062F864;
extern Unk_HeapHolder_00410694 *data_0062F868;

template <class T> static __forceinline T *Allocate(Unk_HeapHolder_00410694 *h) { u32 size = sizeof(T); s32 align = 4; Unk_Heap_00410694 *heap = h->m_0; return (T *)heap->Alloc(size, align); }
template <class T, T *(*Ctor)(T *)>
static __forceinline void CreateSingleton(T *&instance, Unk_HeapHolder_00410694 *&owner, Unk_HeapHolder_00410694 *heap = 0) {
    if (instance == 0) {
        owner = heap;
        if (owner == 0) {
            owner = sub_main_0040B000(heap);
        }
        T *p = Allocate<T>(owner);
        if (p != 0) {
            Ctor(p);
        }
        instance = p;
    }
}

extern "C" void sub_main_004107FC(u32 heap, u32 heapSize, s32 useNand, s32 useSd, u32 mode) {
    if (data_0062C230.unk_0[0] == 0) {
        sub_main_0040B2E8(heap, heapSize);
        CreateSingleton<Unk_main_vtable_005DF6F4, sub_main_0040CA7C>(data_0062F84C, data_0062F850);
        CreateSingleton<Unk_main_vtable_005DF768, sub_main_00410B7C>(data_0062F854, data_0062F858);
        CreateSingleton<Unk_main_vtable_005DF7D0, sub_main_004113AC>(data_0062F85C, data_0062F860);
        CreateSingleton<Unk_main_vtable_005DF828, sub_main_004115DC>(data_0062F864, data_0062F868);
        if (useSd != 0) {
            data_0062F854->vf2();
        }
        if (useNand != 0) {
            data_0062F85C->vf2();
            data_0062F864->vf2();
        }
        sub_main_0040F724(mode);
        sub_main_00411400(mode);
        sub_main_004113E8(0x64000);
        data_0062C230.unk_0[0] = 1;
    }
}
