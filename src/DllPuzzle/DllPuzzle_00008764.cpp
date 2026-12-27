//@flags: fpreg
//! DllPuzzle:0x00008764 sub_DllPuzzle_00008764
#include "types.h"
#include "Vec3.h"
#include "main/Unk_DemoCameraDesc.h"
#include "DllPuzzle/Unk_DllPuzzle_00008764.h"
#include "DllPuzzle/sub_DllPuzzle_000001F0.h"
#include "DllPuzzle/sub_DllPuzzle_00000488.h"
#include "DllPuzzle/sub_DllPuzzle_00000490.h"
#include "DllPuzzle/sub_DllPuzzle_00000498.h"

extern "C" Vec3 data_00672DA0;
extern "C" Vec3 data_00672DB8;

// sets the scene camera up from a default description and hands it to the host
extern "C" void sub_DllPuzzle_00008764(Unk_DllPuzzle_00008764_Self *self) {
    Unk_DllPuzzle_00008764_Scene *scene = &self->m_04->m_0c;
    Unk_main_Heap *heap = scene->m_00;
    Unk_DllPuzzle_00008764_Camera *camera = scene->m_28;
    if (camera == 0) {
        sub_DllPuzzle_000001F0(0, 0, 0);
    }
    Unk_DemoCameraDesc desc;
    sub_DllPuzzle_00000488(&desc, &data_00672DA0, &data_00672DA0, &data_00672DB8,
                           0.0f, 0.4886922f, 1.3333334f, 32.0f, 6000.0f, 0);
    camera->vf12(heap, &desc);
    sub_DllPuzzle_00000490(self->m_0c, 0, camera);
    sub_DllPuzzle_00000498(self->m_0c, camera, 0);
}
