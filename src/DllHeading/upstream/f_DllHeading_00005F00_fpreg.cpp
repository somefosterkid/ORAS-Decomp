//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllHeading/unsorted/f_DllHeading_00005F00.cpp
#include "DllHeading/upstream/f_DllHeading_00005F00.h"
//! DllHeading:0x00005F00 _ZN3app7heading6RewardC1EP44Unk_DllHeading_Layouts_f_DllHeading_00005F00
Reward::Reward(::Unk_DllHeading_Layouts_f_DllHeading_00005F00* layouts)
    : unk_C(true), unk_10(-1), m_layouts(layouts), m_layout(0), m_resource(0), unk_20(0), unk_24(false), unk_28(0) {
    {  // needed for the match
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_DllHeading_File_f_DllHeading_00005F00 file;
        f_DllHeading_00000190(&file, heap, 17, 1);
        m_resource = f_DllHeading_00000198(system, files, &file, 5, 1, 0);
        f_DllHeading_000001A0(system, m_resource, 0x10000);
        m_layout = f_DllHeading_000001A8(system, m_resource, 2, data_DllHeading_0000B018, 2, 54, &data_DllHeading_00017FE4, 0, 0, 0);
        f_DllHeading_000001B0(m_layout, 0);
        f_DllHeading_000001B8(m_layout, 2.0f);
    }
    {  // needed for the match
        Unk_DllHeading_Layouts_f_DllHeading_00005F00& shared = *m_layouts;
        void* system = shared.m_system;
        void* heap = shared.m_heap;
        void* view = f_DllHeading_000001C8(system, 1);
        unk_20 = new (heap) ::t_DllHeading_000004D0_f_DllHeading_00005F00;
        f_DllHeading_00000248(unk_20, 0, data_DllHeading_00014D78, &data_DllHeading_00000180);
        Unk_DllHeading_Target target;
        f_DllHeading_00000250(&target, &data_005A45B0, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllHeading_00000260(f_DllHeading_00000258(unk_20), &target);
        f_DllHeading_000001D0(m_layout, view, unk_20);
    }
    for (u32 i = 0; i < 1; i++) {
        f_DllHeading_00000268(m_layout, data_DllHeading_00014D98[i].unk_0, data_DllHeading_0000B018[data_DllHeading_00014D98[i].unk_1], data_DllHeading_00014D98[i].unk_4, data_DllHeading_00014D98[i].unk_8, data_DllHeading_00014D98[i].unk_C);
    }
    f_DllHeading_000052B0(this);
}

} }
