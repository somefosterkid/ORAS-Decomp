//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHeading/unsorted/f_DllHeading_00008D2C.cpp
#include "DllHeading/upstream/f_DllHeading_00008D2C.h"
//! DllHeading:0x00008D2C _ZN3app7heading8PriorObjC1EP44Unk_DllHeading_Layouts_f_DllHeading_00008D2C
PriorObj::PriorObj(::Unk_DllHeading_Layouts_f_DllHeading_00008D2C* layouts) : m_layouts(layouts), m_layout(0), m_resource(0), unk_18(0) {
    {  // needed for the match
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_DllHeading_File_f_DllHeading_00008D2C file;
        f_DllHeading_00000190(&file, heap, 17, 1);
        m_resource = f_DllHeading_00000198(system, files, &file, 7, 1, 0);
        f_DllHeading_000001A0(system, m_resource, 0x10000);
        m_layout = f_DllHeading_000001A8(system, m_resource, 2, data_DllHeading_0000B020, 2, 8, &data_DllHeading_00018008, 0, 0, 0);
        f_DllHeading_000001B0(m_layout, 0);
        f_DllHeading_000001B8(m_layout, 2.0f);
    }
    {  // needed for the match
        Unk_DllHeading_Layouts_f_DllHeading_00008D2C& shared = *m_layouts;
        void* system = shared.m_system;
        void* heap = shared.m_heap;
        void* view = f_DllHeading_000001C8(system, 1);
        unk_18 = new (heap) ::t_DllHeading_000004D0_f_DllHeading_00008D2C;
        f_DllHeading_00000248(unk_18, 0, data_DllHeading_00014F48, &data_DllHeading_00000354);
        f_DllHeading_00000248(unk_18, 1, data_DllHeading_00014F48, &data_DllHeading_00000354);
        Unk_DllHeading_Target_f_DllHeading_00008D2C target;
        f_DllHeading_00000250(&target, &data_005A45B0, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllHeading_00000260(f_DllHeading_00000258(unk_18), &target);
        f_DllHeading_000001D0(m_layout, view, unk_18);
    }
    for (u32 i = 0; i < 2; i++) {
        f_DllHeading_00000268(m_layout, data_DllHeading_00014F68[i].unk_0, data_DllHeading_0000B020[data_DllHeading_00014F68[i].unk_1], data_DllHeading_00014F68[i].unk_4, data_DllHeading_00014F68[i].unk_8, data_DllHeading_00014F68[i].unk_C);
    }
}

} }
