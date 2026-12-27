#ifndef DLLBATTLE_BTLEFFOBJ_H
#define DLLBATTLE_BTLEFFOBJ_H

#include "types.h"
#include "Vec3.h"
struct BtlTaskMgr;

struct Unk_DllBattle_EffRot {
    u32 m_w[3];
};

// A battle effect object; only the vtable slots used so far are named.
class Unk_DllBattle_EffObj {
public:
    virtual void v00();
    virtual void v01();
    virtual Vec3 *GetKind();  // the position
    virtual void SetPos(const f32 *pos);
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16();
    virtual void SetRot(const void *rot, int flag);
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21();
    virtual void v22();
    virtual void SetScale(f32 s);
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33();
    virtual void SetVisible(int on);
};

struct Unk_DllBattle_EffHost {
    u8 m_pad[0x194];
    BtlTaskMgr *m_194;  // the running tasks
    u8 m_pad2[0x261 - 0x198];
    u8 m_261;
};

#endif
