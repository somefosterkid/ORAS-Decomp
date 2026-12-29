//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldLoadAsks.cpp
#include "types.h"
#include "DllField/upstream/FieldLoadAsks.h"
#include "DllField/upstream/FieldLoadAsks_b.h"

extern const u32* data_DllField_001423B0[8];

extern const u32 data_DllField_000FB86C[2];

extern const Unk_DllField_CardAsk data_DllField_000FA908[2];
//! DllField:0x00060158 f_DllField_00060158
extern "C" s32 f_DllField_00060158(void* a0, const s32* a1) {
    s32* found;
    s32* second;
    f_DllField_000022E8(a0, a1[1], &found);
    f_DllField_000022E8(a0, a1[2], &second);
    *found = 0;
    u32* flags = f_DllField_00001048()->unk_C->unk_4C;
    if (!(*flags & 1)) {
        void* heap = f_DllField_00000278(8);
        Unk_DllField_Work44* work = static_cast<Unk_DllField_Work44*>(f_DllField_000001F8(0xE058, heap));
        void* memory = f_DllField_000001F8(12, heap);
        Unk_DllField_Obj8_FieldLoadAsks* loader = memory != 0 ? f_DllField_00002B20(memory, heap) : 0;
        f_DllField_00002B28(loader, work);
        if (loader->unk_8 && f_DllField_00003398(f_DllField_000002A8()->unk_1C->unk_0->m_1FDE0) && !work->unk_44) {
            *found = 1;
            *second = 0;
            *flags |= 1;
        }
        if (work != 0) {
            f_DllField_00000240(work);
        }
        if (loader != 0) {
            delete loader;
        }
    }
    return 0;
}
