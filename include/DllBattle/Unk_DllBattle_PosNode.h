#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POSNODE_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_POSNODE_H
#include "types.h"
#include "Vec3.h"

struct Unk_DllBattle_Gfx;

// object a position is read from (m_cc); slot names are guesses
class Unk_DllBattle_PosRef {
public:
    virtual void v00();
    virtual void v01();
    virtual const Vec3 &GetPos();
};

// actor returned by sub_DllBattle_00074614; slot names are guesses
class Unk_DllBattle_PosActor {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void GetNodePos(s32 node, Vec3 *out);
};

class Unk_DllBattle_PosNode {
public:
    virtual void v00();
    virtual void v01();
    virtual const Vec3 &GetPos();
    virtual void SetPos(const Vec3 &pos);
    virtual void v04();
    virtual const Vec3 &GetOffset();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual int IsTracking();
    virtual void v36();
    virtual void OnTracked();

    u8 m_pad4[0xb0 - 0x4];
    Unk_DllBattle_Gfx *m_b0;
    s32 m_b4;
    u8 m_b8;
    Vec3 m_bc;
    u8 m_c8;
    Unk_DllBattle_PosRef *m_cc;
    s32 m_d0;
    s32 m_d4;
    u8 m_d8;
};
#endif
