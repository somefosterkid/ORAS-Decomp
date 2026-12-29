//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHeading/unsorted/f_DllHeading_00000728.cpp
#include "DllHeading/upstream/f_DllHeading_00000728.h"
#include "DllHeading/upstream/f_DllHeading_00000728_classes.h"

extern "C" {
void f_DllHeading_00000188(t_DllHeading_00000180* self, void* heap);
void f_DllHeading_00000190(Unk_DllHeading_File* self, void* heap, u32 a, u32 b);
void* f_DllHeading_00000198(void* system, void* files, Unk_DllHeading_File* file, u32 a, u32 b, u32 c);
void f_DllHeading_000001A0(void* system, void* resource, u32 a);
void* f_DllHeading_000001A8(void* system, void* resource, u32 a, const u32* b, u32 c, u32 d, const u32* e, u32 f, u32 g, u32 h);
void f_DllHeading_000001B0(void* layout, u32 a);
void f_DllHeading_000001B8(void* layout, f32 a);
void* f_DllHeading_000001C8(void* system, u32 a);
void f_DllHeading_000001D0(void* layout, void* a, void* b);
void f_DllHeading_000001D8(t_DllHeading_00000180* self, void* layout, u32 a, u32 b, u32 c);
extern const u32 data_DllHeading_00018050;
extern const u32 data_DllHeading_0000B008[];
}
//! DllHeading:0x00000728 _ZN3app7heading10BackgroundC1EP22Unk_DllHeading_Layouts
namespace app {
namespace heading {
Background::Background(::Unk_DllHeading_Layouts* layouts) : m_layout(0), m_resource(0), m_layouts(layouts) {
    f_DllHeading_00000188(this, m_layouts->m_heap);
    {  // needed for the match
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_DllHeading_File file;
        f_DllHeading_00000190(&file, m_layouts->m_heap, 17, 1);
        m_resource = f_DllHeading_00000198(system, files, &file, 8, 1, 0);
        f_DllHeading_000001A0(system, m_resource, 0x10000);
        m_layout = f_DllHeading_000001A8(system, m_resource, 1, data_DllHeading_0000B008, 1, 1, &data_DllHeading_00018050, 0, 0, 0);
        f_DllHeading_000001B0(m_layout, 0);
        f_DllHeading_000001B8(m_layout, 2.0f);
    }
    f_DllHeading_000001D0(m_layout, f_DllHeading_000001C8(m_layouts->m_system, 1), m_layouts->unk_1C);
    f_DllHeading_000001D8(this, m_layout, 0, 0, 1);
}

}
}
