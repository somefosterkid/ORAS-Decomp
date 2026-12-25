//@flags: fpreg
#include "types.h"
#include "nw_gfx_SceneTraverser.h"

//! 0x0054104C sub_main_0054104C
extern "C" bool sub_main_0054104C(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value) {
    return nw::ut::AppendInlined(array, *value);
}

//! 0x00541170 sub_main_00541170
extern "C" bool sub_main_00541170(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value) {
    return nw::ut::AppendInlined(array, *value);
}

//! 0x00541374 sub_main_00541374
extern "C" bool sub_main_00541374(nw::gfx::SceneNodeArray *array, nw::gfx::SceneNode *const *value) {
    return nw::ut::AppendInlined(array, *value);
}
