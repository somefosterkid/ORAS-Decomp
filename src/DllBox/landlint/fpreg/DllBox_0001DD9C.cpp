//@flags: fpreg
//! DllBox:0x0001DD9C sub_DllBox_0001DD9C
#include "types.h"
#include "CroSceneTypes.h"
//<header DllBox/Unk_DllBox_0001DD9C.h>
#include "types.h"

// Names are guesses; only the offsets are from the binary.
#include "DllBox/Unk_DllBox_Work0001DD9C.h"

#include "DllBox/Unk_DllBox_Proc0001DD9C.h"

//</header>

extern "C" u32 sub_DllBox_00017644(Unk_DllBox_Work0001DD9C *work);
extern "C" void sub_DllBox_000008B8(CroSceneOwner *owner, void *args);
extern "C" void sub_DllBox_000008C0(CroSceneOwner *owner, void *args);
extern "C" void sub_DllBox_000008C8(CroSceneOwner *owner, void *args);
extern "C" void sub_DllBox_000008D0(CroSceneOwner *owner, void *args);
extern "C" void sub_DllBox_000001F8(u32 a0, u32 a1, u32 a2);

extern "C" s32 sub_DllBox_0001DD9C(Unk_DllBox_Proc0001DD9C *object, CroSceneOwner *owner) {
    switch (sub_DllBox_00017644(object->m_24)) {
    case 1: {
        CroSceneOwner *a = owner;  // needed for the match
        sub_DllBox_000008B8(a, object->m_24->m_4c);
        return 0;
    }
    case 2: {
        CroSceneOwner *a = owner;  // needed for the match
        sub_DllBox_000008C0(a, object->m_24->m_4c);
        return 0;
    }
    case 0:
        return 0;
    case 3: {
        CroSceneOwner *a = owner;  // needed for the match
        sub_DllBox_000008C8(a, object->m_24->m_4c);
        return 0;
    }
    case 4: {
        CroSceneOwner *a = owner;  // needed for the match
        sub_DllBox_000008D0(a, object->m_24->m_4c);
        return 0;
    }
    default:
        sub_DllBox_000001F8(0, 0, 0);
    case 5:
        return 1;
    }
}
