#ifndef DLLBATTLE_BTL_AREACHECK_H
#define DLLBATTLE_BTL_AREACHECK_H

#include "types.h"
#include "MathTypes.h"

// Point-in-area test of DllBattle 0x0002CCD0: a two-corner box kept on the stack.
struct Btl_AreaBox {
    Vec4 m_min;
    Vec4 m_max;

    void Clear() {
        m_min.Set(0.0f, 0.0f, 0.0f, 0.0f);
        m_max.Set(0.0f, 0.0f, 0.0f, 0.0f);
    }
    void Expand(f32 margin) {
        f32 x0 = m_min.x - margin;
        f32 y0 = m_min.y - margin;
        f32 z0 = m_min.z - margin;
        f32 x1 = m_max.x + margin;
        f32 y1 = m_max.y + margin;
        f32 z1 = m_max.z + margin;
        m_min.x = x0;
        m_min.y = y0;
        m_min.z = z0;
        m_max.x = x1;
        m_max.y = y1;
        m_max.z = z1;
    }
    void Mirror() {
        f32 x0 = -m_max.x;
        f32 z0 = -m_max.z;
        f32 x1 = -m_min.x;
        f32 z1 = -m_min.z;
        m_min.x = x0;
        m_min.z = z0;
        m_max.x = x1;
        m_max.z = z1;
    }
};

struct Btl_AreaShape;  // only passed by pointer

struct Btl_AreaModel {
    u8 m_pad0[0x1d4];
    Btl_AreaShape *m_1d4;
};

struct Btl_AreaSide {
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
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual int IsMirrored(u8 side);  // +0x11c
};

struct Btl_AreaOwner {
    virtual void v00();
    virtual void v01();
    virtual const Vec3 *GetPos();  // +0x8

    u8 m_pad0[0xb4];
    Btl_AreaSide *m_b8;
    s32 m_bc;
    u8 m_pad1[0xa4];
    Btl_AreaModel *m_164;
};

#endif
