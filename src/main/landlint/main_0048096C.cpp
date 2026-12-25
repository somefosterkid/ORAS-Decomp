//! 0x0048096C sub_main_0048096C
#include "types.h"
#include "main/Unk_main_Nearby_003F323C.h"
#include "main/sub_main_004ECDB8.h"

extern "C" s32 sub_main_0048096C(Unk_main_Entry_0048096C *out, s32 room, const Unk_main_Box_003F323C *box, const Unk_TriMesh_004EE128<Vec4> *const *meshes, s32 count) {
    s32 result;
    s32 index;
    index = 0;
    result = 0;
    while (count > index) {
        sub_main_004ECDB8(meshes[index], out, &result, room, box);
        index += 1;
    }
    return result;
}
