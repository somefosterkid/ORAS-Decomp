//! DllField:0x00012D50 sub_DllField_00012D50
#include "types.h"
#include "DllField/Unk_DllField_vtable_00106F58.h"
#include "DllField/sub_DllField_00012D50.h"
#include "DllField/sub_DllField_00000270.h"
#include "DllField/sub_DllField_00000568.h"
#include "DllField/sub_DllField_00092434.h"
#include "DllField/sub_DllField_00092418.h"
#include "proto/sub_DllField_000003F8.h"
#include "proto/sub_DllField_00000550.h"

static __forceinline void SetIf(Unk_DllField_vtable_00106F58 *view, u8 next) {
    if (sub_DllField_00000550() != 0) {
        view->m_28 = next;
    }
}
static __forceinline void TwinHeld(Unk_DllField_vtable_00106F58 *view, void *h, s32 kHeld) {
    if (h != 0) {
        sub_DllField_00092434(static_cast<FieldPtrChain24 *>(h));
        sub_DllField_00092418(static_cast<Unk_DllField_0000D6E8_00092418 *>(view->m_24->m_0), kHeld);
    }
}
extern "C" s32 sub_DllField_00012D50(Unk_DllField_vtable_00106F58 *view) {
    switch (view->m_28) {
    case 0:
        sub_DllField_00012C28(view);
        break;
    case 1:
        if (view->m_29 != 0) {
            sub_DllField_000003F8(view->m_8, 0);
            sub_DllField_00000568(1, 4, 1, 0);
            view->m_28 = 2;
            break;
        }
        if (view->m_2a == 0) {
            break;
        }
        if (view->m_8->vf7() != 0) {
            break;
        }
        sub_DllField_000003F8(view->m_8, 1);
        view->m_2a = 0;
        break;
    case 2:
        SetIf(view, 3);
        break;
    case 3:
        if (view->m_8 != 0) {
            view->m_8->vf6();
            view->m_8 = 0;
        }
        sub_DllField_00000270(&view->m_heap);
        TwinHeld(view, view->m_24->m_0, 1);
        view->m_28 = 4;
    case 4:
        return 0;
    }
    return 1;
}
