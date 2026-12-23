#ifndef DLLFIELD_UNK_DLLFIELD_CAMUPDATE_H
#define DLLFIELD_UNK_DLLFIELD_CAMUPDATE_H

#include "types.h"
#include "MathTypes.h"

// Locals of the camera update DllField:0x0001D104 (names are guesses from the code).

struct Unk_DllField_CamHit {
    Unk_DllField_CamHit();  // empty, DllField:000EB918
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_DllField_CamItem {
    Unk_DllField_CamItem();  // empty, DllField:000D8E70
    u8 m_data[0x34];
};

struct Unk_DllField_CamWork {
    Unk_DllField_CamHit m_hits[8];
    Unk_DllField_CamItem m_items[0x80];
    s32 m_count;
    Unk_DllField_CamWork() : m_count(0) {}
};

// the object asked for the point the camera looks at
class Unk_DllField_CamTarget {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void GetPosition(Vec3 *out);  // +0x1C
};

#endif
