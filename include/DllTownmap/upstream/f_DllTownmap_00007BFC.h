#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00007BFC_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_00007BFC_H

// from lovinitvernon/oras-decomp (CC0), src/DllTownmap/unsorted/f_DllTownmap_00007BFC.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app7townmap14SecretBaseViewC1EP13Unk_ViewParamPvS4_S4___DllTownmap_0x00007BFC.cpp
#include "types.h"
#include "Unk_SaveBlock.h"
// The view of a secret base on the town map. The class names are the game's; the fields and every other name are
// guesses.
struct Unk_DllTownmap_ViewParam {
    u32 unk_0;
    void* m_heap;
};
struct Unk_DllTownmap_Save { Unk_SaveBlock* m_data; };
struct Unk_DllTownmap_Game {
    u8 pad_0[0x1C];
    Unk_DllTownmap_Save* m_save;
};
class t_DllTownmap_000004C8 {  // app::ui::UIView, known by its constructor
public:
    t_DllTownmap_000004C8(Unk_DllTownmap_ViewParam* param, u32 a, u32 b);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual ~t_DllTownmap_000004C8();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 pad_4[0x54];
    void SetOwner(void* owner) { m_owner = owner; }
    void* m_owner;
    u8 pad_5C[0x18];
};
class t_DllTownmap_000005C8 {  // a list, known by its constructor
public:
    t_DllTownmap_000005C8(u32 heap);
    u8 pad_0[0x18];
};
class t_DllTownmap_000004E8 {  // gfl::str::MsgData, known by its constructor
public:
    t_DllTownmap_000004E8(u32 archive, u32 file, void* heap, u32 a, u32 b);
    u8 pad_0[0x28];
};
struct Unk_DllTownmap_Base {
    u32 m_kind;
    u8 m_first;
    u8 m_second;
};
extern "C" {
Unk_DllTownmap_Game* f_DllTownmap_00000218();
u32 f_DllTownmap_000003D8(Unk_DllTownmap_Game* game);
u32 f_DllTownmap_00000378(void* resource, u32 index);
u32 f_DllTownmap_00000500(void* resource);
u32 f_DllTownmap_00000460(void* resource);
u32 f_DllTownmap_00000450(void* resource);
void f_DllTownmap_00000508(void* view, Unk_DllTownmap_ViewParam* param, u32 a, u32 b, void* bases, u32 count, u32 c, u32 d);
void f_DllTownmap_00000510(void* view, u32 on);
void* f_DllTownmap_000005D0(void* view);
void* f_DllTownmap_000005D8(void* resource, u32 index);
void* f_DllTownmap_000001D8(u32 size, void* heap);
void f_DllTownmap_000005E0(void* list, u32 a, void* pane, u32 b);
void f_DllTownmap_000005E8(void* list, u32 a);
void f_DllTownmap_000005F0(void* list, u32 a);
void f_DllTownmap_00005274(void* navi, u32 a, u32 b);
u32 f_DllTownmap_000004E0(u32 id);
void f_DllTownmap_00000518(void* view, void* listener);
}
inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllTownmap_000001D8(size, heap);
}
#include "main/UIInputListener.h"

namespace app {
namespace tool {
struct PaneList {
    class CallBack {
    public:
        virtual void vf0();
        virtual void vf1();
        virtual void vf2();
        virtual void vf3();
    };
};
}
namespace townmap {
class NaviUtil {
public:
    NaviUtil(void* work, ::Unk_DllTownmap_ViewParam* param, void* owner) : m_work(work), m_84(0), m_param(param), m_navOwner(owner) {
        m_90 = f_DllTownmap_000003D8(f_DllTownmap_00000218());
    }
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    void* m_work;
    u32 m_84;
    ::Unk_DllTownmap_ViewParam* m_param;
    void* m_navOwner;
    u32 m_90;
    ::t_DllTownmap_000005C8* m_94;
    void* m_98;
    void* m_9C;
    u8 pad_A0[8];
};


#endif
