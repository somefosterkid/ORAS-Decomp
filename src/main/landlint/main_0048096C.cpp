//! 0x0048096C sub_main_0048096C
#include "types.h"
#include "main/Unk_main_Nearby_003F323C.h"
#include "main/sub_main_004ECDB8.h"

extern "C" s32 sub_main_0048096C(Unk_main_Entry_0048096C *out, s32 room, const Unk_main_Box_003F323C *box, const Unk_TriMesh_004EE128<Vec4> *const *meshes, s32 count) {
    s32 sp4;
    s32 var_r4;
    var_r4 = 0;
    sp4 = 0;
    while (count > var_r4) {
        sub_main_004ECDB8(meshes[var_r4], out, &sp4, room, box);
        var_r4 += 1;
    }
    return sp4;
}
