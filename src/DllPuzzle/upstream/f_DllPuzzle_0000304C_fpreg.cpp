//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllPuzzle/unsorted/f_DllPuzzle_0000304C.cpp
#include "DllPuzzle/upstream/f_DllPuzzle_0000304C.h"
//! DllPuzzle:0x0000304C _ZN3app6puzzle4BgUpC1EP27Unk_DllPuzzle_PuzzleLayouts
BgUp::BgUp(::Unk_DllPuzzle_PuzzleLayouts* layouts) : m_layouts(layouts), m_view(layouts->m_settings->m_view), unk_38(-1), m_layout(0), m_resource(0), m_secondResource(0) {
    Reset();
    f_DllPuzzle_00000408(this, layouts->m_heap);
    {  // needed for the match
        void* heap = m_layouts->m_heap;
        void* files = m_layouts->m_files;
        void* system = m_layouts->m_system;
        Unk_DllPuzzle_File file;
        f_DllPuzzle_00000410(&file, heap, 0x12, 1);
        m_resource = f_DllPuzzle_00000418(system, files, &file, 2, 1, 2);
        Unk_DllPuzzle_File shared;
        f_DllPuzzle_00000410(&shared, heap, 0xD8, 1);
        m_secondResource = f_DllPuzzle_00000418(system, files, &shared, 0, 1, 0);
        f_DllPuzzle_00000420(system, m_secondResource, m_resource, 0x10000);
        f_DllPuzzle_00000428(system, m_resource, 0x10000);
        m_layout = f_DllPuzzle_00000430(system, m_resource, 4, data_DllPuzzle_0000F14C, 4, 4, &data_DllPuzzle_000130E0, 0, 0, 0);
        f_DllPuzzle_00000438(m_layout, 0);
    }
    {  // needed for the match
        void* system = m_layouts->m_system;
        void* view = f_DllPuzzle_00000448(system, 0);
        void* screen = f_DllPuzzle_00000448(system, 1);
        Unk_DllPuzzle_Target target;
        f_DllPuzzle_00000450(&target, &data_005A45B0, sizeof(target));
        target.unk_3C = 1;
        target.unk_3E = 5;
        target.unk_40 = false;
        target.unk_47 = true;
        target.unk_48 = false;
        f_DllPuzzle_00000460(f_DllPuzzle_00000458(screen), &target);
        f_DllPuzzle_00000468(m_layout, view, screen);
    }
    f_DllPuzzle_00006C78(this);
}

} }
