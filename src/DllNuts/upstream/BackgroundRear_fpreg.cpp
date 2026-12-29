//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllNuts/app/nuts2/BackgroundRear.cpp
#include "DllNuts/upstream/BackgroundRear.h"
//! DllNuts:0x00000FD4 _ZN3app5nuts214BackgroundRearC1EP25Unk_DllNuts_DllNuts_Owner
BackgroundRear::BackgroundRear(Unk_DllNuts_DllNuts_Owner* owner) : unk_C(0), unk_10(0), unk_14(owner), unk_18(-1) {
    f_DllNuts_00000198(this, unk_14->m_heap);
    {  // needed for the match
        void* files = unk_14->unk_C;
        void* system = unk_14->unk_18;
        Unk_DllNuts_DllNuts_File file;
        f_DllNuts_000001A0(&file, unk_14->m_heap, 16, 1);
        unk_10 = f_DllNuts_000001A8(system, files, &file, 4, 1, 0);
        f_DllNuts_000001B0(system, unk_10, 0x10000);
        unk_C = f_DllNuts_000001B8(system, unk_10, 6, &data_DllNuts_0000CFBC, 6, 6, &data_DllNuts_00010CF0, 0, 0, 0);
        f_DllNuts_000001C0(unk_C, 0);
        f_DllNuts_000001C8(unk_C, 2.0f);
    }
    f_DllNuts_000001E0(unk_C, f_DllNuts_000001D8(unk_14->unk_18, 1), unk_14->unk_1C);
    f_DllNuts_000001E8(this, unk_C, 4, 0, 1);
    f_DllNuts_000001E8(this, unk_C, 5, 0, 1);
}

}  // namespace nuts2
}  // namespace app
