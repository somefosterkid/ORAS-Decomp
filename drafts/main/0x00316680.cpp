//@flags: fpreg
//! 0x00316680 sub_main_00316680
#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "nw_gfx_SceneNode_g6t888.h"

extern const nw::ut::RuntimeTypeInfo data_0062AFD0;
extern const nw::ut::RuntimeTypeInfo data_0062AFD4;

extern "C" bool sub_main_00316680(u8 *self, nw::gfx::SceneObject *object) {
    if (object == 0) {
        return true;
    }
    nw::gfx::SceneObject *node = nw::ut::CheckedCastOrNull(object, &data_0062AFD0);
    if (node != 0) {
        nw::gfx::SceneNode *parent = reinterpret_cast<nw::gfx::SceneNode *>(node);
        s32 count = *(nw::gfx::SceneObject ***)((u8 *)parent + 0x18) - *(nw::gfx::SceneObject ***)((u8 *)parent + 0x14);
        for (s32 i = 0; i < count; i++) {
            if (!sub_main_00316680(self, (*(nw::gfx::SceneObject ***)((u8 *)parent + 0x14))[i])) {
                return false;
            }
        }
        return true;
    }
    nw::gfx::SceneObject *model = nw::ut::CheckedCastOrNull(object, &data_0062AFD4);
    void **o1 = *(void ***)(self + 0x260);
    s32 *x = *(s32 **)((u8 *)model + 0x54);
    if ((*(s32 (***)(void *))o1)[6](o1) == x[10]) {
        void **o2 = *(void ***)(self + 0x258);
        if ((*(s32 (***)(void *))o2)[6](o2) == x[11]) {
            return true;
        }
    }
    return false;
}
