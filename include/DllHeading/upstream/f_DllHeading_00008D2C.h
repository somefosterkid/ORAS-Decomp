#ifndef INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00008D2C_H
#define INCLUDE_DLLHEADING_UPSTREAM_F_DLLHEADING_00008D2C_H

// from lovinitvernon/oras-decomp (CC0), src/DllHeading/unsorted/f_DllHeading_00008D2C.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app7heading8PriorObjC1EP11Unk_Layouts__DllHeading_0x00008D2C.cpp
#include "types.h"
// The parts of a small berry game. The class names are the game's (RTTI); the members and every other name are guesses.
struct t_DllHeading_000001F0_f_DllHeading_00008D2C { ~t_DllHeading_000001F0_f_DllHeading_00008D2C(); };  // a member type known by its destructor
struct t_DllHeading_000001C0_f_DllHeading_00008D2C { ~t_DllHeading_000001C0_f_DllHeading_00008D2C(); };  // the same
// the base of the parts, known by its constructor
struct t_DllHeading_00000180_f_DllHeading_00008D2C : t_DllHeading_000001F0_f_DllHeading_00008D2C {
    t_DllHeading_00000180_f_DllHeading_00008D2C();
    u32 unk_0;
    u32 unk_4;
};
// a screen of its own, known by its constructor
struct t_DllHeading_000004D0_f_DllHeading_00008D2C {
    t_DllHeading_000004D0_f_DllHeading_00008D2C();
    u8 pad_0[0x1D4];
};
struct Unk_DllHeading_Layouts_f_DllHeading_00008D2C {
    void* m_heap;
    u8 pad_4[8];
    void* m_files;
    u8 pad_10[8];
    void* m_system;
    u8 pad_1C[0x28];
    void* unk_44;
    u8 pad_48[4];
    u32* unk_4C;
};
struct Unk_DllHeading_File_f_DllHeading_00008D2C {
    t_DllHeading_000001C0_f_DllHeading_00008D2C unk_0;
    u8 pad_1[0x77];
};
struct Unk_DllHeading_Target_f_DllHeading_00008D2C {
    u32 unk_0[15];
    u16 unk_3C;
    u16 unk_3E;
    bool unk_40;
    u8 pad_41[6];
    bool unk_47;
    bool unk_48;
};
struct Unk_DllHeading_Touch_f_DllHeading_00008D2C {
    u8 unk_0;
    u8 unk_1;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
};
extern const Unk_DllHeading_Target_f_DllHeading_00008D2C data_005A45B0;
extern "C" {
void f_DllHeading_00000190(Unk_DllHeading_File_f_DllHeading_00008D2C* self, void* heap, u32 a, u32 b);
void* f_DllHeading_00000198(void* system, void* files, Unk_DllHeading_File_f_DllHeading_00008D2C* file, u32 a, u32 b, u32 c);
void f_DllHeading_000001A0(void* system, void* resource, u32 a);
void* f_DllHeading_000001A8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllHeading_000001B0(void* layout, u32 a);
void f_DllHeading_000001B8(void* layout, f32 a);
void* f_DllHeading_000001C8(void* system, u32 a);
void f_DllHeading_000001D0(void* layout, void* a, void* b);
void* f_DllHeading_000003D0(u32 size, void* heap);
void f_DllHeading_00000248(void* a, u32 b, const u32* c, const u32* d);
void f_DllHeading_00000250(void* a, const void* b, u32 size);
void* f_DllHeading_00000258(void* a);
void f_DllHeading_00000260(void* a, const Unk_DllHeading_Target_f_DllHeading_00008D2C* b);
void f_DllHeading_00000268(void* layout, u32 a, u32 b, u32 c, u32 d, u32 e);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllHeading_000003D0(size, heap);
}
extern const u32 data_DllHeading_0000B020[];
extern const u32 data_DllHeading_00014F48[];
extern const Unk_DllHeading_Touch_f_DllHeading_00008D2C data_DllHeading_00014F68[];
extern const u32 data_DllHeading_00018008;
extern const u32 data_DllHeading_00000354;
namespace app { namespace heading {
class PriorObj : public ::t_DllHeading_00000180_f_DllHeading_00008D2C {
public:
    PriorObj(::Unk_DllHeading_Layouts_f_DllHeading_00008D2C* layouts);
    virtual ~PriorObj();
    ::Unk_DllHeading_Layouts_f_DllHeading_00008D2C* m_layouts;
    void* m_layout;
    void* m_resource;
    ::t_DllHeading_000004D0_f_DllHeading_00008D2C* unk_18;
};


#endif
