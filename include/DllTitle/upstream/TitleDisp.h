#ifndef INCLUDE_DLLTITLE_UPSTREAM_TITLEDISP_H
#define INCLUDE_DLLTITLE_UPSTREAM_TITLEDISP_H

// from lovinitvernon/oras-decomp (CC0), src/DllTitle/title/TitleDisp.cpp: the declarations of that file; names are guesses
#include "types.h"

// The title screen: its display and the process that runs it. The class names are the game's;
// the members and every other name are guesses.

struct t_DllTitle_000005E0 {  // a member type known by its constructor
    t_DllTitle_000005E0();
    u32 unk_0;
};

struct t_DllTitle_00000558 : t_DllTitle_000005E0 {  // the same type, known by its destructor
    ~t_DllTitle_00000558();
    void* unk_4;
    void* unk_8;
    void* unk_C;
    void* unk_10;
    void* unk_14;
};

struct Unk_DllTitle_TitleObject {
    virtual ~Unk_DllTitle_TitleObject();
};

struct t_DllTitle_00000748 : Unk_DllTitle_TitleObject {
    t_DllTitle_00000748();
    u8 pad_4[0x34];
    void* m_scene;

    u8 pad_3C[0x10];

    void* GetScene() const { return m_scene; }
};

struct Unk_DllTitle_TitleNode {
    u8 pad_0[0x94];
    void* unk_94;
};

struct Unk_DllTitle_TitleModelNode {
    u8 pad_0[0x10];
    Unk_DllTitle_TitleNode* m_node;

    Unk_DllTitle_TitleNode* GetNode() const { return m_node; }
};

struct Unk_DllTitle_TitleModel : Unk_DllTitle_TitleObject {
    u8 pad_4[8];
    Unk_DllTitle_TitleModelNode* m_model;

    Unk_DllTitle_TitleNode* GetNode() const { return m_model->m_node; }
};

struct Unk_DllTitle_TitleScreenState {
    u8 pad_0[0x1FC];
    bool m_isUpperOn;
    bool m_isLowerOn;
    bool unk_1FE;

    void SetUpper(bool isOn) {
        m_isUpperOn = isOn;
        unk_1FE = false;
    }

    void SetLower(bool isOn) {
        m_isLowerOn = isOn;
        unk_1FE = false;
    }
};

struct Unk_DllTitle_TitleEffects : Unk_DllTitle_TitleObject {
    u8 pad_4[0x10];
    void* unk_14;
};

struct Unk_DllTitle_TitleGame {
    u8 pad_0[0x14];
    struct Unk_DllTitle_TitleApp* m_app;
    u8 pad_18[4];
    Unk_DllTitle_TitleScreenState* m_screen;
};

struct Unk_DllTitle_TitleApp {
    u8 pad_0[0x18];
    void* unk_18;
};

struct t_DllTitle_000006A8 {
    ~t_DllTitle_000006A8();
};

extern "C" {
void* f_DllTitle_00000598(u32 size, void* heap);
Unk_DllTitle_TitleGame* f_DllTitle_000005A8();
void f_DllTitle_000005F0(void* node, bool on);
void f_DllTitle_000005F8(void* scene, void* node, u32 a, u32 b, u32 layer);
void f_DllTitle_00000600(void* scene, void* node, u32 a, u32 layer);
void* f_DllTitle_00000668(void* self);
u32 f_DllTitle_00000670(void* self, u32 a);
void* f_DllTitle_00000678(void* self, u32 a);
void f_DllTitle_00000698(void* self, u32 a);
void f_DllTitle_000006A0(void* self);
void f_DllTitle_000006B0(void* self);
void f_DllTitle_000006B8(void* scene, void* node);
void f_DllTitle_000002A0(void* self, u32 a, void* b);
void f_DllTitle_000006C0(void* self);
void f_DllTitle_000006C8(void* self);
void f_DllTitle_000006D0(void* self);
void f_DllTitle_000006D8(void* self);
void f_DllTitle_000006F0(void* scene, void* graphics, void* node, void* target, void* target2, u32 layer, u32 a);
void f_DllTitle_00000700(void* scene, void* graphics, void* node, void* target, u32 layer, u32 a);
void f_DllTitle_000006E0(void* self, void* graphics, void* node);
void f_DllTitle_000006E8(void* self, void* graphics);
void f_DllTitle_000006F8(void* scene, void* graphics, u32 a, void* node, u32 layer, u32 b);
void f_DllTitle_00000708(void* scene, void* graphics, u32 a, void* node, u32 b);
void f_DllTitle_00000808(u32 a, u32 b, u32 c);
void f_DllTitle_00000810(void* self);
void f_DllTitle_00000818(void* self);
void f_DllTitle_00000820(void* self);
void f_DllTitle_00000828(void* self, void* graphics, u32 a);
}

void f_DllTitle_000004C0(void*);  // a guess: frees what it is given

namespace title {

class TitleDisp {
public:
    TitleDisp(void* heap, void* heap2) : m_heap(heap), m_heap2(heap2), m_state(0), m_isShown(false), unk_A4(false) {}
    virtual ~TitleDisp();

    void* GetHeap() const { return m_heap; }
    void* GetHeap2() const { return m_heap2; }

    void* m_heap;
    void* m_heap2;
    void* unk_C;
    void* unk_10;
    void* unk_14;
    void* m_buttons;
    void* unk_1C;
    void* m_graphics;
    Unk_DllTitle_TitleObject* m_allocator;
    Unk_DllTitle_TitleObject* m_allocator2;
    t_DllTitle_00000558 unk_2C;
    Unk_DllTitle_TitleEffects* unk_44;
    t_DllTitle_00000748* m_renderer;
    void* unk_4C;
    void* unk_50;
    Unk_DllTitle_TitleObject* m_camera;
    Unk_DllTitle_TitleObject* m_camera2;
    t_DllTitle_000006A8* unk_5C;
    Unk_DllTitle_TitleModel* m_model;
    Unk_DllTitle_TitleModel* m_model2;
    u32 unk_68;
    u32 unk_6C;
    u32 m_state;
    s32 m_result;
    bool m_isShown;
    u8 pad_79[0x17];
    u32 unk_90;
    u32 unk_94;
    s32 m_time;
    s32 m_time2;
    s32 m_lastTime;
    bool unk_A4;
};

}  // namespace title

#endif
