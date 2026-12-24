// Scene factories of gamesystem::GameProcManager: load the scene's modules, build it on the manager's heap and queue it
#include "types.h"
#include "CroSceneInline.h"
#include "main/sub_main_0012BAEC.h"
#include "main/sub_main_0036F624.h"
#include "main/sub_main_0036F75C.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_0011F074.h"

extern "C" CroScene* sub_main_0019C038(void* mem);
extern "C" CroScene* sub_main_0019C0E0(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C0F0(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C110(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C118(void* mem, u32 arg);
extern "C" CroScene* sub_main_0019C138(void* mem, u32 arg);

//! 0x003681F4 sub_main_003681F4
extern "C" CroScene* sub_main_003681F4(CroSceneOwner* owner)
{
    u32 back;
    u32 h = sub_main_0012BAEC();
    u32 first = sub_main_0036F624(h, "rom:/DllBattle.cro", 1);
    back = sub_main_0036F624(h, "rom:/DllBackGround.cro", 1);
    sub_main_0036F75C(h, first, 0);
    sub_main_0036F75C(h, back, 0);
    void* mem = sub_001235A8(0x48, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C038(mem) : 0;
    scene->m_owner = owner;
    sub_main_003AB610(owner, scene);
    u32 count = 2;
    void* heap = owner->m_heap;
    u32** cros = &scene->m_cros;
    if (*cros == 0) {
        u32 n = count;
        scene->AllocCros(heap, n);
    }
    scene->Cro(0) = first;
    scene->Cro(1) = back;
    return scene;
}

//! 0x00368F40 sub_main_00368F40
extern "C" void sub_main_00368F40(CroSceneOwner* owner, u32 arg)
{
    u32 h = sub_main_0012BAEC();
    u32 first = sub_main_0036F624(h, "rom:/DllSequence.cro", 1);
    u32 back = sub_main_0036F624(h, "rom:/DllBackGround.cro", 1);
    sub_main_0036F75C(h, first, 0);
    sub_main_0036F75C(h, back, 0);
    const void* path = "rom:/DllFieldDemo.cro";
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x28, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C0E0(mem, arg) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    sub_main_003AB610(owner, scene);
    u32 count = 2;
    void* heap = owner->m_heap;
    u32** cros = &scene->m_cros;
    if (*cros == 0) {
        u32 n = count;
        scene->AllocCros(heap, n);
    }
    scene->Cro(0) = first;
    scene->Cro(1) = back;
}

//! 0x003690FC sub_main_003690FC
extern "C" void sub_main_003690FC(CroSceneOwner* owner, u32 arg)
{
    u32 a = arg;
    u32 h = sub_main_0012BAEC();
    u32 first = sub_main_0036F624(h, "rom:/DllSequence.cro", 1);
    sub_main_0036F75C(h, first, 0);
    const void* path = "rom:/DllPorocCase.cro";
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x58, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C0F0(mem, a) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    sub_main_003AB610(owner, scene);
    u32 count = 1;
    void* heap = owner->m_heap;
    u32** cros = &scene->m_cros;
    if (*cros == 0) {
        u32 n = count;
        scene->AllocCros(heap, n);
    }
    scene->Cro(0) = first;
}

//! 0x00369364 sub_main_00369364
extern "C" void sub_main_00369364(CroSceneOwner* owner, u32 arg)
{
    u32 h = sub_main_0012BAEC();
    u32 first = sub_main_0036F624(h, "rom:/DllSequence.cro", 1);
    u32 back = sub_main_0036F624(h, "rom:/DllBackGround.cro", 1);
    sub_main_0036F75C(h, first, 0);
    sub_main_0036F75C(h, back, 0);
    const void* path = "rom:/DllTradeDemo.cro";
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x28, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C110(mem, arg) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    sub_main_003AB610(owner, scene);
    u32 count = 2;
    void* heap = owner->m_heap;
    u32** cros = &scene->m_cros;
    if (*cros == 0) {
        u32 n = count;
        scene->AllocCros(heap, n);
    }
    scene->Cro(0) = first;
    scene->Cro(1) = back;
}

//! 0x003694BC sub_main_003694BC
extern "C" void sub_main_003694BC(CroSceneOwner* owner, u32 arg)
{
    const void* path = "rom:/DllTradelist.cro";
    u32 a = arg;
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x2c, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C118(mem, a) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    sub_main_003AB610(owner, scene);
}

//! 0x00369658 sub_main_00369658
extern "C" void sub_main_00369658(CroSceneOwner* owner, u32 arg)
{
    u32 h = sub_main_0012BAEC();
    u32 first = sub_main_0036F624(h, "rom:/DllSequence.cro", 1);
    u32 back = sub_main_0036F624(h, "rom:/DllBackGround.cro", 1);
    sub_main_0036F75C(h, first, 0);
    sub_main_0036F75C(h, back, 0);
    const void* path = "rom:/DllShinkaDemo.cro";
    u32 cro = sub_main_0036F518(path, 0);
    void* mem = sub_001235A8(0x4c, owner->m_heap);
    CroScene* scene = mem ? sub_main_0019C138(mem, arg) : 0;
    scene->m_owner = owner;
    scene->m_cro = cro;
    sub_main_003AB610(owner, scene);
    u32 count = 2;
    void* heap = owner->m_heap;
    u32** cros = &scene->m_cros;
    if (*cros == 0) {
        u32 n = count;
        scene->AllocCros(heap, n);
    }
    scene->Cro(0) = first;
    scene->Cro(1) = back;
}
