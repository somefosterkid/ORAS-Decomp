#include "types.h"
#include "Unk_main_SceneTask.h"

void sub_00361A10(Unk_SceneGfx* gfx, int a, int b, int c);
void sub_00362AA4(Unk_SceneGfx* gfx, int a, int b, const void* c);
void sub_0044FC88(int a, int b, int c, int d);
void sub_0056B1D0(Unk_SceneState* scene);
extern u8 data_00587658[];

//! 0x003E5DD8 _Z10f_003E5DD8P18Unk_main_SceneTask
void f_003E5DD8(Unk_main_SceneTask* task)
{
    Unk_SceneState* scene = task->m_04;
    sub_00362AA4(scene->m_274, 0, 0x3C, data_00587658);
    sub_00361A10(scene->m_274, 0, 0x3E, 0);
}


void sub_00363334(Unk_SceneGfx* gfx, int a, int b, int c);

//! 0x003E7AD8 _Z10f_003E7AD8P18Unk_main_SceneTask
void f_003E7AD8(Unk_main_SceneTask* task)
{
    Unk_SceneState* scene = task->m_04;
    Unk_SceneState* first = scene;
    sub_00363334(first->m_274, 0, 7, 0);
    sub_00361A10(scene->m_274, 0, 0x65, 0);
    sub_00361A10(task->m_04->m_274, 0, 0x71, 0);
}
